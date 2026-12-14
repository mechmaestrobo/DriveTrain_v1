//the control center. all the initialization happens,edit

#include "main.h"
#include "devices.hpp"
#include "autons_header/auton.hpp"
#include "autons_header/auton_init.hpp"
#include "drive.hpp"
#include "config.hpp"
#include "telemetry.hpp"
#include "pros/misc.hpp"
#include "subsystems_header/dr4b_arm.hpp"
#include "subsystems_header/intake.hpp"
#include <algorithm>
#include "buttons.hpp"
#include "subsystems_header/cascade.hpp"

void telemetry_worker(void* param){
	while (true){
		pros::Task::delay(500);
		performReading();
		
	}
}




void initialize(){
	initializeDrivetrain();
	controller.clear();
	//dr4b_lift.initialize();
	auton_initialize();
	cascade.initialize();
	controller.rumble("-");
	//dr4b_lift.set_target(-80.0);
	
	pros::delay(50);
}

void competition_initialize() {}
void autonomous() {
    // runAuton();
}



void opcontrol() {
	pros::delay(50);
	pros::Task telemetryTask(telemetry_worker, nullptr, "Telemetry Task");
	while(true){
		receiveButtons();
		runDriveTrain();
		//dr4b_lift.run_tick();
		cascade.run_tick();
		pros::delay(delay_ms);
	}
}

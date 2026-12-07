
#include "buttons.hpp"
#include "subsystems_header/dr4b_arm.hpp"
#include "devices.hpp"
#include "drive.hpp"
#include "subsystems_header/intake.hpp"
#include "autons_header/auton.hpp"
#include "autons_header/auton_init.hpp"
#include <algorithm>
#include "main.h"
void receiveButtons(){
    if (controller.get_digital_new_press(pros::E_CONTROLLER_DIGITAL_UP)) {
        velMul += 0.2;
    }
    if (controller.get_digital_new_press(pros::E_CONTROLLER_DIGITAL_DOWN)) {
        velMul -= 0.2;
	}
	velMul = std::clamp(velMul, 0.2, 1.0);

	
	if (controller.get_digital_new_press(pros::E_CONTROLLER_DIGITAL_A)){
		claw.use_claw();
	}
    // Inside main.cpp receiveButtons()
	
	/*if(controller.get_digital_new_press(pros::E_CONTROLLER_DIGITAL_L1)){
		dr4b_lift.use_claw();
	}*/
}
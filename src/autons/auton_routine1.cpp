#include "main.h"
#include "autons_header/auton.hpp"
#include "autons_header/auton_init.hpp"
#include "devices.hpp"
#include "autons_header/auton_routine1.hpp"
void auton_routine1(){
    chassis.moveToPoint(0,20,2000);
    chassis.turnToHeading(90,2000);
    chassis.moveToPoint(20,20,2000);
    chassis.turnToHeading(90,2000);
    chassis.moveToPoint(20,0,2000);
    chassis.turnToHeading(90,2000);
    chassis.moveToPoint(0,0,2000);
}
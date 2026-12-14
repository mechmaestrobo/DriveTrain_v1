#include "main.h"
#include "autons_header/auton.hpp"
#include "autons_header/auton_init.hpp"
#include "devices.hpp"
#include "autons_header/auton_routine1.hpp"
void auton_routine1(){
    chassis.moveToPoint(10, 10, 4000, {.minSpeed = 48});
    chassis.moveToPoint(0, 20, 4000);
}
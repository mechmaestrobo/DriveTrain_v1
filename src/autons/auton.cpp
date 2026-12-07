
#include "main.h"
#include "pros/misc.h"
#include "drive.hpp"
#include "devices.hpp"
#include "config.hpp"
#include "autons_header/auton.hpp"
#include <cmath>
#include <algorithm>
#include "lemlib/api.hpp"
#include "autons_header/auton_init.hpp"
#include "autons_header/auton_routine1.hpp"
bool tmpflag = false;
void runAuton(){
    chassis.setPose(0, 0, 0);
    auton_routine1();
}

#include "main.h"
#include "pros/misc.h"
#include "drive.hpp"
#include "devices.hpp"
#include "config.hpp"
#include "autons_header/auton.hpp"
#include <cmath>
#include <algorithm>
#include "lemlib/api.hpp"

bool tmpflag = false;
void runAuton(){
    chassis.setPose(0, 0, 0);
    
}
void teststraight(){
    chassis.turntoHeading(0, 10000);
}
void testright(){
    chassis.turnToHeading(90, 10000);

  
}
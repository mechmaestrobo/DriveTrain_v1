#include "main.h"
#include "subsystems_header/cascade.hpp"
#include "devices.hpp"
#include <limits>
#include <algorithm>
#include <numeric>
Cascade::Cascade(){
    pos = 0.0;
    kp, kd, kpdown, kddown = 0.0, 0.0, 0.0, 0.0;
    target = 0.0;
};
void Cascade::initialize(){
    prev_error = std::numeric_limits<double>::quiet_NaN();
    cascade_motors.set_gearing_all(pros::v5::MotorGears::red);
    cascade_motors.set_brake_mode_all(pros::v5::MotorBrake::brake);
    cascade_motors.set_encoder_units_all(pros::v5::MotorUnits::deg);
}
void Cascade::run_tick(){
    //read position(implement later)
    double raw_pos = std::accumulate(cascade_motors.get_position_all().begin(), cascade_motors.get_position_all().end(), 0.0) / cascade_motors.get_position_all().size();
    
}
void Cascade::set_target(double target){
    this->target = target;
}
void Cascade::PID(){
    double error = target - pos;
    bool dir = error > 0;
    double proportional;
    if(dir){
        proportional = kp * error;
    }
    else{
        proportional = kpdown * error;
    }
    double derivative = 0.0;
    if(!std::isnan(prev_error)){
        
        if(dir){
            derivative = kd * (error - prev_error);
        }
        else{
            derivative = kddown * (error - prev_error);
        }
    }
    double power = proportional + derivative;
    prev_error = error;
}
double Cascade::read_pos(){
    return this->pos;
}
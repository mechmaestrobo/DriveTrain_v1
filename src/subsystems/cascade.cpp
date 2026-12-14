#include "main.h"
#include "subsystems_header/cascade.hpp"
#include "devices.hpp"
#include <limits>
#include <algorithm>
#include <numeric>
#include <cmath>
double cascade_target = 0.0;
Cascade::Cascade(){
    pos = 0.0;
    kp = 0.0;
    kd = 0.0;
    ki = 0.0;
    target = 0.0;
    //chain length * sproket teeth * # of stages / (gear ratio * 360 degrees)
    dpt = 0.0;
    base_height = 0.0;
    i_zone = 1.5; // slightly larger than steady state error
    max_i = 2000.0;//the most that the integral force can change the motor is 20/127
    proportional = 0.0;
    integral = 0.0;
    derivative = 0.0;
};
void Cascade::initialize(){
    prev_error = std::numeric_limits<double>::quiet_NaN();
    cascade_motors.set_gearing_all(pros::v5::MotorGears::red);
    cascade_motors.set_brake_mode_all(pros::v5::MotorBrake::hold);
    cascade_motors.set_encoder_units_all(pros::v5::MotorUnits::deg);
}
void Cascade::run_tick(){
    //read position(implement later)
    auto positions = cascade_motors.get_position_all();
    double raw_pos = std::accumulate(positions.begin(), positions.end(), 0.0) / positions.size();
    pos = raw_pos * dpt + base_height;
    PID();
}
void Cascade::set_target(double target){
    if(this->target == target){
        return;
    }
    this->target = target;
    this->integral = 0.0;
}
void Cascade::PID(){
    double error = target - pos;
    proportional = kp * error;
    if(!std::isnan(prev_error)){
        derivative = kd * (error - prev_error);
    }
    else{
        derivative=0.0;
    }
    if(std::abs(error) < i_zone){
        integral += error;
    }
    else{
        integral = 0.0;
    }
    if (!std::isnan(prev_error) && ((error > 0 && prev_error < 0) || (error < 0 && prev_error > 0))) {
        integral = 0.0;
    }
    double i_term = std::clamp(ki * integral, -max_i, max_i);
    double power = proportional + i_term +  derivative;
    power = std::clamp(power, -12000.0, 12000.0);
    cascade_motors.move_voltage(static_cast<int32_t>(power));
    prev_error = error;
}
double Cascade::read_pos(){
    return this->pos;
}
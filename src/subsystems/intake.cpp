//this is where the intake class is written. the functions are written below
#include "main.h"
#include "subsystems_header/intake.hpp"
#include "devices.hpp"
#include "config.hpp"
Intake::Intake(){
    int velocity = 0;
}
void Intake::initialize(){
    
    intakeMotor.set_gearing(pros::v5::MotorGears::red);
    intakeMotor.set_brake_mode(pros::v5::MotorBrake::hold);
}
void Intake::intake(int vel = 0){
    
    velocity = vel;
    intakeMotor.move_velocity(velocity);
}
void Intake::outtake(int vel = 0){
    velocity = -vel;
    intakeMotor.move_velocity(velocity);
}
void Intake::stop(){
    velocity = 0;
    intakeMotor.move_velocity(velocity);
}
int Intake::read_velocity(){
    return velocity;
}
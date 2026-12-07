//These are where all of the motors, ports, and subsytems are defined(basically the electronics)
#include "main.h"
#include "devices.hpp"
#include "subsystems_header/dr4b_arm.hpp"
#include "subsystems_header/intake.hpp"
#include "pros/misc.h"
#include "config.hpp"
#include "subsystems_header/claw.hpp"
#include "subsystems_header/cascade.hpp"
pros::Controller controller(pros::E_CONTROLLER_MASTER);
pros::MotorGroup rightMotors({11, 13, 15});
pros::MotorGroup leftMotors({-12, -14, -16});
//pros::MotorGroup dr4b({18,-19});
pros::MotorGroup cascade_motors({18, -19});
//pros::adi::DigitalIn dr4b_bumper('A');
pros::adi::Pneumatics claw_piston('A', false);
pros::Motor wristMotor{20};
pros::Imu imu(17);
pros::Rotation vertical(-1); //forward backward encoder
pros::Rotation strafe(-2); // left right encoder
//pros::Motor intakeMotor{11};
//DR4B_ARM dr4b_lift;
//Intake intake;
Cascade cascade;
Claw claw;

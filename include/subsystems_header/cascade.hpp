#pragma once
class Cascade{
    
    public:
    Cascade();
        void set_target(double target);
        void stop();
        double read_pos();
        void initialize();
        void run_tick();
        double kp, kd, ki, target;
    private:
        void PID();
        double pos, prev_error, dpt, base_height, i_zone, max_i, proportional, integral, derivative;
        
};
extern double cascade_target;
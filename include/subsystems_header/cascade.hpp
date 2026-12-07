#pragma once
class Cascade{
    
    public:
    Cascade();
        void set_target(double target);
        void stop();
        double read_pos();
        void initialize();
        void run_tick();
        double kp, kd, kpdown, kddown, target;
    private:
        void PID();
        double pos, prev_error;
        
};
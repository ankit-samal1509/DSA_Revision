#ifndef TIMER_H
#define TIMER_H

#include <chrono>
using namespace std;

class Timer {
public:
    chrono::high_resolution_clock::time_point start, end;

    void begin() {
        start = chrono::high_resolution_clock::now();
    }

    void stop() {
        end = chrono::high_resolution_clock::now();
    }

    double getTime() {
        return chrono::duration<double, milli>(end - start).count();
    }
};

#endif
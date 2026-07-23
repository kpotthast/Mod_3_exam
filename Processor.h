#pragma once
using namespace std;

#include <string>

class Processor 
{
private:
    string model;
    double clockSpeedGHz;
    static int totalProcessorsCreated;

public:
    Processor();
    Processor(const string& m, double ghz);

    string getModel() const;
    double getClockSpeed() const;

    void setModel(const string& m);
    void setClockSpeed(double ghz);

    static int getProcessorCount();
};

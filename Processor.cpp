#include "Processor.h"
using namespace std;

int Processor::totalProcessorsCreated = 0;

Processor::Processor() : Processor("", 0.0) 
{

}

Processor::Processor(const string& m, double ghz) 
{
    model = m;
    clockSpeedGHz = ghz;
    totalProcessorsCreated++;
}

string Processor::getModel() const 
{ 
    return model; 
}

double Processor::getClockSpeed() const 
{ 
    return clockSpeedGHz; 
}

void Processor::setModel(const string& m) 
{ 
    model = m; 
}

void Processor::setClockSpeed(double ghz) 
{ 
    clockSpeedGHz = ghz; 
}

int Processor::getProcessorCount() 
{ 
    return totalProcessorsCreated; 
}

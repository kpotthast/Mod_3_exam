#pragma once
using namespace std;

#include <string>
#include <iostream>
#include "Processor.h"

class Computer 
{
private:
    string brand;
    Processor* cpu;

public:
    Computer();
    Computer(const string& b, Processor* p);
    Computer(const string& b, const string& model, double ghz);
    ~Computer();

    Computer(const Computer& other);
    Computer& operator=(const Computer& other);

    string getBrand() const;
    Processor* getCPU() const;

    void setBrand(const string& b);
    void setCPU(Processor* p);

    bool operator==(const Computer& other) const;

    friend ostream& operator<<(ostream& os, const Computer& c);
};

#pragma once
using namespace std;

#include <string>
#include <iostream>
#include "Engine.h"

class Vehicle 
{
private:
    string modelName;
    Engine* enginePtr;
    static int totalVehicles;

public:
    Vehicle();
    Vehicle(const string& model, int hp, double liters);
    ~Vehicle();

    Vehicle(const Vehicle& other);
    Vehicle& operator=(const Vehicle& other);

    string getModelName() const;
    Engine* getEngine() const;

    void setModelName(const string& m);
    void setEngine(Engine* e);

    static void printFleetCount();

    bool operator>(const Vehicle& other) const;
    Vehicle& operator+=(int hpIncrease);

    friend ostream& operator<<(ostream& os, const Vehicle& v);
};

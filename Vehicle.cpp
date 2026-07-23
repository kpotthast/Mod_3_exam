#include "Vehicle.h"
using namespace std;

int Vehicle::totalVehicles = 0;

Vehicle::Vehicle() : Vehicle("", 0, 0.0) 
{

}

Vehicle::Vehicle(const string& model, int hp, double liters) 
{
    modelName = model;
    enginePtr = new Engine(hp, liters);
    totalVehicles++;
}

Vehicle::~Vehicle() 
{
    delete enginePtr;
    enginePtr = nullptr;
}

Vehicle::Vehicle(const Vehicle& other) 
{
    modelName = other.modelName;
    enginePtr = new Engine(*other.enginePtr);
}

Vehicle& Vehicle::operator=(const Vehicle& other) 
{
    if (this != &other) 
    {
        modelName = other.modelName;
        delete enginePtr;
        enginePtr = new Engine(*other.enginePtr);
    }
    return *this;
}

string Vehicle::getModelName() const 
{ 
    return modelName; 
}

Engine* Vehicle::getEngine() const 
{ 
    return enginePtr; 
}

void Vehicle::setModelName(const string& m) 
{ 
    modelName = m; 
}

void Vehicle::setEngine(Engine* e) 
{
    delete enginePtr;
    enginePtr = e;
}

void Vehicle::printFleetCount() 
{
    cout << "Total vehicles created: " << totalVehicles << "\n";
}

bool Vehicle::operator>(const Vehicle& other) const 
{
    return enginePtr->getHorsepower() > other.enginePtr->getHorsepower();
}

Vehicle& Vehicle::operator+=(int hpIncrease) 
{
    enginePtr->setHorsepower(enginePtr->getHorsepower() + hpIncrease);
    return *this;
}

ostream& operator<<(ostream& os, const Vehicle& v) 
{
    os << "Model: " << v.modelName
        << "\nHorsepower: " << v.enginePtr->getHorsepower()
        << "\nDisplacement: " << v.enginePtr->getDisplacement() << " L\n";
    return os;
}

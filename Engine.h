#pragma once
using namespace std;

class Engine 
{
private:
    int horsepower;
    double displacementLiters;

public:
    Engine();
    Engine(int hp, double liters);

    int getHorsepower() const;
    double getDisplacement() const;

    void setHorsepower(int hp);
    void setDisplacement(double liters);
};

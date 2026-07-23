#include "Engine.h"
using namespace std;

Engine::Engine() : Engine(0, 0.0) 
{

}

Engine::Engine(int hp, double liters) 
{
    horsepower = hp;
    displacementLiters = liters;
}

int Engine::getHorsepower() const 
{ 
    return horsepower; 
}

double Engine::getDisplacement() const 
{ 
    return displacementLiters; 
}

void Engine::setHorsepower(int hp) 
{ 
    horsepower = hp; 
}

void Engine::setDisplacement(double liters) 
{ 
    displacementLiters = liters; 
}

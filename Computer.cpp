#include "Computer.h"
using namespace std;

Computer::Computer() : Computer("", new Processor()) 
{

}

Computer::Computer(const string& b, Processor* p) 
{
    brand = b;
    cpu = p;
}

Computer::Computer(const string& b, const string& model, double ghz) 
{
    brand = b;
    cpu = new Processor(model, ghz);
}

Computer::~Computer() 
{
    delete cpu;
    cpu = nullptr;
}

Computer::Computer(const Computer& other) 
{
    brand = other.brand;
    cpu = new Processor(*other.cpu);
}

Computer& Computer::operator=(const Computer& other) 
{
    if (this != &other) {
        brand = other.brand;
        delete cpu;
        cpu = new Processor(*other.cpu);
    }
    return *this;
}

string Computer::getBrand() const 
{ 
    return brand; 
}

Processor* Computer::getCPU() const 
{ 
    return cpu; 
}


void Computer::setBrand(const string& b) 
{ 
    brand = b; 
}

void Computer::setCPU(Processor* p) 
{
    delete cpu;
    cpu = p;
}

bool Computer::operator==(const Computer& other) const 
{
    return brand == other.brand &&
        cpu->getClockSpeed() == other.cpu->getClockSpeed();
}

ostream& operator<<(ostream& os, const Computer& c) 
{
    os << "Brand: " << c.brand
        << "\nCPU Model: " << c.cpu->getModel()
        << "\nClock Speed: " << c.cpu->getClockSpeed() << " GHz\n";
    return os;
}

#include <iostream>
using namespace std;

#include "Computer.h"
#include "Vehicle.h"

int main() {
    // Computer demo
    Computer c1("Dell", "i7-9700K", 3.6);
    Computer c2("Dell", new Processor("i7-9700K", 3.6));

    cout << c1 << "\n";
    cout << c2 << "\n";

    cout << "Same computer? " << (c1 == c2 ? "Yes" : "No") << "\n\n";

    // Vehicle demo
    Vehicle v1("Mustang", 450, 5.0);
    Vehicle v2("Camaro", 455, 6.2);

    cout << v1 << "\n";
    cout << v2 << "\n";

    cout << "Camaro has more horsepower? " << (v2 > v1 ? "Yes" : "No") << "\n";

    v1 += 50; // boost Mustang

    cout << "\nAfter upgrade:\n" << v1 << "\n";

    Vehicle::printFleetCount();

    return 0;
}

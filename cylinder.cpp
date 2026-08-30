#include <iostream>
using namespace std;

// a. Symbolic constant PI
#define PI 3.14

// b. MACRO for area of a circle
#define Area(r) (PI * (r) * (r))

// c. MACRO for perimeter (circumference) of a circle
#define Peri(r) (2 * PI * (r))

// d. Identifier Cylinder — comment/uncomment this line to switch cases

int main() {
    double radius, length;

    cout << "Enter radius: ";
    cin >> radius;

#ifdef Cylinder
    // ---- Cylinder case: use PI = 3.14 ----
    cout << "Enter length (height) of cylinder: ";
    cin >> length;

    double surfaceArea = 2 * Area(radius) + Peri(radius) * length;
    double volume = Area(radius) * length;

    cout << "Cylinder Surface Area: " << surfaceArea << endl;
    cout << "Cylinder Volume: " << volume << endl;

#else
    // ---- Sphere case: redefine PI = 3.1416 ----
    #undef PI
    #define PI 3.1416

    double surfaceArea = 4 * Area(radius);
    double volume = (4.0 / 3.0) * Area(radius) * radius;

    cout << "Sphere Surface Area: " << surfaceArea << endl;
    cout << "Sphere Volume: " << volume << endl;
#endif

    return 0;
}
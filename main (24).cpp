#include <iostream>
using namespace std;

int main() 
{
    float radius, area, circumference;
    const float pi = 3.1416;

    cout << "Enter radius of the circle: ";
    cin >> radius;

    area = pi * radius * radius;                  
    circumference = 2 * pi * radius;              

    cout << "Area of the circle: " << area << endl;
    cout << "Circumference of the circle: " << circumference << endl;

    return 0;
}
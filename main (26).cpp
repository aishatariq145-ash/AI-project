#include <iostream>
#include <cmath>     // for sqrt()
using namespace std;

int main()
{
    float a, b, c, s, area;

    cout << "Enter first side of triangle: ";
    cin >> a;

    cout << "Enter second side of triangle: ";
    cin >> b;

    cout << "Enter third side of triangle: ";
    cin >> c;
    
    s = (a + b + c) / 2;

     area = sqrt(s * (s - a) * (s - b) * (s - c));

    cout << "Area of the triangle is: " << area << endl;

    return 0;
}
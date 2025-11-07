// #18WitheFun.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>

using namespace std;// Circle Area Along the Circumference

float Mycalc(float num) {
    int PI = 3.14159265359;

    return (floor(pow(num, 2) / (4 * PI)));


}

int main()
{

    int PI = 3.14159265359;
    float R;

    cout << "Enter the Area: ";
    cin >> R;
    cout << endl;

    cout << Mycalc(R) << endl;



}


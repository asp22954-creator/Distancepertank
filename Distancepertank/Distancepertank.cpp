/*File Name:DistanceTank.cpp
Progrmmer Name:Adon Padgett
Date:4/2026
Requirements:This Program will calculate how far a car can drive
on average in town and on the highway
*/

#include<iomanip>
#include <iostream>
using namespace std;

int main() {

    const double TANK_SIZE = 20.0;   // gallons
    const double MPG_IN_TOWN = 23.5;   // miles per gallon (city)
    const double MPG_HIGHWAY = 28.9;   // miles per gallon (highway)

    double distanceInTown = TANK_SIZE * MPG_IN_TOWN;
    double distanceHighway = TANK_SIZE * MPG_HIGHWAY;

    cout << "Distance Per Tank of Gas" << endl;
    cout << "In town:  " << distanceInTown << " miles" << endl;
    cout << "Highway:  " << distanceHighway << " miles" << endl;

    return 0;
}
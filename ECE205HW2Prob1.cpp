#include <cmath>
#include <iostream>
using namespace std;

double G = 6.673*pow(10.,-8);

void grav_force(float m1, float m2, float dist, double& F){
    F = m1*m2*1000000*G/pow(dist, 2);
}


int main() {
    cout.setf(ios::fixed);
    cout.setf(ios::showpoint);
    cout.precision(5);
    char ans;
    float m1;
    float m2;
    float dist;
    double F;
    do{
    cout << "What are the two masses in kg?\n";
    cin >> m1;
    cout << "\n";
    cin >> m2;
    cout << "What is the distance in cm?\n";
    cin >> dist;
    grav_force(m1, m2, dist, F);
    cout << "The force is "<< F << " dynes.\n";
    cout << "Would you like to do another calculation? (y/n)\n";
    cin >> ans;
    
    }while(ans == 'y'|| ans == 'Y');
    return 0;
}


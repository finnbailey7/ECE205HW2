#include <iostream>
using namespace std;

int main(){
    int height;
    int weight;
    int age;
    cout << "Enter your height in inches: ";
    cin >> height;
    cout << "Enter your weight in pounds: ";
    cin >> weight;
    cout << "Enter your age in years: ";
    cin >> age;
    float hat_size;
    float jacket_size;
    float waist_size;
    hat_size = weight/height*2.9;
    jacket_size = (height*weight/288);
    if (age > 30){
        jacket_size += (age - 30)/10;
    }
    waist_size = weight/5.7;
    if (age > 28){
        waist_size += (age - 28)/2;
    }
    cout << "Your hat size is: " << hat_size << endl;
    cout << "Your jacket size is: " << jacket_size << endl;
    cout << "Your waist size is: " << waist_size << endl;
    return 1;
}
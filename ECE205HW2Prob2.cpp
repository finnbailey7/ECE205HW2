#include <iostream>
#include <cmath>
#include <fstream>
#include <string>

using namespace std;


int main(){
    cout.setf(ios::fixed);
    cout.setf(ios::showpoint);
    cout.precision(2);
    ifstream inputfile;
    inputfile.open("scores.txt");
    int score;
    int score1;
    int score2;
    int score3;
    int score4;
    int A[5];
    double B[5];
    float sum = 0;
    float var_sum = 0;
    for (int i = 0; i < 5; i++){
        if (inputfile.fail()){
            cout << "Error opening file" << endl;
            return 1;
        }
        inputfile >> A[i];
        sum += A[i];
    }

    float mean = sum/5.;
    for (int i = 0; i<5; i++){
        B[i] = pow((A[i] - mean),2);
        var_sum += B[i];
    }
    mean = sum/5.;
    float stand = pow(var_sum/5., 0.5);
    cout <<"Standard Deviation: "<< stand << endl;
    cout <<"Mean: "<< mean << endl;
    ofstream outputfile;
    outputfile.open("output.txt");
    outputfile <<"Standard Deviation: "<< stand << endl;
    outputfile <<"Mean: "<< mean << endl;
    outputfile.close();

}
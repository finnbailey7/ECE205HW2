#include <iostream>
#include <cstdlib>
using namespace std;

int main(){
    int A[4];
    for (int i = 0; i<10; i++){
        A[i]= rand() %26;
        if(A[i] == A[i-1] || A[i] == A[i-2] || A[i] == A[i-3] || A[i] == A[i-4]){
            i--;
        }

    }
    cout << "The finalists are: " << A[0] << ", " << A[1] << ", " << A[2] << ", " << A[3] << endl;
    return 1;
}
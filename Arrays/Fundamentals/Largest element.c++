#include <iostream>
using namespace std;

int solve(int arr[] , int size);
int main() {
    int array[] = {
        12, 45, 7, 23, 89, 34, 56, 11, 90, 2,
        67, 43, 21, 78, 5, 99, 32, 15, 64, 8,
        45, 0, -12, 33, 76, 99, -5, 18, 0, 42 , 100
    };
    int size = sizeof(array) / sizeof(array[0]);
    int num = solve(array , size);
    cout<<"the largest number in the array is "<<num<<endl;

    return 0;
}
int solve(int arr[] , int size){
    // largest element in the array 
    
    int largest = INT_MIN;
    for(int i=0 ; i<size ; i++){
        if(arr[i] > largest){
            largest = arr[i];
        }
    }
    return largest;
}
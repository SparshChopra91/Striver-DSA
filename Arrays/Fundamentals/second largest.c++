#include <iostream>
#include <climits>
using namespace std;

int solve(int arr[] , int size);
int main() {
    int array[] = {
        12, 45, 7, 23, 89, 34, 56, 11, 90, 2,
        67, 43, 21, 78, 5, 99, 32, 15, 64, 8,
        45, 0, -12, 33, 76, 98, -5, 18, 0, 42
    };
    int array2[] = {1,1,1,1,1,1};
    int array3[] = {0,-1,-2,-5,-4,-10,-9};
    int size = sizeof(array) / sizeof(array[0]);
    int num = solve(array , size);
    if(num == -1){
        cout<<"no meaningful result was found"<<endl;
    }
    else{
        cout<<"the second largest element in the array is the "<<num<<endl;
    }

    return 0;
}
int solve(int arr[] , int size){
    if(size < 2){
        cout<<"the invalid size of the array"<<endl;
        return -1;
    }
    int largest = arr[0];
    int second_largest = INT_MIN;
    for(int i=1 ; i<size ; i++){
        if(arr[i] > largest){
            second_largest = largest;
            largest = arr[i];
        }
        else if(arr[i] < largest && arr[i]>second_largest){
            second_largest = arr[i];
        }
    }
    if(second_largest == INT_MIN){
        cout<<"no second largest element in the array"<<endl;
        return -1;
    }
    return second_largest;
}
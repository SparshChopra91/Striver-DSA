// Linear search 
#include <iostream>
using namespace std;

int main(){
    cout<<"Please enter the number to be searched :-> ";
    int num = INT_MIN;
    cin>>num;
    int temp_array[] = {10, 20, 40, 30, 50};
    bool flag = false;

    for(int i=0 ; i<5 ; i++){
        if(num == temp_array[i]){
            cout<<"the number had been found at the index "<<(i+1)<<endl;
            flag = true;
            break;
        }
        else{
            continue;
        }
    }
    if(flag == false){
        cout<<"the number is not there in the array"<<endl;
    }
}
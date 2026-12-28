// Linear search 
#include <iostream>
using namespace std;

int main(){
    cout<<"Please enter the number to be searched :-> ";
    int num;
    if(!(cin>>num)){
        cout<<"Invalid input"<<endl;
        return -1;
    }
    int temp_array[] = {10, 20, 40, 30, 50};
    bool flag = false;
    int size_array = sizeof(temp_array) / sizeof(temp_array[0]);
    for(int i=0 ; i<(size_array) ; i++){
        if(num == temp_array[i]){
            cout<<"the number had been found at the index "<<(i+1)<<endl;
            flag = true;
            break;
        }
    }
    if(flag == false){
        cout<<"the number is not there in the array"<<endl;
    }
    return 0;
}
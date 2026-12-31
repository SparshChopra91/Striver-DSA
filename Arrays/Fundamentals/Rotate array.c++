#include <iostream>
#include <vector>
#include <climits>
using namespace std;

void rotate(vector<int>& nums ,  int k );
int main() {
    vector<int> nums = {1, 1, 2, 3, 1, 1, 1, 1, 5, 8, 1, 1, 1};
    int k = 2;
    for(int i=0 ; i<(nums.size()) ; i++){
        cout<<" "<<nums[i]<<" ";
    }

    return 0;
}

void rotate(vector<int>& nums , int k) {
    int size = nums.size();
    vector<int> temp_arr(size);
    int num = 0;
    for(int i=0 ; i<size ; i++){
        num = (i + k) % size;
        temp_arr[num] = nums[i];
    }
    nums = temp_arr;
}

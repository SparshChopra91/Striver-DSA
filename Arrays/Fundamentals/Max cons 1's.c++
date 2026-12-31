#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int findMaxConsecutiveOnes(vector<int>& nums);
int main() {
    vector<int> nums = {1, 1, 2, 3, 1, 1, 1, 1, 5, 8, 1, 1, 1};

    int ans = findMaxConsecutiveOnes(nums);
    cout << "Output: " << ans << endl;

    return 0;
}

int findMaxConsecutiveOnes(vector<int>& nums) {
    int prev_count = 0;
    int curr_count = 0;
    for (int i = 0; i < nums.size(); i++) {
        if (nums[i] == 1) {
            curr_count++;
            if (prev_count < curr_count) {
                prev_count = curr_count;
            }
        } else {
            curr_count = 0;
        }
    }
    return prev_count;
}

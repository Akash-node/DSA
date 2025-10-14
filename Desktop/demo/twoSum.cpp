// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
#include <vector>
#include <unordered_map>

vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>mp;
        for(int i=0; i<nums.size();i++){
            int compliment = target - nums[i];
            
            if(mp.find(compliment) != mp.end()){
                return{mp[compliment],i};
            }
            mp[nums[i]] = i;
        }
        return{};
}

int main() {
    vector<int> nums = {2, 7, 11, 15};
    int target = 18;

    vector<int> result = twoSum(nums, target);

    if (!result.empty()) {
        cout << "Indices: " << result[0] << ", " << result[1] << endl;
    } else {
        cout << "No pair found!" << endl;
    }

    return 0;
}
// duplicate in an array
#include <bits/stdc++.h>
using namespace std;
class Solution{
    public:
    // hashing
    int finddup(vector<int> &nums){
        vector<int> h(nums.size(), 0);
        for(int i = 0; i < nums.size(); i ++){
            if(h[nums[i]] == 0){

                h[nums[i]]++;
            }
            else{
                return nums[i];
            }
        }
        return 0;
    }
    // optimal
    int findDuplicate(vector<int>& nums){
        int slow = nums[0];
        int fast = nums[0];
        do{
            slow = nums[slow];
            fast = nums[nums[fast]];
        }while(slow != fast);
    
        fast = nums[0];
        while(slow != fast){
            slow = nums[slow];
            fast = nums[fast];
        }
        return slow;
    }
};
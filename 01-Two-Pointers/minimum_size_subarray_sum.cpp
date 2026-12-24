/*
Leetcode Problem: 209
*/

class Solution {
    public:
        int minSubArrayLen(int target, vector<int>& nums) {
            int left=0; int right=0;
            int mnlen=INT_MAX; int sum=0;
            for(int right=0; right<nums.size(); right++){
                sum+=nums[right];
                while(left<=right && sum>=target){
                    mnlen = min(mnlen,right-left+1);
                    sum-=nums[left]; left++;
                }
            }
            return mnlen==INT_MAX?0:mnlen;
        }
    };
/*
      Problem explicitly states size like find maximum sum of subaaray of size k or find all anagrams of string p in s 
*/

class Solution {
  public:
    int maxSubarraySum(vector<int>& arr, int k) {
        int left=0; int right=0; int wsum=0; int mxsum=0;
        for(int right=0; right<arr.size(); right++){
            wsum+=arr[right];
            if(right>=k-1){
                mxsum=max(wsum,mxsum);
                wsum-=arr[left];
                left++;
            }
        }
        return mxsum;
    }
};
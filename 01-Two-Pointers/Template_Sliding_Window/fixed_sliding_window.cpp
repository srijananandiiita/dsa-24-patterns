/*
      Problem explicitly states size like find maximum sum of subaaray of size k or find all anagrams of string p in s 
*/

int maxSumSubarray(const vector<int>& nums, int k) {
      int windowSum = 0, maxSum = INT_MIN;
      //Expand until the window size reaches k
      for (int right = 0; right < nums.size(); right++) {
          windowSum += nums[right]; // Add incoming element 
  
          if (right >= k - 1) {     // Window has reached size k
              maxSum = max(maxSum, windowSum);
              windowSum -= nums[right - (k - 1)]; // Remove outgoing element
          }
      }
      return maxSum;
  }
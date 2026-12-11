//Leetcode Problem 42

class Solution {
      public:
          int trap(vector<int>& height) {
              int left = 0, right = height.size() - 1;
              int leftMax = 0, rightMax = 0;
              int water = 0;
      
              while (left < right) {
                  if (height[left] < height[right]) {
                      // We know there is a taller wall on the right, 
                      // so water here is strictly bounded by leftMax
                      if (height[left] >= leftMax) {
                          leftMax = height[left];
                      } else {
                          water += leftMax - height[left];
                      }
                      left++;
                  } else {
                      // We know there is a taller or equal wall on the left,
                      // so water here is strictly bounded by rightMax
                      if (height[right] >= rightMax) {
                          rightMax = height[right];
                      } else {
                          water += rightMax - height[right];
                      }
                      right--;
                  }
              }
              return water;
          }
      };

//Brute Force Solution with O(n) extra space 
class Solution {
    public:
        int trap(vector<int>& height) {
            int n=height.size();
            vector<int>lhmax(n);
            vector<int>rhmax(n);
            int lhmx=height[0];
            int rhmx=height[n-1];
            for(int i=0;i<n;i++){
                if(lhmx<height[i]){
                    lhmx=height[i];
                }
                lhmax[i]=lhmx;
            }
            for(int i=n-1;i>=0;i--){
                if(rhmx<height[i]){
                    rhmx=height[i];
                }
                rhmax[i]=rhmx;
            }
            int sum = 0;
            for(int i=0;i<n;i++){
                sum+=min(lhmax[i],rhmax[i])-height[i];
            }
            return sum;
        }
    };
// ============================================================================
// Problem: 42. Trapping Rain Water (LeetCode Hard)
// Technique: Opposite-Ends (Converging) Two Pointers
// Time Complexity: O(n) - Single pass through the elevation map
// Space Complexity: O(1) - Only constant extra variables used
// ============================================================================

class Solution {
    public:
        int trap(vector<int>& height) {
            int left = 0; int right =height.size()-1;
            int lhmax=0; int rhmax = 0; int water=0;
            while(left<right){
                if(height[left]<height[right]){
                    if(height[left]>lhmax){
                        lhmax = height[left];
                    }
                    water+=lhmax-height[left];
                    left++;
                }
                else{
                    if(height[right]>rhmax){
                        rhmax=height[right];
                    }
                    water+=rhmax-height[right];
                    right--;
                }
            }
            return water;
        }
    };

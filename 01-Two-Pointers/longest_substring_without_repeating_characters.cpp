//Leetcode 3

//My Approach:
class Solution {
    public:
        int lengthOfLongestSubstring(string s) {
            unordered_map<char,int> mp;
            int left=0; int right=0; int mxlen=0; int n=s.size();
            for(int right=0;right<n;right++){
                if(mp[s[right]]>0){
                    while(left<right && mp[s[right]]>0){ //Evict the left characters until the count of s[right] becomes 0.
                        mp[s[left]]--; left++; 
                    }
                }
                mp[s[right]]++;
                mxlen = max(mxlen,right-left+1);
            }
            return mxlen;
        }
    };

//AI Approach more faster because we jump the left pointer instead of sequentially incrementing 
class Solution {
    public:
        int lengthOfLongestSubstring(string s) {
            vector<int> last(128, -1);   // last[c] = last index where char c appeared
            int left = 0, mxlen = 0;
            for (int right = 0; right < s.size(); right++) {
                if (last[s[right]] >= left)      // seen before, inside current window?
                    left = last[s[right]] + 1;   // jump past the duplicate
                last[s[right]] = right;          // update last seen position
                mxlen = max(mxlen, right - left + 1);
            }
            return mxlen;
        }
    };

//Both apprach have average time complexity of O(n) and space complexity of O(1).
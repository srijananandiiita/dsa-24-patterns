/*
      Leetcode Problem:845
*/

//O(n square solution)
class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int n=arr.size();
        int mx=0;
        for(int index=0;index<n;index++){
            int left=0; int right=0;
            int i=index;
            int j=index;
            while(i>0 && arr[i-1]<arr[i]){
                i--;
            }
            while(j<n-1 && arr[j+1]<arr[j]){
                j++;
            }
            int total = (i==index || j==index) ? 0:(j-i+1);
            mx=max(total,mx);
        }
        return mx;
    }
};

//My Optimal Approach
class Solution {
    public:
        int longestMountain(vector<int>& arr) {
            int len = 0; int mxlen =0; int n=arr.size(); int i=1;
            while(i<n){
                int d1=1; int d2=0;
                while(i<n && arr[i-1]<arr[i]){
                    d1++; i++;
                }
                while(d1>1 && i<n && arr[i-1]>arr[i]){
                    d2++; i++;
                } 
                if(d2==0) i++;
                if(d1==1 || d2==0){
                    continue;
                }
                else{
                    mxlen = max(mxlen,d1+d2);
                }
            }
            return mxlen;
        }
    };
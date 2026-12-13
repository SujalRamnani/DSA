class Solution {
public:
    int longestGoodSubsequence(vector<int>& arr) {
        int n=arr.size();
       if (n%2==0) return n/2;
       return n/2+1;
        
        
    }
};
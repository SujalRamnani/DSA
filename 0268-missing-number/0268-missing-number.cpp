class Solution {
public:
    int missingNumber(vector<int>& arr) {
        int n=arr.size();
        int currSum=0;
        for(int i=0;i<arr.size();i++) currSum+=arr[i];

        int originalSum=n*(n+1)/2;
        return originalSum-currSum;
        
    }
};
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& arr, int target) {
        int m=arr.size();
        int n=arr[0].size();
        int low=0,high=m*n-1;
        ///jabhi hame 2d array ko 1d array ke terms mein represent karna ho tab
        //row=>mid/n and column=>mid%n
        while(low<=high){
            int mid=(low+high)/2;
        // /ye mid hai 1d array ka mid////
            if (arr[mid/n][mid%n]<target) low=mid+1;
            else if (arr[mid/n][mid%n]>target) high=mid-1;
            else return true;
        }
        return false;
     
    }
};
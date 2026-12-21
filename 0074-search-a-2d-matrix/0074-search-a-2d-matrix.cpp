class Solution {
public:
    bool searchMatrix(vector<vector<int>>& arr, int target) {
        int m=arr.size();
        int n=arr[0].size();
        int low=0,high=m*n-1;

        //2d matrix mein row=>mid/n and column=>mid%n
        while(low<=high){
            int mid=low+(high-low)/2;
            if (arr[mid/n][mid%n]<target) low = mid + 1;
            else if (arr[mid/n][mid%n]>target) high=mid-1;
            else return true;
        }
        return false;
        
    }
};
class Solution {
public:
    int diagonalSum(vector<vector<int>>& arr) {
        int m=arr.size();
        int n=arr[0].size();
        int sum=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if (i==j ) sum+=arr[i][j];
                if (i!=j && i+j==n-1) sum+=arr[i][j];
            }
        }
        return sum;
        
    }
};
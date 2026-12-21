class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& arr) {
        int m=arr.size();
        int n=arr[0].size();
vector<int> ans;
int maxCount=-1;int rowIndx=0;
for(int i=0;i<m;i++){
    int count=0;
    for(int j=0;j<n;j++){
        if (arr[i][j]==1) {
            count++;
          
        }

    }
    if (count>maxCount){
        maxCount=count;
        rowIndx=i;
    }
}
ans.push_back(rowIndx);
ans.push_back(maxCount);
return ans;
        
    }
};
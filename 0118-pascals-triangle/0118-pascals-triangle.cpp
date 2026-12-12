class Solution {
public:
    vector<vector<int>> generate(int n) {
        vector<vector<int>> ans;
        if (n==0) return ans;
        vector<int> firstRow;
        firstRow.push_back(1);
        ans.push_back(firstRow);
        if (n==1) return ans;

        for(int i=1;i<n;i++){
            vector<int> prevRow=ans[i-1];
            vector<int> row;
            row.push_back(1);

            for(int j=0;j<i-1;j++){
                row.push_back(prevRow[j]+prevRow[j+1]);
            }

            row.push_back(1);
            ans.push_back(row);
        }
        return ans;
        
    }
};
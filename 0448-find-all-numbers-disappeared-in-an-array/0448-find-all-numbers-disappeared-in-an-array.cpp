class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& arr) {
        int n=arr.size();
        vector<int> ans;
        for(int i=0;i<n;i++){
            int indx=abs(arr[i])-1;
             if (indx<0) continue;
               arr[indx] = -abs(arr[indx]);
        }
        for(int i=0;i<n;i++){
            if (arr[i]>0) ans.push_back(i+1);
        }
        return ans;
        
        
    }
};
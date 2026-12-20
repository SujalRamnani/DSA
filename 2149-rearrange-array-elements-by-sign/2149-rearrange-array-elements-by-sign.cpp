class Solution {
public:
    vector<int> rearrangeArray(vector<int>& arr) {
        int n=arr.size();
        vector<int> pos;
            vector<int> neg;
        for(int i=0;i<n;i++){
            if (arr[i]>0) pos.push_back(arr[i]);
            else neg.push_back(arr[i]);
        }

        int i=0,j=0;
        vector<int> ans;
        while(i<pos.size() && j<neg.size()){
            ans.push_back(pos[i]);
            i++;

            ans.push_back(neg[j]);
            j++;
        }
        while(i<pos.size()){
             ans.push_back(pos[i]);
            i++;
        }
        while(j<neg.size()){
             ans.push_back(neg[j]);
            j++;
        }
        
        return ans;
         
        
    }
};
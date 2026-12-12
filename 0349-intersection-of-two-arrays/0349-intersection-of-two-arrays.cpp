class Solution {
public:
    vector<int> intersection(vector<int>& a, vector<int>& b) {
        vector<int> ans;
        int m=a.size();int n=b.size();
        int i=0,j=0;
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        while(i<m && j<n){
            if (a[i]==b[j]){
                if(ans.size()==0 || ans.back()!=a[i]){
                 ans.push_back(a[i]);
                }
                 i++;
                 j++;  
            }
            else if (a[i]<b[j]) i++;
            else j++;
        }
        if (j==n){
  while(i<m) i++;
        }

        if (i==m){
             while(j<n) j++;
        }
      
      return ans;
        
    }
};
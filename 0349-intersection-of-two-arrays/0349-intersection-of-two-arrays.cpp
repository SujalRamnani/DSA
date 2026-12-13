class Solution {
public:
    vector<int> intersection(vector<int>& a, vector<int>& b) {
        int m=a.size();int n=b.size();
            sort(a.begin(),a.end());
              sort(b.begin(),b.end());
           vector<int> ans;
           int i=0,j=0;
           while(i<m && j<n){
            if (a[i]==b[j]){
                if (ans.size()==0 || ans.back()!=a[i]){
                    ans.push_back(a[i]);
                }
                i++;
                j++;
            }
            else if (a[i]<b[j]) i++;
            else j++;
           }
           if (i==m){
while(j<n) j++;
           } 
           if (j==n){
 while(i<m) i++;
           }
           
          
           return ans;
        
    }
};
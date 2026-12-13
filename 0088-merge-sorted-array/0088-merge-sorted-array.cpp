class Solution {
public:
    void merge(vector<int>& a, int m, vector<int>& b, int n) {
               int i=m-1;
               int j=0;
               int k=m+n-1;
               while(i>=0 && j<n){
                if (a[i]<b[j]){
                    a[k]=a[i];
                    k--;
                    i--;
                }
                else{
                    a[k]=b[j];
                    k--;
                    j++;
                }
               } 
               while(j<n){
                 a[k]=b[j];
                    k--;
                    j++;
               }  
               sort(a.begin(),a.end());  
    }
};
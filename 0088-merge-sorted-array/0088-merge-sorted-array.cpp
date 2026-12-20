class Solution {
public:
    void merge(vector<int>& arr, int m, vector<int>& b, int n) {
        int i=m-1;
        int j=0;
        int k=m+n-1;
       
        while(i>=0 && j<n){
            if (arr[i]>=b[j]){
                arr[k]=b[j];
                k--;
                j++;
            }
            else{
                arr[k]=arr[i];
                k--;
                i--;
            }
        }
        while(j<n){
            arr[k]=b[j];
            k--;
            j++;
        }
        sort(arr.begin(),arr.end());
    }
};
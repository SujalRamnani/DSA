class Solution {
public:
    void reverseString(vector<char>& arr) {
        // reverse(s.begin(),s.end());
       int n=arr.size();
       int i=0,j=n-1;
       while(i<j){
        swap(arr[i],arr[j]);
        i++;
        j--;
       }
        
    }
};
class Solution {
public:
    void nextPermutation(vector<int>& arr) {
        // next_permutation(arr.begin(),arr.end());
         int n=arr.size();
         int saddlePoint=-1;
         for(int i=n-2;i>=0;i--){
            if (arr[i]<arr[i+1]){
                //i will be my saddle point
                saddlePoint=i;
                break;
            }
         }
         if (saddlePoint==-1){
            reverse(arr.begin(),arr.end());
            return;
         }
         for(int i=n-1;i>saddlePoint;i--){
            if(arr[i]>arr[saddlePoint]){
             swap(arr[i],arr[saddlePoint]);
             break;
            } 
         }
         reverse(arr.begin() + saddlePoint + 1, arr.end());
        
    }
};
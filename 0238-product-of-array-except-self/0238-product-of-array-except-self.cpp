class Solution {
public:
    vector<int> productExceptSelf(vector<int>& arr) {
        int n=arr.size();
                vector<int> prefix(n,1);
                       prefix[0]=arr[0];
                for(int i=1;i<n;i++) prefix[i]=arr[i]*prefix[i-1];


                      vector<int> suffix(n,1);
                      suffix[n-1]=arr[n-1];

                      for(int i=n-2;i>=0;i--) suffix[i]=arr[i]*suffix[i+1];

                      vector<int> ans(n,1);

                      for(int i=0;i<n;i++){
                        int left,right;

                        if (i==0) left=1;
                        else left=prefix[i-1];

                        if (i==n-1) right=1;
                        else right=suffix[i+1];

                        ans[i]=left*right;
                      }
                      return ans;

        
    }
};
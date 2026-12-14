class Solution {
public:
vector<int> lmax(vector<int> &height){
       int n=height.size();
    vector<int> ans(n,0);
    ans[0]=height[0];
    for(int i=1;i<n;i++){
        ans[i]=max(height[i],ans[i-1]);
    }
    return ans;
}
vector<int> rmax(vector<int> &height){
       int n=height.size();
    vector<int> ans(n,0);
    ans[n-1]=height[n-1];
    for(int i=n-2;i>=0;i--){
        ans[i]=max(height[i],ans[i+1]);
    }
    return ans;
}
    int trap(vector<int>& height) {
        int n=height.size();
       int sum=0;
       vector<int> leftMax=lmax(height);
       vector<int> rightMax=rmax(height);
        for(int i=0;i<n;i++){
            sum+=min(leftMax[i],rightMax[i])-height[i];
        }
        return sum;
        
    }
};
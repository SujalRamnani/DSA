class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int target) {
        vector<int> ans;
        int n=arr.size();
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            int remaining=target-arr[i];
            if (mp.find(remaining)!=mp.end()) return {mp[remaining],i};
          if (mp.find(remaining)==mp.end())  mp[arr[i]]=i;
        }
return {};
    }
};
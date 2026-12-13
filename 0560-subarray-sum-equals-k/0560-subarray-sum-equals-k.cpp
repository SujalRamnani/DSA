class Solution {
public:
    int subarraySum(vector<int>& arr, int k) {
        // int n=arr.size();
        // int count=0;
        // vector<int> prefixSum(n,0);
        // prefixSum[0]=arr[0];

        // for(int i=1;i<n;i++){
        //     prefixSum[i]=arr[i]+prefixSum[i-1];
        // }

        // unordered_map<int,int> mp;
        // mp[0]=1;
        // for(int i=0;i<n;i++){
        //     int remaining=prefixSum[i]-k;

        //     if (mp.find(remaining)!=mp.end()) count+=mp[remaining];
        //     mp[prefixSum[i]]++;
        // }
        // return count;

        int n=arr.size();
        int count=0;
        unordered_map<int,int> mp;
        int sum=0;
        mp[0]=1;
        for(int i=0;i<n;i++){
            sum+=arr[i];
            int remaining=sum-k;

            if (mp.find(remaining)!=mp.end()) count+=mp[remaining];
            mp[sum]++;
        }
        return count;
    }
};
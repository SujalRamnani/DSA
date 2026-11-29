class Solution {
public:
    int numIdenticalPairs(vector<int>& arr) {
        int n=arr.size();
        int count=0;
        map<int,int> mp;
        for(int i=0;i<n;i++){
            count+=mp[arr[i]];

            mp[arr[i]]++;
        }
        return count;
        
    }
};
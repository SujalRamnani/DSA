class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& arr) {
         
          int n=arr.size();
          sort(arr.begin(),arr.end());
          stack<vector<int>> st;
          st.push(arr[0]);

          for(int i=1;i<n;i++){
            vector<int> top=st.top();
            //mera current element ka pehla banda agar chota hai top ke 1st se toh merge
            if (arr[i][0]<=top[1]){
                //merge
                st.pop();
                st.push({top[0],max(arr[i][1],top[1])});
            }
            else st.push(arr[i]);
          }
        
             vector<vector<int>> ans;
             while(st.size()!=0){
                ans.push_back(st.top());
                st.pop();
             }
reverse(ans.begin(),ans.end());
return ans;

    }
};
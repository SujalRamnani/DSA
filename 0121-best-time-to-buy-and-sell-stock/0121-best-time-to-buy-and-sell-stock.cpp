class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        //connsider everyday as a selling day
        int minBuy=prices[0];
        int maxProfit=0;

        for(int i=1;i<n;i++){
            if (prices[i]>minBuy){
                //tabhi profit hoga
                int profit=prices[i]-minBuy;
                maxProfit=max(maxProfit,profit);
            }
            else minBuy=min(minBuy,prices[i]);
        }
        return maxProfit;
    }
};
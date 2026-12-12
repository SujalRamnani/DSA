class Solution {
public:
    bool checkPerfectNumber(int n) {
        int sum=0;
        int m=n;
        for(int i=1;i<=n-1;i++){
            if (n%i==0) sum+=i;
        }
        if (sum==m) return true;
        return false;
        
    }
};
class Solution {
public:
    bool isPalindrome(int n) {
        int temp=n;
        long long rev=0;
        while(n!=0){
            int ld=n%10;
            rev=rev*10+ld;
            n=n/10;
        }
        if (temp<0){
            rev*=-1;
            if (temp==rev) return true;
        }
        if (temp==rev) return true;
        return false;
    }
};
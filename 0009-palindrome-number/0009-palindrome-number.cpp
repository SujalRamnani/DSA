class Solution {
public:
    bool isPalindrome(int x) {
        int temp=x;
        int rev=0;
        while(x!=0){
            int ld=x%10;
            x=x/10;
            if (rev>INT_MAX/10 || rev==INT_MAX/10 && ld>7) return false;
             if (rev<INT_MIN/10 || rev==INT_MIN/10 && ld<-8) return false;
            rev=rev*10+ld;
            
        }
        if (temp<0){
            rev*=-1;
               if (rev==temp) return true;
        }
        if (rev==temp) return true;
        return false;
        
    }
};
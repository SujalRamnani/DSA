class Solution {
public:
    bool isPalindrome(int n) {
       int m=n;
       long long rev=0;
       while(n!=0){
        int ld=n%10;
        rev=rev*10+ld;
        n=n/10;
       }  
       if (m<0) rev*=-1;     
       if (rev==m) return true;
       return false; 
    }
};
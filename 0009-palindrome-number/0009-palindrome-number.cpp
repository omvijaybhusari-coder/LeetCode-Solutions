class Solution {
public:
    bool isPalindrome(int x) {
        int n=x,rev=0;
        while(x>0){
            int dig=x%10;
            if(rev>INT_MAX/10 || rev<INT_MIN/10){
                return false;
            }
            rev=rev*10+dig;
            x/=10;
        }
    
    
    if(n==rev) {
        return true;
    }
    else{
        return false;
    } 
    }
};
class Solution {
public:
    bool isPalindrome(int x) { 
        int sum=0,d=0,copy=x;
        if(x<0)
        return false;
        while (x!=0){
           
        d=x%10;  

        if(sum>(INT_MAX/10) || sum<(INT_MIN/10) )
        return 0;

        sum=(sum*10)+d;
        x=x/10;

        } 
        if(copy==sum )
        return true;
        
        return false;

        

        
    }
};
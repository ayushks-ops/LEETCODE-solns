class Solution {
public:
    int reverse(int x) {
        
        
         int n=0,sum=0 ;
         
         while(x!=0){
          n=x%10;
      
           if( sum>(INT_MAX/10) || sum<(INT_MIN/10)){
           return 0;
           }
           sum=(sum*10)+n;
           x=x/10;
          }
      
         
         return sum ;

    }
};
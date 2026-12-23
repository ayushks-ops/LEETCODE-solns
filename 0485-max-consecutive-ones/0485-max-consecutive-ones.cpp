class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        
          int n=nums.size();
        int freq=0,mfreq=0;
        for(int i=0;i<n;i++){
            if(nums[i]==1){
             
                 freq++;
                  mfreq=max(mfreq,freq);
            }
               if(nums[i]!=1){
               
                  freq=0;
                 }
    
        }
        
       
        
        return mfreq;
    }
};
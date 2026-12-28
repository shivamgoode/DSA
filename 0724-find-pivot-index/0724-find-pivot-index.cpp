class Solution {
public:
    int pivotIndex(vector<int>& nums) {
          int totalsum=0;
        int len = nums.size();
        int leftsum=0;
        for(int i=0; i<len; i++){
            totalsum+= nums[i];
        }
        for(int j=0; j<len; j++){
         int rightsum = (totalsum - nums[j] -leftsum);
         if(leftsum==rightsum){
            return j;
         }
         leftsum+=nums[j];
    }
    return -1;
        
    }
};
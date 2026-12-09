class Solution {
public:
    int dp(vector<int>& nums, int st , int end){
         if(nums.size() == 1 ){
            return nums[0];
        }
        if(nums.size() == 0){
            return 0;    }

        int n = nums.size();
        int x= nums[st];
        int y = max(nums[st], nums[st+1]);

        for(int i = st+2; i<=end; i++){
            int z = y;
            y = max(y , x+nums[i]);
            x=z;
        }
        return y;
    }

    
    int rob(vector<int>& nums) {
        if(nums.size() == 2){
            return max(nums[0], nums[1]);   }
        int n = nums.size();
        return max(dp(nums , 0 , n-2), dp(nums , 1 , n-1));
    }
};

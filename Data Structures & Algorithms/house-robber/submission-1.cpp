class Solution {
public:
    int rob(vector<int>& nums) {
        if(nums.size() == 1 ){
            return nums[0];
        }
        if(nums.size() == 0){
            return 0;        }
      int x = nums[0];
      int y = max(nums[0], nums[1]);

      for(int i = 2; i<nums.size(); i++){
        int z = y;
         y = max( y , x+nums[i]);
         x = z;
      }
      return y;
    }
};

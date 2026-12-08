class Solution {
public:

    int dp(int n , vector<int>&num){
       if (n<=2){
        return n;
       }
       if(num[n] != -1){
        return num[n];
       }
       return num[n] = dp(n-1 , num) + dp(n-2, num);
    }
    int climbStairs(int n) {
        vector<int>num (n+1,-1);

        return dp(n, num);
    }
};
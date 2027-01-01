class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int maxi = nums[0];
        int mini = nums[0];
        int ans = nums[0];
        for ( int i = 1 ; i < n ; i++){
            int curr = nums[i] ;
            //for stroing previous maxximum
            int temp = maxi ;
            maxi = max(curr,max(maxi*curr , mini*curr) );
            mini = min( curr, min( temp*curr, mini*curr));
            ans = max( ans, maxi) ;
        }
        return ans ;
        
    }
};
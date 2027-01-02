class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        //for this we just have to do three things 1) finding breaking point if not direct reverse 2) next gretest element ke sath swap and then reverse the array from swapped position
        int n = nums.size() ;
        int temp = -1 ;
        //finding breaking point
        for ( int i = n - 2 ; i >= 0 ; i-- ){
            if( nums[i] < nums[i + 1]){
                temp = i ;
                break;
            }
            }
            //if no breaking point present
        if( temp == -1){
            reverse(nums.begin(),nums.end());
            return ;
        }
        // checking greater number than temp
        for( int i = n - 1 ; i > temp ;i--){
            if( nums[i] > nums[temp]){
                swap(nums[temp], nums[i]) ;
                break ;
            }
        }
        //reverse the array from breaking point
        reverse( nums.begin() + temp + 1, nums.end());
        
    }
};
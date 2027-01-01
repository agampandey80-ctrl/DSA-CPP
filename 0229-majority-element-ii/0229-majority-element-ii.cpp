class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        int count1 = 0 ;
        int count2 = 0 ;
        int candidate1 = 0 ;
        int candidate2 = 0 ; 
        for ( int i = 0 ; i < n ; i++){
            if( count1 > 0 && nums[i] == candidate1){
                count1++ ;
            }
            else if ( count2 > 0 && nums[i] == candidate2 ){
                count2++ ;
            }
            else if ( count1 == 0){
                candidate1 = nums[i];
                count1 = 1 ;
            }
            else if( count2 == 0){
                candidate2 = nums[i];
                count2 = 1 ;
            }
            else {
                count1-- ;
                count2-- ;
            }
        }
        //verifying 
        count1 = 0 ;
        count2 = 0 ;
        for( int i = 0 ; i< n ; i++){
            if( nums[i] == candidate1){
                count1++;

            }
            if( nums[i] == candidate2){
                count2++;
            }
        }
        //pushing in new vector 
        vector<int>temp ;
        if( count1 > n/3){
            temp.push_back(candidate1);
        }
        if( count2 > n/3 && candidate1 != candidate2){
            temp.push_back(candidate2);
        }
        return temp ;
    }
};
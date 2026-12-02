class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int i=0;
        int j=1;

     while(j<nums.size()){
        if(nums[i]!=nums[j]){
            nums.erase(nums.begin()+j);
            nums.erase(nums.begin()+i);

        j=1;
        }else{
        
        j++;
        }
     }
         
         return nums[0];
        
    }
};

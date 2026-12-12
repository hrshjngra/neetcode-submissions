class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count=1;
        int el=nums[0];
        int i=1;
        for(i=1;i<nums.size()-1;i++){
            if(nums[i]==el){
                count++;
            }
            else{
                count--;
            }
            if(count==0){
                count=0;
                el=nums[i+1];
            }
        }
        if(nums[i+1]==nums[nums.size()-1]){
            count++;
        }
        else{
            ;
        }
        return el;
    }
};
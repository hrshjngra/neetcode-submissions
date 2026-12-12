class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int,int>>m;
        for(int i=0;i<nums.size();i++){
            m.push_back({nums[i],i});
        }
        vector<int>a;
        sort(nums.begin(),nums.end());
        int low=0;
        int high=nums.size()-1;
        while(low<high){
            int el=nums[low]+nums[high];
            if(el==target){
                a.push_back(nums[low]);
                a.push_back(nums[high]);
                break;
            }
            else if(el>target){
                high--;
            }
            else{
                low++;
            }
        }
        vector<int>ans;
        for(int i=0;i<m.size();i++){
            if(m[i].first==a[0]){
                ans.push_back(m[i].second);
            }
            else if(m[i].first==a[1]){
                ans.push_back(m[i].second);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};

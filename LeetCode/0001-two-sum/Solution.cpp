class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){

        bool is_there=mp.find(target-nums[i])!=mp.end();
        if(is_there){
                return {mp[target-nums[i]],i};
        }
        else{
            mp[nums[i]]=i;
        }


        }
        return {};
    }
};
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> hashmap;
        for(int i=0;i<nums.size();i++){
            int curr=nums[i];
            int x=target-nums[i];
            if(hashmap.count(x)){
                return {hashmap[x],i};
            }

        hashmap[curr]=i;
        }
        return{};
        
    }
};
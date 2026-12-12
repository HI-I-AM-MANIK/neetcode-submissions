class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        unordered_map<int,int>hash;
        for(int i=0;i<n;i++){
            int dif = target-nums[i];
            if(hash.find(dif)!=hash.end()){
                return {hash[dif],i};
            }
            hash.insert({nums[i],i});
        }
        return {};
    }
};

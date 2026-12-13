class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) return 0;
        sort(nums.begin(),nums.end());

        int res=0,curr=nums[0],ans=0,i=0;
        while (i < nums.size() ){
            if(nums[i]!=curr){
                ans=0;
                curr=nums[i];
            }
            while (i < nums.size() && nums[i] == curr) {
                i++;
            }
            ans++;
            curr++;
            res = max(res,ans);
        }
        return res;
    }
};

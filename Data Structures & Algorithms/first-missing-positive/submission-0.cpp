class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int j=1;
        for(auto it :nums){
            // if(it<0){
            //     j=it;
            //     continue;
            // }
            if(it>0 and it==j){
                j++;
            }
        }
        return j;
    }
};
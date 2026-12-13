class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int ans=0,curs=0;
        unordered_map<int,int>ps;
        ps[0]=1;
        for(int it:nums){
            curs+=it;
            int diff= curs-k;
            ans+=ps[diff];
            ps[curs]++;
        }
        return ans;
    }
};
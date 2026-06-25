class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        if(nums.size()==0) return false;
        vector<int> a;
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]==nums[i+1]){
                a.push_back(i);
            }
        }
        return a.size()>=1;
    }
};
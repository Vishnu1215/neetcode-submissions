class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
          vector<int> a;
        a.push_back(1);
        int p1=1;
        for(int i=0;i<nums.size();i++){
            p1=p1*nums[i];
            a.push_back(p1);
        }
        vector<int> b;
        int p2=1;
        for(int i=nums.size()-1;i>=0;i--){
            p2=p2*nums[i];
            b.push_back(p2);
        }
        vector<int> c;
        for(int i=b.size()-1;i>=0;i--){
            c.push_back(b[i]);
        }
        c.push_back(1);
        vector<int> v;
        for(int i=0;i<a.size()-1;i++){
            int l=a[i]*c[i+1];
            v.push_back(l);
        }
        return v;
    }
};

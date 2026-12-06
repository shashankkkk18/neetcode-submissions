class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int prod=1;
        int n=nums.size();
        vector<int>v(n,1);
        for(int i=0;i<n;i++){
            v[i]*=prod;
            prod*=nums[i];
        }

        int drop=1;
        for(int i=n-1;i>=0;i--){
            v[i]*=drop;
            drop*=nums[i];
        }
        return v;
    }
};

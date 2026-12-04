class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>m;
        vector<int>ans;
        int n=nums.size();
        for(int i=0;i<n;i++){
            m[nums[i]]++;
        }

        vector<pair<int,int>>p;
        for(auto it:m){
            p.push_back({it.second,it.first});
        }

        sort(p.rbegin(),p.rend());

        for(int i=0;i<k;i++){
            ans.push_back(p[i].second);
        }
        return ans;
    }
};

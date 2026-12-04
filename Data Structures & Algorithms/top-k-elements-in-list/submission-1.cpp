class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int>ans;
        unordered_map<int,int>m;
        int n=nums.size();
        for(int i=0;i<n;i++){
            m[nums[i]]++;
        }

        vector<pair<int, int>> freq;
        for(auto it:m){
            freq.push_back({it.second, it.first});
        }
        sort(freq.rbegin(), freq.rend());

        for(int i=0; i<k; i++){
            ans.push_back(freq[i].second);
        }
        return ans;
    }
};

class Solution {
public:
    bool isAnagram(string s, string t) {
        int n=s.size(), m=t.size();
        if(n!=m){
            return 0;
        }
        unordered_map<int,int>ms,mt;
        for(int i=0;i<n;i++){
            ms[s[i]]++;
            mt[t[i]]++;
        }
        return ms == mt;
    }
};

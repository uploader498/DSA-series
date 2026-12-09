class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,int>m;
        int index = 0;
        int n=strs.size();
        for(int i=0;i<n;i++){
            string s = strs[i];
            sort(s.begin(),s.end());
            if(m.count(s)){
                continue;
            }
            m[s]=index;
            index++;
        }
        vector<vector<string>>ans(m.size());
        for(int i=0;i<n;i++){
            string s = strs[i];
            sort(s.begin(),s.end());
            ans[m[s]].push_back(strs[i]);
        }
        return ans;
    }
};
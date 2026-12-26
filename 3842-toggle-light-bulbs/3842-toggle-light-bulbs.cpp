class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>map;
        int n=bulbs.size();
        for(int i=0;i<n;i++){
            map[bulbs[i]]++;
        }
        vector<int>ans;
        for(const auto& pair : map){
            if(pair.second%2==0){
                continue;
            }
            ans.push_back(pair.first);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};
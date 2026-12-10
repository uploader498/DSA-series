class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>m;
        for(int i=0;i<nums.size();i++){
            m[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++){
            int val = operations[i][0];
            if(m.count(val)){
                nums[m[val]]=operations[i][1];
                m[operations[i][1]]=m[val];
            }
        }
        return nums;
    }
};
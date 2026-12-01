class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        int j = n-1;
        for(int i=0;i<n;i++){
            if(nums[i]==val){
                while(nums[j]==val && j>i){
                    j--;
                }
                int temp = nums[j];
                nums[j]=nums[i];
                nums[i]=temp;
            }
        }
        int count = 0;
        for(int i=0;i<n;i++){
            if(nums[i]!=val)
            count++;
        }
        return  count;
    }
};
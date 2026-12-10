class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        int m=operations.size();
        unordered_map<int,int> map;
        for(int i=0;i<n;i++)
        {
            map[nums[i]]=i;
        }
        for(int j=0;j<m;j++)
        {
            int i=map[operations[j][0]];
            nums[i]=operations[j][1];
            map[operations[j][1]]=i;
        }
        return nums;
    }
};
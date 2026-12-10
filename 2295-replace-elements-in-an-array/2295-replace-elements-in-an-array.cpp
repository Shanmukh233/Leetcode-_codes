class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        int n=nums.size(),m=op.size();
        vector<int> pos(1000001,-1);
        for(int i=0;i<n;i++){
            pos[nums[i]] = i;
        }

        for(int i=0;i<m;i++){
            int ind = pos[op[i][0]];
            nums[ind] = op[i][1];
            pos[op[i][1]] = ind;
        }

        return nums;
    }
};
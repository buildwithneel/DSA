class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> pos;
        for (int i = 0; i < nums.size(); i++) pos[nums[i]] = i;

        for (auto& op : operations) {
            int idx = pos[op[0]];
            nums[idx] = op[1];
            pos[op[1]] = idx;
            pos.erase(op[0]);
        }

        return nums;
    }
};
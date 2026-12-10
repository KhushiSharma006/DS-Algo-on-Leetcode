

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;

        // Store each number and its current index
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        // Process operations
        for (auto &op : operations) {
            int oldVal = op[0];
            int newVal = op[1];

            int idx = mp[oldVal];

            // Replace the value at that index
            nums[idx] = newVal;

            // Update the map
            mp[newVal] = idx;
            mp.erase(oldVal);
        }

        return nums;
    }
};

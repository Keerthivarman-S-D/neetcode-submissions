class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int,int> prev;
        prev.reserve(n);                       // no rehashing mid-loop
        prev.max_load_factor(0.7f);
        for (int i = 0; i < n; i++) {
            auto it = prev.find(target - nums[i]);
            if (it != prev.end()) return {it->second, i};
            prev.emplace(nums[i], i);          // emplace, not operator[]
        }
        return {};
    }
};

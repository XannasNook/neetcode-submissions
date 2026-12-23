class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> hash;

        for (int i = 0; i < nums.size(); ++i)
        {
            int difference = target - nums[i];
            if (hash.contains(difference))
                return vector<int>({hash[difference], i});
            else
                hash.insert({nums[i], i});
        }
        return vector<int>({});
    }
};

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i = 0, j = numbers.size() - 1;

        while (i < j)
        {
            int test = numbers[i] + numbers[j];
            if (test > target)
                --j;
            else if (test < target)
                ++i;
            else if (test == target)
                return vector<int>({i+1,j+1});
        }
        return vector<int>({});
    }
};

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> result;
        int n = static_cast<int>(nums.size());
        if (n < 3) {
            return result;
        }

        // 1. Sort so duplicates sit together and two pointers can squeeze inward
        sort(nums.begin(), nums.end());

        // 2. Fix the first element nums[i]
        for (int i = 0; i < n - 2; i++) {
            // Smallest number is already positive, so no triplet can sum to 0
            if (nums[i] > 0) {
                break;
            }

            // Skip duplicate first elements
            if (i > 0 && nums[i] == nums[i - 1]) {
                continue;
            }

            // 3. Two pointers for the remaining two numbers
            int left = i + 1;
            int right = n - 1;

            while (left < right) {
                long long sum = static_cast<long long>(nums[i]) + nums[left] + nums[right];

                if (sum < 0) {
                    left++;
                } else if (sum > 0) {
                    right--;
                } else {
                    result.push_back({nums[i], nums[left], nums[right]});

                    // Skip duplicate values for left and right
                    while (left < right && nums[left] == nums[left + 1]) {
                        left++;
                    }
                    while (left < right && nums[right] == nums[right - 1]) {
                        right--;
                    }

                    left++;
                    right--;
                }
            }
        }

        return result;
    }
};
class Solution {
    public:
        int largestSumAfterKNegations(vector<int>& nums, int k) {
                sort(nums.begin(), nums.end());
                        for (int i = 0; i < nums.size() && k > 0 && nums[i] < 0; i++, k--) {
                                    nums[i] = -nums[i];
                                            }
                                                    int minVal = *min_element(nums.begin(), nums.end());
                                                            int sum = accumulate(nums.begin(), nums.end(), 0);
                                                                    return k % 2 == 0 ? sum : sum - 2 * minVal;
                                                                        }
                                                                        };
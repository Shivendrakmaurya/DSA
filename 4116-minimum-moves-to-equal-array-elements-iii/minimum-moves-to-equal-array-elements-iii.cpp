class Solution {
public:
    int minMoves(vector<int>& nums) {
        int m = *max_element(nums.begin(), nums.end());

        int count = 0;
        for (int num : nums) {
            count +=m-num;
        }
        return  count;
    }
};
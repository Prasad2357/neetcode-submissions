class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum = 0;
        int max_sum = nums[0];
        int right =0;

        if(nums.size()==1)
        {
            return nums[0];
        }

        while(right<nums.size())
        {
            if(sum+nums[right]>= nums[right])
            {
                sum += nums[right];
            }
            else
            {
                sum = nums[right];
            }
            max_sum = max(sum, max_sum);
            right++;
        }

        return max_sum;
    }
};

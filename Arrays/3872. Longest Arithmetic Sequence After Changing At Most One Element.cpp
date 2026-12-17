
You are given an integer array nums.

A subarray is arithmetic if the difference between consecutive elements in the subarray is constant.

You can replace at most one element in nums with any integer. Then, you select an arithmetic subarray from nums.

Return an integer denoting the maximum length of the arithmetic subarray you can select.

 

Example 1:

Input: nums = [9,7,5,10,1]

Output: 5

Explanation:

Replace nums[3] = 10 with 3. The array becomes [9, 7, 5, 3, 1].
Select the subarray [9, 7, 5, 3, 1], which is arithmetic because consecutive elements have a common difference of -2.
Example 2:

Input: nums = [1,2,6,7]

Output: 3

Explanation:

Replace nums[0] = 1 with -2. The array becomes [-2, 2, 6, 7].
Select the subarray [-2, 2, 6, 7], which is arithmetic because consecutive elements have a common difference of 4.
 

Constraints:

4 <= nums.length <= 105
1 <= nums[i] <= 105

 //solution
 class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        int result = 3;
        int leng = 2;
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2])
                leng++;
            else
            leng = 2;

         result =  max(result, min(n, leng + 1));
        }

        for (int i = 1; i + 1 < n; i++) {
            int gap = nums[i + 1] - nums[i - 1];
            if (gap % 2 != 0)
                continue;
            int d = gap / 2;
            if (nums[i] - nums[i - 1] == d)
                continue;
            int left = 1;
            for(int j = i-1; j>= 1 && nums[j]-nums[j-1]==d; j--)
            left++;
            int right = 1;
            for(int j = i + 1; j + 1 < n&& nums[j+1]-nums[j]==d; j++)
            right++;
            result = max(result, left + 1 + right);
        }
        return result;
    }
};

t.c. = o(n)

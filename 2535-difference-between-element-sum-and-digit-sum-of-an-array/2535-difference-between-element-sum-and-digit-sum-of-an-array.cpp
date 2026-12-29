class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int n=nums.size();
        int ele=0;

        for(int i=0;i<nums.size();i++){
            ele+=nums[i];
        }

       int totalSum = 0;

        for (int num : nums) {
            while (num > 0) {
                totalSum += num % 10;
                num /= 10;
            }
        }
        
return abs(ele-totalSum);

    }
};
class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {

        long long sum=0;
        long long maxi = 0;

     unordered_map<int, int> freq;

       for(int i = 0; i < k; i++) {
          freq[nums[i]]++;
          sum += nums[i];

          if(freq.size() == k) {
    maxi = max(maxi, sum);
    }
        }

      

        for(int i=k;i<nums.size();i++){
            freq[nums[i]]++;
          sum += nums[i];
          freq[nums[i-k]]--;
           sum-=nums[i-k];
           
          if(freq[nums[i-k]] == 0) {
          freq.erase(nums[i-k]);
           }

          if(freq.size()==k){

             maxi= max(maxi,sum);
           }

        }
      return maxi;
        
    }
};
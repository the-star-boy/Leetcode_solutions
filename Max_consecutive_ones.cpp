class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int currCount =0;
        int maxCount=0;
        int n=nums.size();

        for(int i=0;i<n;i++){
            if(nums[i]==1){
                currCount++;
            }
            if(nums[i]==0){
                currCount=0;
            }

            maxCount=max(maxCount,currCount);
        }

        return maxCount;
        
    }
};

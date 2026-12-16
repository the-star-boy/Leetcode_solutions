class Solution {
public:
    int thirdMax(vector<int>& nums) {
        int n=nums.size();

            int firstMax=INT_MIN;
        for(int i=0;i<n;i++){
            firstMax=max(firstMax,nums[i]);

        }
        nums.erase(remove(nums.begin(),nums.end(),firstMax),nums.end());
        if(nums.size()<2){
            return firstMax;

        }
    

        int secMax=INT_MIN;
        for(int i=0;i<nums.size();i++){
            secMax=max(secMax,nums[i]);

        }
        nums.erase(remove(nums.begin(),nums.end(),secMax),nums.end());
        if(nums.size()<1){
            return firstMax;
        }
        
        
        int thirdMax=INT_MIN;
        for(int i=0;i<nums.size();i++){
            thirdMax=max(thirdMax,nums[i]);

        }

        return thirdMax;
    return 0; 
    }

};

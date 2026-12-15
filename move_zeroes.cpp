class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                nums.erase(nums.begin()+i);
                i--;
                
            }
            
        }
        int count=n-nums.size();
        for(int i=0;i<count;i++){
            nums.push_back(0);
        }
        
    }
};

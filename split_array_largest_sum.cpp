bool isValid(vector<int>& nums,int n,int k,int maxAllowed)
{
    int curr=0,size=1;
    for(int i=0;i<n;i++){
    if(nums[i]>maxAllowed){
        return false;
    }
    if(nums[i]+curr<=maxAllowed){
        curr=curr+nums[i];
        
    }
    else{
        curr=nums[i];
        size++;
    }
    }
    return size>k? false:true;
    
    
}

class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        
        int n=nums.size();

        if(k>n){return -1;}
        int sum=0;
        for(int i=0;i<n;i++){
            
            sum=sum+nums[i];
        }
        int st=0;
        int end=sum;
        int ans=-1;

        while(st<=end){
            int mid=st+(end-st)/2;
            

            if(isValid(nums,n,k,mid)){
                ans=mid;
                end=mid-1;
            }
            else st=mid+1;
        }
    
        return ans;

        
        
    }
};

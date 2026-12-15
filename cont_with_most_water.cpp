class Solution {
public:
    int maxArea(vector<int>& height) {
        int currVol=0;
        int maxVol=0;
        int n=height.size();

        int lp=0;
        int rp=n-1;

        while(lp<rp){
            currVol=(rp-lp)*(min(height[lp],height[rp]));
            maxVol=max(maxVol,currVol);

            if(height[lp]<height[rp]){
                lp++;
            }
            else rp--;
        }

        return maxVol;

        
    }
};

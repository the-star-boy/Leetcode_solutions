class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        int n=candyType.size();

        sort(candyType.begin(),candyType.end());
        int curr=candyType[0];

        vector<int>ans;
        ans.push_back(candyType[0]);

        for(int i=1;i<n;i++){
            if(candyType[i]!=curr){
                ans.push_back(candyType[i]);
                curr=candyType[i];

            }

        }
        int result=ans.size();

        if(result<n/2){
            return result;
        }
        else return n/2;
        
    }
};

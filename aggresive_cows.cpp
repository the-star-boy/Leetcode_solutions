#include <iostream>
#include <vector>
#include<algorithm>
using namespace std;

bool isValid(vector<int>&arr ,int n,int c,int minDis){
    int cows=1,lastStall=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]-lastStall>=minDis){
            cows++;
            lastStall=arr[i];
        }
        if(cows==c){
            return true;
        }
        
    }
    return false;
}




int getDistance(vector<int>&arr ,int n,int c){
    sort(arr.begin(),arr.end());
    
    int maxi=INT16_MIN;
    int mini=INT16_MAX;
    int curr=0;
    for(int i=0;i<n;i++){
    curr=arr[i];
    maxi=max(curr,maxi);
    mini=min(curr,mini);

    
}
int st=0,end=maxi-mini;
int ans=-1;
while(st<=end){
    int mid=st+(end-st)/2;
    
    if(isValid(arr,n,c,mid)){
        st=mid+1;
        ans=mid;
    }
    else end=mid-1;
}
return ans;


}

int main() {
    int n=9,c=3;
    vector<int>arr={1,2,5,3,7,8,4,6,9};

    cout<<getDistance(arr,n,c)<<endl;
    return 0;
    
    
}

class Solution {
public:
    bool isPossible(double speed,vector<int>&piles,int hours){
         
        int n=piles.size();
        double time=0;
        for(int i=0;i<n;i++){
            time=time+ceil((float)piles[i]/speed);
        }
        return time<=hours;

    }
    int minEatingSpeed(vector<int>& piles, int h) {
        
        int n=piles.size();
        int start=1;
        int end=1e9;
        int ans=-1;
        while(start<=end){

            int mid=(start+end)/2;
            if(isPossible(mid,piles,h)){
                ans=mid;
                end=mid-1;
            }
            else{
                start=mid+1;
            }
        }
        return ans;
    }
};

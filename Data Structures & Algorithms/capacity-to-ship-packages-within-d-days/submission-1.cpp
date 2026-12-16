class Solution {
public:
    bool isPossible(vector<int>&weights,int capacity,int days){
        
        int sum=0;
        int timeTaken=0;
        for(int i=0;i<weights.size();i++){
            if(weights[i]>capacity){
                return false;
            }
            if(sum+weights[i]<=capacity){
                sum=sum+weights[i];
            }
            else{
                sum=weights[i];
                timeTaken++;
            }
        }
        timeTaken++;
        return timeTaken<=days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        
        int start=1;
        int end=0;
        for(int i=0;i<weights.size();i++){
            end=end+weights[i];
        }
        int ans=end;
        while(start<=end){

            int mid=(start+end)/2;
            if(isPossible(weights,mid,days)){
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
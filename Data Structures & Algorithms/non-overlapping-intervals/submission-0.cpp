class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        
        sort(intervals.begin(),intervals.end());
        int n=intervals.size();
        vector<int> dp(n,1);
        for(int i=0;i<n;i++){
            for(int j=i-1;j>=0;j--){
                if(intervals[j][1]<=intervals[i][0]){
                    dp[i]=max(dp[i],dp[j]+1);
                }
            }
        }
        int maxi=1;
        for(int i=0;i<n;i++){
            maxi=max(dp[i],maxi);
        }
        cout<<maxi<<endl;
        return n-maxi;
    }
};

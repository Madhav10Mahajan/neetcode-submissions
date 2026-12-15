class Solution {
public:
    int maxProfit(vector<int>& prices) {
        
        int n=prices.size();
        int mini=1e9;
        int maxi=-1e9;
        for(int i=0;i<n;i++){
           mini=min(mini,prices[i]);
           int profit=prices[i]-mini;
           maxi=max(maxi,profit);
        }
        return maxi;
    }
};

class Solution {
public:
    int sumCounts(vector<int>& nums) {
        
        int n=nums.size();
        int ans=0;
        map<int,int> ourmap;
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                ourmap[nums[j]]++;
                ans=ans+pow(ourmap.size(),2);
            }
            ourmap.clear();
        }
        return ans;
    }
};

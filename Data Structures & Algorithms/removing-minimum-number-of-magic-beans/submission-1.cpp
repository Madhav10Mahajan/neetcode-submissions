class Solution {
   public:
    long long minimumRemoval(vector<int>& beans) {
        int n = beans.size();
        vector<long long> prefix(n);
        sort(beans.begin(),beans.end());
        map<int,vector<long long>> ourmap;
        for(int i=0;i<n;i++){
            ourmap[beans[i]].push_back(i);
        }
        prefix[0] = beans[0];
        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + beans[i];
        }
        long long ans=0;
        long long mini=1e10;
        for(int i=0;i<n;i++){
            
            vector<long long> temp=ourmap[beans[i]];
            long long start=temp[0];
            long long end=temp[temp.size()-1];
            long long left=0;
            if(start-1>=0){
                left=prefix[start-1];
            }
            long long right=0;
            if(end+1<n){
                right=prefix[n-1]-prefix[end];
                right=right-(n-1-end)*beans[i]*1LL;
            }
            ans=left+right;
            mini=min(mini,ans);
        }
        return mini;
    }
};

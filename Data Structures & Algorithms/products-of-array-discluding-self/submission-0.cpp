class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
         
        int zeroCount=0;
        int n=nums.size();
        int prod=1;
        for(int i=0;i<n;i++){
            
            if(nums[i]==0){
                zeroCount++;
            }
            else{
                prod=prod*nums[i];
            }
        }
        cout<<zeroCount<<endl;
        cout<<prod<<endl;
        if(zeroCount>=2){
            vector<int> ans(n,0);
            return ans;
        }
        else if(zeroCount==1){
            vector<int> ans(n,0);
            for(int i=0;i<n;i++){
                if(nums[i]==0){
                    ans[i]=prod;
                }
            }
            return ans;
        }
        vector<int> prefix(n,1);
        vector<int> suffix(n,1);
        vector<int> ans(n);
        prefix[0]=nums[0];
        suffix[n-1]=nums[n-1];
        for(int i=1;i<n;i++){
            prefix[i]=prefix[i-1]*nums[i];
        }
        for(int i=n-2;i>=0;i--){
            suffix[i]=suffix[i+1]*nums[i];
        }
        for(int i=1;i<n-1;i++){
            ans[i]=prefix[i-1]*suffix[i+1];
        }
        ans[0]=suffix[1];
        ans[n-1]=prefix[n-2];
        return ans;
    }
};

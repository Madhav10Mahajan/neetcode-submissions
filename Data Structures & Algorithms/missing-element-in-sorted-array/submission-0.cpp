class Solution {
public:
    int missingElement(vector<int>& nums, int k) {
        
        int n=nums.size();
        vector<int> prefix(n,0);
        for(int i=1;i<n;i++){
            int diff=abs(nums[i]-nums[i-1])-1;
            prefix[i]=prefix[i-1]+diff;
        }
        int start=0;
        int end=n-1;
        int index=-1;
        for(int i=0;i<n;i++){
            cout<<prefix[i]<<" ";
        }
        cout<<endl;
        while(start<=end){

            int mid=(start+end)/2;
            if(prefix[mid]<=k){
                index=mid;
                start=mid+1;
            }
            else{
                end=mid-1;
            }
        }
        if(prefix[index]==k){

            while(index-1>=0 && prefix[index-1]==prefix[index]){
                index--;
            }
            return nums[index]-1;
        }
        return k-prefix[index]+nums[index];
        
    }
};

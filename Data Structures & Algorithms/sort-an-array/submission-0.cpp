class Solution {
public:
    void merge(vector<int>&nums,int start,int mid,int end){

        vector<int> a;
        vector<int> b;
        for(int i=start;i<=mid;i++){
            a.push_back(nums[i]);
        }
        for(int i=mid+1;i<=end;i++){
            b.push_back(nums[i]);
        }
        int i=0;
        int j=0;
        int k=start;
        while(i<a.size() && j<b.size()){

            if(a[i]<=b[j]){
                nums[k]=a[i];
                i++;
                k++;
            }
            else{
                nums[k]=b[j];
                k++;
                j++;
            }
        }
        while(i<a.size()){
            nums[k]=a[i];
            i++;
            k++;
        }
        while(j<b.size()){
            nums[k]=b[j];
            j++;
            k++;
        }
    }
    void mergeSort(vector<int>&nums,int start,int end){

        if(start>=end){
            return;
        }
            int mid=(start+end)/2;
            mergeSort(nums,start,mid);
            mergeSort(nums,mid+1,end);
            merge(nums,start,mid,end);
    }
    vector<int> sortArray(vector<int>& nums) {
        
        mergeSort(nums,0,nums.size()-1);
        return nums;
    }
};
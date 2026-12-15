class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        
        double sum=0;
        for(int i=0;i<k;i++){
            sum=sum+arr[i];
        }
        int i=0;
        int j=k-1;
        int n=arr.size();
        int count=0;
        while(i<n-k+1){
            
            double avg=sum/k;
            cout<<i<<" "<<j<<" "<<avg<<endl;
            if(avg>=threshold){
                count++;
            }
            j++;
            sum=sum+arr[j];
            sum=sum-arr[i];
            i++;
        }
        return count;
    }
};
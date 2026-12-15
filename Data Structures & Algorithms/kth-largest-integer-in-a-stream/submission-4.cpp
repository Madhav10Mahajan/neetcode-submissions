class KthLargest {
public:
    priority_queue<int,vector<int>,greater<int>> minheap;
    int k;
    KthLargest(int k, vector<int>& nums) {
        
        this->k=k;
        for(int i=0;i<min(k,(int)nums.size());i++)
        {
            minheap.push(nums[i]);
        }
        for(int i=k;i<nums.size();i++){
            if(nums[i]>minheap.top()){
                minheap.pop();
                minheap.push(nums[i]);
            }
        }
    }
    
    int add(int val) {

        if(minheap.size()!=0){
            
            if(minheap.size()<k){
                minheap.push(val);
            }
            else if(val>minheap.top()){
                minheap.pop();
                minheap.push(val);
            }
            
        }
        else{
            minheap.push(val);
        }
        return minheap.top();
        
    }
};

class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        
        priority_queue<int> maxheap;
        int n=stones.size();
        for(int i=0;i<n;i++){
            maxheap.push(stones[i]);
        }
        while(maxheap.size()>1){

            int a=maxheap.top();
            maxheap.pop();
            int b=maxheap.top();
            maxheap.pop();
            if(a!=b){
                maxheap.push(abs(a-b));
            }
        }
        return maxheap.size()!=0? maxheap.top():0;
    }
};

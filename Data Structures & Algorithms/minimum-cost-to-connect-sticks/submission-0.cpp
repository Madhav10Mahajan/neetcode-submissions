class Solution {
public:
    int connectSticks(vector<int>& sticks) {
        
        priority_queue<int,vector<int>,greater<int>>minheap;
        for(int i=0;i<sticks.size();i++){
            minheap.push(sticks[i]);
        }
        int ans=0;
        while(minheap.size()>=2){
            
            int a=minheap.top();
            minheap.pop();
            int b=minheap.top();
            minheap.pop();
            ans=ans+a+b;
            minheap.push(a+b);
        }
        return ans;
    }
};

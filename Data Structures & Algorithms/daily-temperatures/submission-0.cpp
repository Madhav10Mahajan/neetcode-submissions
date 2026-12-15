class Solution {
public:
    vector<int> nextGreater(vector<int> arr){

        stack<int> s;
        vector<int> ans;
        int i=arr.size()-1;
        while(i>=0){
            
            if(s.size()!=0){
                if(arr[s.top()]>arr[i]){
                    ans.push_back(s.top());
                }
                else{
                    while(s.size()!=0 && arr[s.top()]<=arr[i]){
                        s.pop();
                    }
                    if(s.size()==0){
                        ans.push_back(-1);
                    }
                    else{
                        ans.push_back(s.top());
                    }
                }
            }
            else{
                ans.push_back(-1);
            }
            s.push(i);
            i--;
        }
        reverse(ans.begin(),ans.end());
        for(int i=0;i<ans.size();i++){
            cout<<ans[i]<<" ";
        }
        return ans;
    }
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        
        vector<int> ans=nextGreater(temperatures);
        for(int i=0;i<temperatures.size();i++){

            if(ans[i]==-1){
                ans[i]=0;
            }
            else{
                ans[i]=ans[i]-i;
            }
        }
        return ans;
    }
};

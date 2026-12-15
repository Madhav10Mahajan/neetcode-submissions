class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        
        vector<int> temp=newInterval;
        if(intervals.size()==0){
            return {temp};
        }
        vector<vector<int>> ans;
        if(temp[1]<=intervals[0][0]){
            if(temp[1]==intervals[0][0]){
                ans.push_back({temp[0],intervals[0][1]});
                for(int i=1;i<intervals.size();i++){
                   ans.push_back(intervals[i]);
                }
                return ans;
            }
            ans.push_back(temp);
            for(int i=0;i<intervals.size();i++){
                ans.push_back(intervals[i]);
            }
            return ans;
        }
        else if(temp[0]>=intervals[intervals.size()-1][1]){

            if(temp[0]==intervals[intervals.size()-1][1]){
                for(int i=0;i<intervals.size()-1;i++){
                    ans.push_back(intervals[i]);
                }
                ans.push_back({intervals[intervals.size()-1][0],temp[1]});
                return ans;
            }
            for(int i=0;i<intervals.size();i++){
                ans.push_back(intervals[i]);
            }
            ans.push_back(temp);
            return ans;
        }
        int n=intervals.size();
        int i=0;
        while(i<n && temp[0]>intervals[i][1]){
            ans.push_back(intervals[i]);
            i++;
        }
        vector<int> v(2);
        if(i<n && temp[0]>=intervals[i][0] && temp[0]<=intervals[i][1]){
            v[0]=min(temp[0],intervals[i][0]);
        }
        else{
            v[0]=temp[0];
        }
        while(i<n && temp[1]>intervals[i][1]){
            i++;
        }
        cout<<i<<endl;
        if(i<n && temp[1]>=intervals[i][0] && temp[1]<=intervals[i][1]){
            v[1]=max(temp[1],intervals[i][1]);
            ans.push_back(v);
            i++;
        }
        else{
            v[1]=temp[1];
            ans.push_back(v);
        }
        while(i<n){
            ans.push_back(intervals[i]);
            i++;
        }
        return ans;
    }
};

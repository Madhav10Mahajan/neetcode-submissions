class Solution {
public:
    int findLonelyPixel(vector<vector<char>>& picture) {
        
        int n=picture.size();
        int m=picture[0].size();
        vector<int> row(n,0);
        vector<int> col(m,0);
        for(int i=0;i<n;i++){
            int count=0;
            for(int j=0;j<m;j++){
                if(picture[i][j]=='B')
                {
                    count++;
                }
            }
            row[i]=count;
        }
        for(int j=0;j<m;j++){
            int count=0;
            for(int i=0;i<n;i++){
                if(picture[i][j]=='B'){
                    count++;
                }
            }
            col[j]=count;
        }
        int ans=0;
        for(int i=0;i<n;i++){
            if(row[i]>=2){
                continue;
            }
            for(int j=0;j<m;j++){
                if(picture[i][j]=='B'){
                    if(col[j]==1){
                        ans++;
                    }
                }
            }
        }
        return ans;
    }
};

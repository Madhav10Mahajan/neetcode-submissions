class Solution {
public:
    int maxScore(string s) {
        
        int n=s.size();
        vector<int> ones(n,0);
        vector<int> zeros(n,0);
        if(s[0]=='0'){
            zeros[0]=1;
        }
        else{
            ones[0]=1;
        }
        for(int i=1;i<n;i++){
            if(s[i]=='0'){
                zeros[i]=zeros[i-1]+1;
                ones[i]=ones[i-1];
            }
            else{
                ones[i]=ones[i-1]+1;
                zeros[i]=zeros[i-1];
            }
        }
        int maxi=0;
        for(int i=0;i<n-1;i++){
            int leftScore=zeros[i];
            int rightScore=ones[n-1]-ones[i];
            int totScore=leftScore+rightScore;
            maxi=max(maxi,totScore);
        }
        return maxi;

    }
};
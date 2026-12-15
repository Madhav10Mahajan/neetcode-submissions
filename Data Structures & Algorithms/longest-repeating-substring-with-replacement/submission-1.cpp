class Solution {
public:
    int helper(map<char,int>&ourmap){

        auto it=ourmap.begin();
        int maxi=0;
        while(it!=ourmap.end()){
            maxi=max(maxi,it->second);
            it++;
        }
        return maxi;
    }
    int characterReplacement(string s, int k) {
        
        int n=s.size();
        map<char,int> ourmap;
        int i=0;
        int j=0;
        int maxi=0;
        while(j<n){

            ourmap[s[j]]++;
            int len=j-i+1;
            int freq=helper(ourmap);
            if(len-freq<=k){
                maxi=max(maxi,len);
            }
            else{
                while((j-i+1)-helper(ourmap)>k && i<=j){
                    ourmap[s[i]]--;
                    if(ourmap[s[i]]==0){
                        ourmap.erase(s[i]);
                    }
                    i++;
                }
            }
            j++;
        }
        return maxi;
    }
};

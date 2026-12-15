class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int m) {
        
        int n=hand.size();
        if(n%m!=0){
            return false;
        }
        map<int,int> ourmap;
        for(int i=0;i<n;i++){
            ourmap[hand[i]]++;
        }
        int mini=ourmap.begin()->first;
        int count=0;
        while(ourmap.size()!=0){
           while(ourmap.find(mini)!=ourmap.end() && count!=m){
                cout<<mini<<" ";
                ourmap[mini]--;
                if(ourmap[mini]==0){
                    ourmap.erase(mini);
                }
                count++;
                mini++;
           }
           cout<<endl;
           cout<<count<<endl;
           if(count!=m){
            return false;
           }
           count=0;
           if(ourmap.size()!=0){
             mini=ourmap.begin()->first;
           }
        }
        return true;
    }
};

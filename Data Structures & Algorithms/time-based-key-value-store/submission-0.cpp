class TimeMap {
public:
    map<string,vector<pair<int,string>>> ourmap;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        
        pair<int,string> p={timestamp,value};
        ourmap[key].push_back(p);
    }
    
    string get(string key, int timestamp) {
        
        vector<pair<int,string>> temp=ourmap[key];
        int start=0;
        int end=temp.size()-1;
        int index=-1;
        while(start<=end){

            int mid=(start+end)/2;
            if(temp[mid].first<=timestamp){
                index=mid;
                start=mid+1;
            }
            else{
                end=mid-1;
            }
        }
        if(index!=-1){
            return temp[index].second;
        }
        return "";
    }
};

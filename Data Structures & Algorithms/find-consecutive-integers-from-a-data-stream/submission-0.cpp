class DataStream {
   public:
    vector<int> v;
    int target;
    map<int, int> ourmap;
    int i = -1;
    int j = -1;
    int window;
    DataStream(int value, int k) {
        target = value;
        window = k;
    }

    bool consec(int num) {
        v.push_back(num);
        ourmap[num]++;
        if(i==-1 && j==-1){
            i++;
            j++;
        }
        else{
            j++;
        }
        if (j - i + 1 >= window) {
            while (j - i + 1 > window) {
                ourmap[v[i]]--;
                if (ourmap[v[i]] == 0) {
                    ourmap.erase(v[i]);
                }
                i++;
            }
            auto it = ourmap.begin();
            if (ourmap.size() == 1 && it->first == target) {
                return true;
            }
        }
        return false;
    }
};

/**
 * Your DataStream object will be instantiated and called as such:
 * DataStream* obj = new DataStream(value, k);
 * bool param_1 = obj->consec(num);
 */

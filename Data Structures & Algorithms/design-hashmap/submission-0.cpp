class MyHashMap {
   public:
    int n=1000000+10;
    vector<int> v;
    MyHashMap() {
        v.resize(n,-1);
    }

    void put(int key, int value) { v[key] = value; }

    int get(int key) {
        int num = v[key];
        return num;
    }

    void remove(int key) { v[key] = -1; }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */
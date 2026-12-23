class MyHashSet {
    vector<bool> hsh;
public:
    MyHashSet() {
        hsh.resize(1000001, false);
    }
    
    void add(int key) {
        hsh[key] = true;
    }
    
    void remove(int key) {
        hsh[key] = false;
    }
    
    bool contains(int key) {
        return hsh[key];
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */
class TimeMap {
public:

    unordered_map<string , vector<pair<int , string>>> data;

    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        data[key].push_back(make_pair(timestamp , value));
    }
    
    string get(string key, int timestamp) {
        auto it = data.find(key);
        if(it == data.end()) return "";

        auto &v = it->second;

        int l = 0 , r = v.size() - 1;
        int i = -1;
        while(l <= r){
            int mid = l + (r - l) / 2;
            if(v[mid].first <= timestamp){
                i = mid;
                l = mid + 1;
            }
            else{
                r = mid - 1;
            }
        }
        return i == -1 ? "" : v[i].second;
    }

    
};

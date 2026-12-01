class TimeMap {
public:

    unordered_map<string , unordered_map<int , string>> data;
    unordered_map<string , vector<int>> prev_timestamps;

    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        data[key][timestamp] = value;
        prev_timestamps[key].push_back(timestamp);
    }
    
    string get(string key, int timestamp) {
        if(data.find(key) == data.end()) return "";
        auto it = upper_bound(prev_timestamps[key].begin() , prev_timestamps[key].end() , timestamp);
        if(it == prev_timestamps[key].begin()){
            return "";
        }
        it--;
        return data[key][*it];
    }
};

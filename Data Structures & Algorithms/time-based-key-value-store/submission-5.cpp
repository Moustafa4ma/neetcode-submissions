class TimeMap {
public:

    unordered_map<string , vector<pair<int , string>>> data;

    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        data[key].push_back(make_pair(timestamp , value));
    }
    
    string get(string key, int timestamp) {
        if(data.find(key) == data.end()) return "";

        int l = 0 , r = data[key].size() - 1;
        string ans = "";
        while(l <= r){
            int mid = l + (r - l) / 2;
            if(data[key][mid].first <= timestamp){
                ans = data[key][mid].second;
                l = mid + 1;
            }
            else{
                r = mid - 1;
            }
        }
        return ans;
    }

    
};

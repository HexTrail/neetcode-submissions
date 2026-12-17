class TimeMap {
    unordered_map<string, vector<pair<int, string>>> mp;
public:
    TimeMap() {
        mp.clear();
    }
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        auto &vec = mp[key];
        if(vec.size()==0) return "";
        int r = vec.size()-1, l = 0;
        string currentBest = "";
        while(l<=r){
            int m = (l+r)/2;
            int t  = vec[m].first;
            if(t==timestamp) return vec[m].second;
            else if(t<timestamp){
                currentBest = vec[m].second;
                l = m+1;
            }
            else r=m-1;
        }
        return currentBest;
    }

};

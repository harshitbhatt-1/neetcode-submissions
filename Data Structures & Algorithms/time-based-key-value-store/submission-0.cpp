class TimeMap {
public:
    unordered_map<string, vector<pair<int, string>>> mp;

    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        if (mp.find(key) == mp.end()) {
            return "";
        }

        auto &v = mp[key];

        int l = 0;
        int r = v.size() - 1;
        string ans = "";

        while (l <= r) {
            int mid = l + (r - l) / 2;

            if (v[mid].first <= timestamp) {
                // This timestamp is valid.
                ans = v[mid].second;

                // Maybe there is a later valid timestamp.
                l = mid + 1;
            }
            else {
                // Timestamp is too large.
                r = mid - 1;
            }
        }

        return ans;
    }
};
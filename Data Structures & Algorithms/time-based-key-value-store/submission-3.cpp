    class TimeMap {
    unordered_map<string, vector<pair<int, string>>> mp;
    public:
        
        TimeMap() {
            mp={};
        }
        
        void set(string key, string value, int timestamp) {
            mp[key].push_back({timestamp, value});
        }
        
        string get(string key, int timestamp) {
            auto it=mp.find(key);
            if(it==mp.end()) return "";
            const auto& arr=it->second;
            string ans="";
            int l=0, r=arr.size()-1;
            while(l<=r){
                int mid=l+(r-l)/2;
                if(timestamp<arr[mid].first) r=mid-1;
                else if(timestamp>=arr[mid].first) {
                    l=mid+1;
                    ans=arr[mid].second;
                }
            }
            return ans;
        }
    };

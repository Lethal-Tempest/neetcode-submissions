class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n=speed.size();
        vector<pair<int, double>> jump(n);
        for(int i=0;i<n;i++){
            jump[i]={position[i], ((double)(target-position[i])/speed[i])};
        }
        sort(jump.begin(), jump.end(), [&](pair<int, double> a, pair<int, double> b){
            return a.first>b.first;
        });
        double nextmax=0;
        int ans=0;
        for(auto [pos, time]: jump){
            if(time>nextmax){
                nextmax=time;
                ans++;
            }
            // cout<<pos<<" "<<time<<" "<<ans<<" "<<time<<" "<<nextmax<<endl;
        }
        return ans;
    }
};

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> mp;
        int l=0, r=0, n=s.size(), ans=0;
        while(r<n){
            while(r<n && (!mp.count(s[r]) || mp[s[r]]==0)){
                mp[s[r]]++;
                r++;
            }
            ans=max(ans, r-l);
            while(l<r && s[l]!=s[r]){
                mp[s[l]]--;
                l++;
            }
            mp[s[l]]--;
            l++;
        }
        return ans;
    }
};

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int m=s1.size(), n=s2.size();
        if(m>n) return false;
        vector<int> freq(26, 0);
        for(int i=0;i<m;i++) freq[s1[i]-'a']++;
        for(int i=0;i<m;i++) freq[s2[i]-'a']--;
        int check=0;
        for(int i=0;i<26;i++) if(freq[i]!=0) check++;
        // cout<<check<<endl;
        if(check==0) return true;
        for(int i=m;i<n;i++){
            if (s2[i - m] == s2[i]) continue;
            freq[s2[i-m]-'a']++;
            freq[s2[i]-'a']--;
            if (freq[s2[i-m]-'a']==0) check--;
            else if (freq[s2[i-m]-'a']==1) check++;
            if(freq[s2[i]-'a']==0) check--;
            else if(freq[s2[i]-'a']==-1) check++;
            // cout<<check<<endl;
            if(check==0) return true;
        }
        return false;
    }
};

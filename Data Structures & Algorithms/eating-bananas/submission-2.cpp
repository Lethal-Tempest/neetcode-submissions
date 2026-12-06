class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        sort(piles.begin(), piles.end());
        int n=piles.size();
        int l=1, r=piles[n-1], ans=-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            int k=mid;
            long long hrs=0;
            for(int& pile: piles) hrs+=(long long)((pile+k-1)/k);
            // cout<<k<<" "<<hrs<<endl;
            if(hrs<=h) {r=mid-1; ans=k;}
            else {l=mid+1;}
        }
        return ans;
    }
};

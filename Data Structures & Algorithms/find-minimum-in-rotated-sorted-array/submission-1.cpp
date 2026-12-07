class Solution {
public:
    int findMin(vector<int> &nums) {
        int l=0, r=nums.size()-1, ans=nums[0];
        while(l<=r){
            int mid=l+(r-l)/2;
            // cout<<l<<" "<<mid<<" "<<r<<endl;
            if(nums[mid]>=ans){
                l=mid+1;
            }
            else{
                ans=nums[mid];
                r=mid-1;
            }
        }
        return ans;
    }
};

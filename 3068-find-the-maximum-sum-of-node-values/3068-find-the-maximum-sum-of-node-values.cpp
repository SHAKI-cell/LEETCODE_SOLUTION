class Solution {
public:
  typedef long long ll;
    long long maximumValueSum(vector<int>& nums, int k, vector<vector<int>>& edges) {
        ll n=nums.size();
        ll count=0;
        int minnuksan=INT_MAX;
        ll sum=0;
        for(ll num:nums){
            if((num ^ k)>num){
                count++;
                sum+=(ll)num ^ k;
            } else{
                sum+=(ll)num;
            }
            minnuksan=min((ll)minnuksan,abs(num-(num ^ k)));
        }
        if(count%2==0){
            return sum;
        }
        return sum-minnuksan;
    }
};
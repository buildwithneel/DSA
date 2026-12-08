class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long total =0;
        for(int x:nums) total+=x;
        long long left=0;
        long long best=LLONG_MAX;
        int ans=0;
        for(int i=0;i<n;i++){
            left+=nums[i];
            long long leftAvg=left/(i+1);
            long long rightAvg=(i+1<n)?(total-left)/(n-i-1):0;
            long long diff=llabs(leftAvg-rightAvg);
            if(diff<best){
                best=diff;
                ans=i;
            }
        }
        return ans;
    }
};
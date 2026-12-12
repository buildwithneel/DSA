class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long first=0,second=0;
        for(int x:nums){
            long long a=abs(x);
            if(a>first){
                second=first;
                first=a;
            }else if(a>second){
                second=a;
            }
        }
        return first*second*100000;
    }
};
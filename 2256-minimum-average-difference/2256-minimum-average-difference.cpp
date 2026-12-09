class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long l=0;
        long long r=0;
        long long fin = LLONG_MAX;
        int n=nums.size();
        long long t=0;
        for(auto x:nums){
            t+=x;
        }
        int idx=0;
        
        for(int i=0;i<n;i++){
            l+=nums[i];
            r=t-l;

            int la=l/(i+1);
            int ra=(i==n-1)?0:r/(n-i-1);
            long long diff=llabs(la-ra);
            if(fin>diff){
                fin=diff;
                idx=i;
            }

        }
        return idx;
    }
};
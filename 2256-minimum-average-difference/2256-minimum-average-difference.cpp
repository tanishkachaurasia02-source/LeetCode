class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            sum=sum+nums[i];
        }
        long long lsum=0;
        long long mindiff=LLONG_MAX;
        int ans=0;
        for(int i=0;i<n;i++){
            lsum+=nums[i];
            long long rsum=sum-lsum;
            long long lavg=lsum/(i+1);
            long long ravg=0;
            if(i!=n-1){
                ravg=rsum/(n-i-1);
            }
            long long diff=abs(lavg-ravg);
            if(diff<mindiff){
                mindiff=diff;
                ans=i;
            }
        }
        return ans;
    }
};
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
       long long total = 0,prefix = 0;
       int ans = 0;
       long long min = LLONG_MAX;
       for(int x:nums){
        total += x;
       }
       for(int i=0;i<n;i++){
        prefix += nums[i];
        long long preAvg = prefix/(i+1);
        long long suffix = total-prefix;
        long long sufAvg = 0;
        if(i!=n-1){
            sufAvg  = suffix/(n-i-1);
        }
        long long diff = abs(preAvg-sufAvg);
   if(diff<min){
    min = diff;
    ans = i;
   }
}
return ans;
    }
};
class Solution {
public:
    long long findTheArrayConcVal(vector<int>& nums) {
        int i=0;
        int j= nums.size()-1;
        long long sum=0;
        while(i<=j){
        if(i==j) sum += nums[i];
        else{
            string s = to_string(nums[i])+ to_string(nums[j]);
            sum += stoll(s);
        }
        i++;
        j--;
        }
        return sum;
    }
};
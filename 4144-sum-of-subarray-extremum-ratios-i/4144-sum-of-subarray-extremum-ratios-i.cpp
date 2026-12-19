class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double result=0;
        for(int i=0;i<nums.size();i++){
            double mid=0;
            int max_sub = nums[i];
            int min_sub = nums[i];

            for (int j=i;j<nums.size();j++){
                max_sub=max(max_sub,nums[j]);
                min_sub=min(min_sub,nums[j]);
                mid=(double)max_sub/min_sub;
                result+=mid;
            }
            
        }
        return result;
    }
};
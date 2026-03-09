class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if(k<=1){
            return 0;
        }
        int n = nums.size();
        int l = 0;
        int r = 0;
        int product = 1;
        int answer = 0;
        for(r= 0; r<n; r++){
            product = nums[r]*product;

            while(product >= k){
                product = product/nums[l];
                l++;
            }
             answer = (r-l+1)+answer;
        }
        return answer;
    }
};
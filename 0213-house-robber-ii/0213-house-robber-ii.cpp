class Solution {
public:
    int rob(vector<int>& nums) {

        if(nums.size()==1){
            return nums[0];
        }

        int curr=0;
        int prev=0;
        for(int i=1; i<nums.size(); i++){
            int temp = max(curr, prev + nums[i]);
            prev = curr;
            curr = temp;
        }
         int case1= curr;
         prev=0;
         curr=0;
        for(int i=0; i<nums.size() - 1; i++){
            int temp = max(curr , prev + nums[i]);
            prev = curr;
            curr = temp;
        }
       int case2=curr;
        return max(case1,case2);
    }
};
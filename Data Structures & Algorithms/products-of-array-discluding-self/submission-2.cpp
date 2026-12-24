class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        int prod_without_zero = 1;
        int count_z = 0;


        for (int &num : nums){
            if(num==0){
                count_z++;
            }else{
                prod_without_zero *= num;
            }
        }

        vector<int> res(n);

        for(int i = 0; i<n; i++){
            int num = nums[i];
            if(num!=0){
                if(count_z>0){
                    res[i] = 0;
                }else{
                    res[i] = prod_without_zero/num;
                }
            }else{
                if(count_z>1){
                  res[i] = 0;  
                }else{
                    res[i] = prod_without_zero;
                }
            }
        }
        return res;
    }
};

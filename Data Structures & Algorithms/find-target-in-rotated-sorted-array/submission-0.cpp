class Solution {
public:

    int findPivot(vector<int> nums, int n){
        int s = 0, e = n-1;

        while(s<e){
            int mid = s + (e-s)/2;

            if(nums[mid]>nums[e]){
                s = mid + 1;
            }
            else{
                e = mid;
            }
        }
        return e;
    }

    int binarySearch(int s, int e , vector<int>nums, int target){
        while(s<=e){
            int mid = s + (e-s)/2;

            if(nums[mid]<target){
                s = mid + 1;
            }
            else if(nums[mid]>target){
                e = mid -1 ;
            }
            else{
                return mid;
            }
        }
        return -1;
    }

    int search(vector<int>& nums, int target) {
        int n = nums.size();

        int pivot_index = findPivot(nums , n);

        int idx = binarySearch(0,pivot_index-1, nums,target);  // left side

        if(idx!=-1){
            return idx;
        }

        idx = binarySearch(pivot_index,n-1,nums,target); // right side

        return idx; 
    }
};

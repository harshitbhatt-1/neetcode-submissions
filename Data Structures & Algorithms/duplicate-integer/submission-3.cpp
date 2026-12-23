class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set <int> s;

        for(int i = 0; i<nums.size(); i++){
            if(s.find(nums[i])!=s.end()) return true;

            s.insert(nums[i]);    
        }
        return false;
    }
};

// Space Complexity: O(n)

// In the worst case, all n elements are unique, so the set stores n elements.

// We are using uno set here cause searching become 1 instead of n which is in array case

// - vector → Dynamic array.
// - set → Unique + Sorted. O(logn)
// - unordered_set → Unique + Unsorted + Fast searching. O(1)
class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int k = 0; // Pointer for elements not equal to val

        for (int i = 0; i < nums.size(); i++) {
            // If the current element is not the target value
            if (nums[i] != val) {
                nums[k] = nums[i]; // Move it to the front
                k++;
            }
        }

        return k; // k is the count of elements remaining
    }
};

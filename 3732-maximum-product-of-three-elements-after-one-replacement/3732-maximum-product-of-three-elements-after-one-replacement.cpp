class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        // storing abs value bcs we can always get answer as +ve by multipling by -ve max
        int largest = 0;
        int second_largest = 0;
        
        for (int i = 0; i < nums.size(); i++) {
            if (abs(nums[i]) > abs(largest)) {
                second_largest = largest;
                largest = abs(nums[i]);
            } else if (abs(nums[i]) > abs(second_largest)){
                second_largest = abs(nums[i]);
            }
        }
        return 1LL * largest * second_largest * 100000LL;
    }
};
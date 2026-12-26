
class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {

        int n = nums.size();

        // Edge Case 1: Agar array mein sirf ek element hai
        if(n == 1) return nums[0];

        // Edge Case 2: Agar first element hi unique hai
        if(nums[0] != nums[1]) return nums[0];

        // Edge Case 3: Agar last element hi unique hai
        if(nums[n-1] != nums[n-2]) return nums[n-1];

        int low = 1;
        int high = n - 2;

        while(low <= high) {

            int mid = low + (high - low) / 2;

            // Agar mid wala element apne dono neighbours
            // se different hai, toh wahi answer hai
            if(nums[mid] != nums[mid-1] &&
               nums[mid] != nums[mid+1]) {
                return nums[mid];
            }

            // Ab check karenge ki hum kis half mein hain

            // EVEN-ODD pattern:
            // Agar mid even hai aur mid == mid+1
            // Toh left half mein pairs sahi hain
            // Unique element right half mein hoga
            if((mid % 2 == 0 && nums[mid] == nums[mid+1]) ||
               (mid % 2 == 1 && nums[mid] == nums[mid-1])) {

                // Left half sorted pattern follow kar raha hai
                // Isliye answer right side mein search karenge
                low = mid + 1;
            }

            else {
                // Pairing pattern break ho gaya hai
                // Isliye unique element left side mein hoga
                high = mid - 1;
            }
        }

        return -1;
    }
};


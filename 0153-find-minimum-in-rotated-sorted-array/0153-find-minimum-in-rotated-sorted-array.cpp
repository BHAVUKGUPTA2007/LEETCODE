class Solution {
public:
    int findMin(vector<int>& arr) {
        int n = arr.size();
        int low = 0, high = n-1;
        int ans = INT_MAX;

        while(low <= high) {
            int mid = low + (high-low)/2;

            // If entire search space is sorted
            if(arr[low] <= arr[high]) {
                ans = min(ans, arr[low]);
                break;
            }

            // Left half is sorted
            if(arr[low] <= arr[mid]) {
                ans = min(ans, arr[low]);
                low = mid+1;
            }

            // Right half is sorted
            else {
                ans = min(ans, arr[mid]);
                high = mid-1;
            }
        }

        return ans;
    }
};
//pehle jo sorted h uska lowest element pick kro or ans mai store krdo and baki ko eleminate kro...abb aaise he dusra sorted dundho uska min usthao or comapare kro purane min se .finaaaly final min element return krdo
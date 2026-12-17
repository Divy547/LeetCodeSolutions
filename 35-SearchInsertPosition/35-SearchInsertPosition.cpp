// Last updated: 12/17/2026, 3:56:44 PM
1class Solution {
2public:
3    int searchInsert(vector<int>& nums, int target) {
4        int low = 0;
5        int high = nums.size() - 1;
6        int mid = low + (high - low) / 2;
7        int ans;
8        while (low <= high) {
9            int mid = low + (high - low) / 2;
10            if (nums[mid] == target) {
11                return mid;
12            } else if (nums[mid] > target) {
13                high = mid - 1;
14            } else {
15                low = mid + 1;
16            }
17        }
18        cout<<low<<" "<<high<<" "<<mid;
19        return low;
20    }
21};
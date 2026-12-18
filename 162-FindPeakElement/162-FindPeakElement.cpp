// Last updated: 12/19/2026, 4:39:31 AM
1class Solution {
2public:
3    int findPeakElement(vector<int>& nums) {
4        int low = 0;
5        int high = nums.size() - 1;
6        while (low < high) {
7            int mid = low + (high - low) / 2;
8
9            
10            if (nums[mid] > nums[mid + 1]) {
11                high = mid;
12            } else if (nums[mid] < nums[mid + 1]) {
13                low = mid + 1;
14            }
15            // else if (nums[mid] < nums[mid - 1]) {
16            //     high = mid - 1;
17            // }
18        }
19        return low;
20    }
21};
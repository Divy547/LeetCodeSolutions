// Last updated: 12/19/2026, 6:01:49 AM
1class Solution {
2public:
3    int PeakIndex(vector<int>& nums) {
4        int n = nums.size();
5        int low = 0, high = n - 1;
6        while (low < high) {
7            int mid = low + (high - low) / 2;
8            if (nums[mid] > nums[high])
9                low = mid + 1;
10            else
11                high = mid;
12        }
13        
14        return (low - 1 + n) % n;
15    }
16
17    int search(vector<int>& nums, int target) {
18        int mid = PeakIndex(nums);
19        cout << nums[mid] << endl;
20        if (nums[mid] == target) {
21            return mid;
22        }
23        int low = 0;
24        int high = mid - 1;
25        while (low <= high) {
26            int mid = low + (high - low) / 2;
27            if (nums[mid] == target) {
28                return mid;
29            } else if (nums[mid] > target) {
30                high = mid - 1;
31            } else {
32                low = mid + 1;
33            }
34        }
35        
36
37        low = mid + 1;
38        high = nums.size() - 1;
39        while (low <= high) {
40            int mid = low + (high - low) / 2;
41            if (nums[mid] == target) {
42                return mid;
43
44            } else if (nums[mid] > target) {
45                high = mid - 1;
46            } else {
47                low = mid + 1;
48            }
49        }
50
51
52        return -1;
53    }
54};
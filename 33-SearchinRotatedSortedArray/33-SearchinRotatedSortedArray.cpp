// Last updated: 12/19/2026, 5:37:39 AM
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
13        // low is now the index of the smallest element,
14        // so the largest sits just before it (wrapping around if there's no
15        // rotation)
16        return (low - 1 + n) % n;
17    }
18
19    int search(vector<int>& nums, int target) {
20        int mid = PeakIndex(nums);
21        cout << nums[mid] << endl;
22        if (nums[mid] == target) {
23            return mid;
24        }
25        int low = 0;
26        int high = mid - 1;
27        while (low <= high) {
28            int mid = low + (high - low) / 2;
29            if (nums[mid] == target) {
30                return mid;
31            } else if (nums[mid] > target) {
32                high = mid - 1;
33            } else {
34                low = mid + 1;
35            }
36        }
37        cout << low << " " << high << " " << mid << endl;
38
39        low = mid + 1;
40        high = nums.size() - 1;
41        while (low <= high) {
42            int mid = low + (high - low) / 2;
43            if (nums[mid] == target) {
44                return mid;
45
46            } else if (nums[mid] > target) {
47                high = mid - 1;
48            } else {
49                low = mid + 1;
50            }
51        }
52        cout << low << " " << high << " " << mid;
53
54        return -1;
55    }
56};
// Last updated: 12/19/2026, 3:17:21 AM
1class Solution {
2public:
3    int peakIndexInMountainArray(vector<int>& arr) {
4        int low = 0;
5        int high = arr.size() - 1;
6        while (low <= high) {
7            int mid = low + (high - low) / 2;
8            
9            if(arr[mid] > arr[mid + 1] and arr[mid] > arr[mid - 1]){
10                return mid;
11            }else if (arr[mid] < arr[mid + 1] ) {
12                low = mid + 1;
13            }else if (arr[mid] < arr[mid - 1]) {
14                high = mid - 1;
15            } else{
16                continue;
17            }
18        }
19        return -1;
20    }
21};
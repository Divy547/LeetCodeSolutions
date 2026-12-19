// Last updated: 12/20/2026, 12:02:13 AM
1class Solution {
2public:
3    int PeakIndex(vector<int>& nums){
4        int n = nums.size();
5        int low = 0;
6        int high = n - 1;
7        while(low < high){
8            int mid = low + (high - low)/2;
9            if(nums[mid]>nums[high]){
10                low = mid + 1;
11            }else{
12                high = mid;
13            }
14        }
15        return (low - 1 + n)%n;
16    }
17    int findMin(vector<int>& nums) {
18        int n = nums.size();
19        int index = PeakIndex(nums);
20        cout<<nums[index];
21        
22        return nums[(index + 1)%n];
23    }
24};
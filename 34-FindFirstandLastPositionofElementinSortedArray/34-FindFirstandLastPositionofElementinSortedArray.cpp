// Last updated: 12/17/2026, 3:53:22 PM
1class Solution {
2public:
3    vector<int> searchRange(vector<int>& nums, int target) {
4        int low = 0;
5        int high = nums.size() - 1;
6        int mid = low + (high-low) / 2;
7        vector<int> ans = {-1, -1};
8        while(low <= high){
9            int mid = low + (high-low) / 2;
10            if (nums[mid] == target){
11                high = mid - 1;
12                ans[0] = mid;
13            }else if(nums[mid] > target){
14                high = mid - 1;
15            }else{
16                low = mid + 1;
17            }
18            
19        }
20        //cout<<low<<" "<<high<<" "<<mid<<endl;
21        
22        low = 0;
23        high = nums.size() - 1;
24        mid = low + (high-low) / 2;
25        while(low <= high){
26            int mid = low + (high-low) / 2;
27            if (nums[mid] == target){
28                low = mid + 1;
29                ans[1] = mid;
30            }else if(nums[mid] > target){
31                high = mid - 1;
32            }else{
33                low = mid + 1;
34            }
35        }
36        //cout<<low<<" "<<high<<" "<<mid;
37        
38        
39        return ans;
40    }
41};
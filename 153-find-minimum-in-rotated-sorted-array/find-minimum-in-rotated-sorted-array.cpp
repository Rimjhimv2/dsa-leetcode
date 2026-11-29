// class Solution {
// public:
//     int findMin(vector<int>& arr) {
//         int n = arr.size();
//         int low = 0;
//         int high = n-1;
//         int ans = INT_MAX;
//         while(low<=high){

//             //phle pura array mai dkho by any chance sare sorted ho element 

//             //Pehle check karo current range already sorted hai kya
//             if(arr[low] <= arr[high]){
//                 ans = min(ans,arr[low]);
//                 break;
//             }

//             //ab mid calculate karooo
//             int mid = low + (high-low)/2;
            
//             //left part sort ho usme min ho element
//            if(arr[low] <= arr[mid]){
//                 ans= min(ans,arr[low]);
//                 //ab right mai jao ;
//                 low = mid + 1;
//             }
//             //right part sorted ho usme min ho element 

//             else{
//                 //rght sorted part mai dekh rahe hai and usme minimum find kar rahe or fir left jao ki usme minimum ho sakta hai 
//                 ans = min(ans,arr[mid]);
//                 high = mid-1;
//             }
//         }
//         return ans;
//     }
// };


class Solution {
public:
   int findMin(vector<int>& nums) {
int n = nums.size();
        int low = 0;
        int high = n-1;
        int ans = INT_MAX;
        while(low <= high ){
            int mid = low + ( high - low)/2;

           
            if(nums[low] <= nums[mid]){
               ans = min(ans , nums[low]);
                    low = mid+1;
                }
               
           
            else{
                  ans = min(ans , nums[mid]);
                    high = mid-1;
            }
        }
        return ans;


        }
 };

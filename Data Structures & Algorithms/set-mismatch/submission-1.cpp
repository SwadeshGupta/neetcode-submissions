// class Solution {
// public:
//     vector<int> findErrorNums(vector<int>& nums) {
//         int n=nums.size();
//         sort(nums.begin(),nums.end());
//         int i=0;
//         int j=1;
//         int repeating;
//         while(i<j){
//             int ans=nums[i]^nums[j];
//             if(ans==0){
//                 repeating=nums[i];
//                 break;
//             }
//             i++;
//             j++;
//         }
//         int sn=n*(n+1)/2;
//         int s=0;

//         for(int i=0;i<n;i++){
//             s+=nums[i];
//         }
//         int diff=sn-s;
//         int missing=abs(repeating+diff);
//         return {repeating ,missing};
//     }
// };
class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        long long n = nums.size();
        long long sn = n * (n + 1) / 2;
        long long s2n = (n * (n + 1) * (2 * n + 1)) / 6;
        long long s = 0;
        long long s2 = 0;
        for (int i = 0; i < n; i++) {
            s += nums[i];
            s2 += long(nums[i]) * long(nums[i]);
        }
        long long val1 = s - sn;
        long long val2 = s2 - s2n;
        val2 = val2 / val1;
        long long x = (val1 + val2) / 2;
        long long y = x - val1;
        return {int(x), int(y)};
    }
};


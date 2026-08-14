class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
         int n=nums.size();
        sort(nums.begin(),nums.end());
        int i=0;
        int j=1;
        int repeating;
        while(i<j){
            int ans=nums[i]^nums[j];
            if(ans==0){
                repeating=nums[i];
                break;
            }
            i++;
            j++;
        }
        int sn=n*(n+1)/2;
        int s=0;

        for(int i=0;i<n;i++){
            s+=nums[i];
        }
        int diff=sn-s;
        int missing=abs(repeating+diff);
        return {repeating ,missing};
    }
};
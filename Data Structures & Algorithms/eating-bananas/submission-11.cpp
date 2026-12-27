class Solution {
public:
    int func(vector<int>& piles, int hours){
        int th=0;
        for(int i=0;i<piles.size();i++){
            th+=ceil(double(piles[i])/double(hours));
        }
        return th;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int high=*max_element(piles.begin(),piles.end());
        
        while(low<high){
            int mid=low+(high-low)/2;
            int total_hours=func(piles,mid);
            if(total_hours<=h){
                high=mid;
            }else{
                low=mid+1;
            }

        }
        return low;
    }
};

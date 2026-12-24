class Solution {
public:
    int jump(vector<int>& nums) {
        int n =nums.size();
        int jump=0;
        int current_end=0;
        int farthest_end=0;

        for(int i=0;i<n-1;i++){
            farthest_end=max(farthest_end,i+nums[i]);


            if(i==current_end){
                jump++;
                current_end=farthest_end;
            }

        }
    return jump ;

    }
};
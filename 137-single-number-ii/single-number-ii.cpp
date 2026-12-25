class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int n=nums.size();
        int one=0;
        int two=0;
        for(int i=0;i<n;i++){
            int cpy=one;
            one=(one& ~two&~nums[i]) | (~one & two &nums[i]);
            two=(~cpy& two& ~nums[i]) | (~cpy & ~two &nums[i]);
        }
        return two;
    }
};
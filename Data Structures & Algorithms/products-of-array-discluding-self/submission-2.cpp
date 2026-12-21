class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        //pref e sufix 

        int n = nums.size();
        vector<int> output(n);
        vector<int> prefix(n);
        vector<int> sufix(n);

        prefix[0] = 1; //primeiro índice
        sufix[n-1] = 1; //ultimo índice

        //pref
        for(int i = 1; i < n; i ++){
            prefix[i] = nums[i-1] * prefix[i-1];
        }

        for(int i = n-2; i >= 0; i --){
            sufix[i] = nums[i+1] * sufix[i+1];
        }

        for(int i = 0; i < n; i++){
            output[i] = prefix[i] * sufix[i];
        }

        return output; 
    }
};

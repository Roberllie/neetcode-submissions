class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        //otimizar, tirar o for interno e substituir por um unordered_map ->guarda chave:valor -> numero:índice
        int n = nums.size();
        int aux;
        unordered_map<int,int> mapa; //O(n) tempo
        for (int i = 0; i < n; i++){ //O(n) espaço
            
            int aux = target - nums[i];
            if (mapa.count(aux)){ 
                return {mapa[aux], i};

            }
            mapa[nums[i]] = i; 
           
        }
        return {};
    }
};

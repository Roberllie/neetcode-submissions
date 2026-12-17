class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        //dado um array de inteiros (nums) e um inteiro alvo (target)
        //retornar os ídices i e j que somados dão target, i != j 
        //retorna os índices (menor índice primeiro)

        //cria array ans de resposta 
        //for -> pegar um número de referencia, subtrair ele do target 
        //for => procuro o resto no array 
        //se encontr, adiciona o indice do numero de referencia e do numero igual ao resto em ans
        //fora dos for -> retorna o ans
        int n = nums.size(); 
        for (int i = 0; i < n; i++){
            for(int j = i + 1; j < n; j++){
                if(nums[i] + nums[j] == target){ //não precisa criar variável nova
                    return {i,j};
                }
            }
        }
        return {}; //O n^2 complexidade de tempo

    }
};

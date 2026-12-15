//Solução por força bruta 
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        //recebe um vetor nums como parâmetro 
        //verifica se existe algum número repetido em nums
        //se sim -> true
        //se não -> false

        //força bruta -> cada elemento de nums e comparar com todos os outros subsequentes
        //ex nums = [1, 2, 3]; 1° 1 != 2 1 != 
        int n = nums.size(); //evita underflow nums.size() - 1 t = O(1)
        for (int i = 0; i < (n - 1); i++){ //número de referência t = O(n - 1)
            for (int j = i + 1; j < n; j++){  //n posterior    t = O(n - 1) 
                if (nums[i] == nums[j]){ //O(1)
                    return true; } 
            }
        }
        return false; //O(1)

        //complexidade 
        //tempo -> O(n-1)*O(n-1)*O(1) = O(n2)+2n+1 + 2* O(1) = O(n) * O(n) = O(n^2)
        //espaço extra -> O(1)
    }
};
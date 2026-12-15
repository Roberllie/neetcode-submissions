//solução two-pass
class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = 2 * nums.size();
        vector<int> ans;
        ans.reserve(n); //evita realocações e cópias
        //cria o vetor ans O(1) espaço, n porque depende da entrada, não é fixo

        for (int i = 0; i < 2; i++) { //repete duas vez   O(2)
            for (int num : nums){ //percorre cada elemento de nums * O(n)
            //duas passadas lineares(Two pass)
                ans.push_back(num);//adiciona o elemento de nums em ans
            } // * O(1)
        }

        return ans; //retorna o vetor O(1)
        // 3 * O(1) + O(2) * O(n) * O(1)= O(n)
        //espaço extra = O(n) (saída vector) + O(1) (declaração de inteiro) = O(n)

    }
};
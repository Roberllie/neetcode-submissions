//splução one-pass
class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        // nums = [1, 2 3] n= 3
        //ans = [1, 2, 3, 1, 2, 2] n=6
        //parametro da função nuns 
        //1. precisa criar ans com dobro do tamanho de nums
        //2. faz um loop, percorrendo nums
        //3. atribuição de 0 a n-1, elementos de nums, de n a 2n-1, repete os elementos de nums
        //4. fora do loop -> retorna a função ans
        int n = nums.size(); //O(1)
        int tam_ans = n * 2; //cria variável de tamanho do ans O(1)
        vector<int> ans(tam_ans); //declara o ans com o tamanho 2n, O(1) otimizado, vector não precisa realocar a memória conforme cresce 

        for(int i = 0; i < n; i++){ 
            ans[i] = nums[i]; //O(1) (tempo)
            ans[i+n] = nums[i];//O(1) (tempo)
        }

        return ans; //O(1)

        //complexidade tempo = 5*O(1) + O(n) = O(n)
        //complexidade espaço extra = 3*O(1) + O(n) = O(n) -> atribuições mais o vetor fixo  criado
        //O(1) sem contar o vetor de saída, O(n) contando o vetor de saída
    }
};
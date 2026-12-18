class Solution {
public:
    int majorityElement(vector<int>& nums) {
        //dado um array de inteiros nums; tamanho n
        //retorne o elemento que aparece mais de f= n/2
        //ou seja, o que aparece mais vezes
        //unordered_map -> número; frequencia; int f = n/2
        //for (percorre todo o array) adicionando elementos no map
        //retorna a chave da frequencia igual a n/2

        unordered_map<int,int> frequencia;
        int f = nums.size()/2;
        int resp;

        for(int i = 0; i < nums.size(); i++){
            frequencia[nums[i]]++;
            if(frequencia[nums[i]] > f) return nums[i]; //otimizado
        }


        return -1;
    } //O(n) tempo, O(n)
};
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //dado um array de nums e um inteiro k
        //retorne os k elementos mais frequentes do array

        //nums = [ 1,2,2,3,3,3], k = 2
        //[2,3] mais frequentes

        //1.estrutura para guardar as frequencias (valor) e os números como chave
        //for (colocar os valores n hash map)

        unordered_map<int,int> frequencia; //O(n) de espaço extra
        vector<int> saida;

        for(int i = 0; i < nums.size(); i++){
            frequencia[nums[i]]++; 
        }

        //2. pegar os k números que mais aparecem
        // percorrer o mapa k vezes (critério de parda é k)
        //for => cada passada, vai pegar a chave do maior valor
        //guardar a chave
        //apagar a chave do mapa 
        while(saida.size() < k){ //O(k*n)
            int chaveMaior = 0;
            int frequenciaMaior = 0;
            for (auto& [chave, valor] : frequencia){
                if(valor > frequenciaMaior){
                    chaveMaior = chave;
                    frequenciaMaior = valor;
                }
            }//apagar esse valor e frequencia maioratual
            frequencia.erase(chaveMaior);
            saida.push_back(chaveMaior);
        }
        return saida;

        //adiconar a chave no array

        //retornar o array
        


    }
};

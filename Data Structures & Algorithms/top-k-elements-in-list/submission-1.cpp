class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //1. contabilizar as frequencias de cada número (hash map)
        //1.1 percorrer o vetor e adicionar os números no mapa 
        unordered_map<int,int> freq; 
        for (int i = 0; i < nums.size(); i++){
            freq[nums[i]]++; 
        }

        //2. encontrar os k números com maiores frêquências 
        //2.1 for vector<pair<int,int> inverter, frequencia;chave
        vector<pair<int,int>> reverso;
        for(const auto& f : freq){
            reverso.push_back({f.second,f.first}); 
        }
        //2.2 ordenar o vetor pair com sort (automatico pela frequencia)
        sort(reverso.rbegin(), reverso.rend()); //do maior para o menor

        //3. percorrer o vector -> pegar as chaves com maior frequencia k*
        vector<int> ans;
        for(int i = 0; i < k; i++){
            ans.push_back(reverso[i].second);
        }

        return ans;

    }
};

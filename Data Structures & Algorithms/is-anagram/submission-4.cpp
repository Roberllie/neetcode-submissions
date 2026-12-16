//solução otimizada com unordered_map (chave)
class Solution {
public:
    bool isAnagram(string s, string t) {
        //0. comparar tamanho das strings 
        //1. criar unordered_map do s e t
        //2. for para colocar cada elemento dentro do map
        //3. (dentro do for) verificar se o elemento já existe no map
        //se sim, ++ frequencia, se não, adiciona com frequencia 1
        //compara se map_s == map_t
        if(s.size() != t.size()) return false;

        unordered_map<char,int> map_s;
        unordered_map<char,int> map_t;
        int n = s.size(); 

        for(int i = 0; i < n; i++){ //O(n)
                map_s[s[i]]++; //já verifica se existe e incrementa 
                map_t[t[i]]++;
              }
        return map_s == map_t; //a comparação já retorna um booleano
        }
    
    //complexidade: 
    //tempo = O(n)
    //espaço extra = O(n) trade-off
};
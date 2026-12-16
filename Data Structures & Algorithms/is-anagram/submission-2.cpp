class Solution {
public:
    bool isAnagram(string s, string t) {
        //possuem as mesmas letras? na mesma quantidade?
        //compara as duas strings
        //retorna true se são anagramas, ou false se não
        //1. comparar o tamanho
        //2. sort nas strings -> cria chave
        //3. for compara as letras subsequentes 
        //4. retorna true ou false (fora do loop)
        int n = s.size(); //O(1)
        if (s.size() != t.size()) return false; //otimização, melhor caso O(1)

        sort(s.begin(),s.end()); //nlogn
        sort(t.begin(),t.end());

        for(int i = 0; i < n; i++){ //n 
            if (s[i] != t[i]) {return false; }
        }
        return true;

        //complexidade, tempo= O(nlogn)
        //espaço extra = O(1)
    }
};

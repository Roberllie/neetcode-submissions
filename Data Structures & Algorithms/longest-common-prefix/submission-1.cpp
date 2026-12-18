class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        //dado um array de strings 
        //retornar a sequencia de letras comum a todos elementos do array
        //se for vazio, retornar "" (string vazia)

        //verificar cada letra de cada string do array
        //for percorre cada letra (o que trava a referencia -coluna)
        //for percorre cada palavra (compara com os demais-linha )
        //Varredura vertical(Vertical Scannig)
        //compara a letra com as demais de cada string
        //fora do for de dentro, adiciona a letra na string de resposta
        //fora do for de fora retorna a string 

        string ans = "";

        for(int i = 0; i < strs[0].size(); i++){ //percorre a letra
            char letra = strs[0][i]; //letra de referencia
            for(int j = 1; j < strs.size(); j++){ //percorre a palavra (a pártir da segunda)
                if(i == (int)strs[j].size() || strs[j][i] != letra) return ans;
            }ans.push_back(letra); 
        }return ans;

    }//O(n *m) tempo, O(1) espaço extra
};
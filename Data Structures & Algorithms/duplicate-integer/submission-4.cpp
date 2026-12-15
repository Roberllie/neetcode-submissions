//forma otimizada
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> repetidos; //estrutura que só aceita números inéditos O(1)

        for(int num : nums){ //percorre cada elemento de muns, não precisa do índice O(n)
            if (repetidos.count(num)){ //verifica se o valor já está no repetidos O(1) caso médio, pior caso O(n)
                return true;
            }else{ //se não estiver, insere eele no repetidos
                repetidos.insert(num); //O(1) pior caso -> O(n)
            }
        }
        return false; //finalizando o loop sem achar nenhum repetido, retorna false
    }
    //complexidade:
    //tempo: dentro do laço O(n) + O(1) = O(n) caso médio, pior caso O(n^2)
    //espaço: O(n)
};
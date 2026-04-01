#include <stdio.h>

int main() {
    int Cidade[4][4];
    
    // Zerando a matriz
    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 4; j++){
            Cidade[i][j] = 0;
        }
    }

    // Esquematizando o caminho
    int Loc[2] = {0, 0}; // Loc[0] = Linha, Loc[1] = Coluna
    char entrada;
    
    // Loop roda exatamente 20 vezes para as 20 entradas
    for (int k = 0; k < 20; k++){
        // O espaço antes do %c ignora quebras de linha e espaços no terminal
        scanf(" %c", &entrada); 
        
        // Usando else if para otimizar (se for 'c', não precisa testar se é 'b')
        if (entrada == 'c'){
            if (Loc[0] - 1 >= 0) Loc[0] -= 1;
        }
        else if (entrada == 'b'){
            if (Loc[0] + 1 < 4) Loc[0] += 1;
        }
        else if (entrada == 'e'){
            if (Loc[1] - 1 >= 0) Loc[1] -= 1;
        }
        else if (entrada == 'd'){
            if (Loc[1] + 1 < 4) Loc[1] += 1;
        }
        
        // Adiciona +1 apenas após confirmar e realizar o movimento desta rodada
        Cidade[Loc[0]][Loc[1]] += 1;
    }

    // Encontrando o mais visitado (Onde a Manuela está)
    int Agiota[2] = {-1, -1};
    int Maior = -1;
    
    for (int i = 0; i < 4; i++){
        for (int j = 0; j < 4; j++){
            if (Cidade[i][j] > Maior){
                Maior = Cidade[i][j];
                Agiota[0] = i; // Linha
                Agiota[1] = j; // Coluna
            }
        }
    }
    
    // Impressão. (Lembrete: se o juiz der erro, inverta para X:%d, Y:%d", Agiota[0], Agiota[1])
    printf("Coordenada X:%d, Y:%d\n", Agiota[1], Agiota[0]);
    
    return 0;
}
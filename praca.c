#include <stdio.h>

int main() {
    int m, n;
    scanf("%d %d", &m, &n);
    char praca [m][n + 1];

    //Lendo a pra�a e salvando as posicoes de P
    char Ps[m*n][2];
    int len_Ps = 0;
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            scanf(" %c", &praca[i][j]);
            if (praca[i][j] == 'P'){
                Ps[len_Ps][0] = i;
                Ps[len_Ps][1] = j;
                len_Ps++;
            }
        }
        praca[i][n] = '\0';
    }
    Ps[len_Ps][0] = '\0';
    Ps[len_Ps][1] = '\0';

    //Adicionando os +
    for (int r = 0; r < len_Ps; r++){
        for (int a = -1; a < 2; a += 2){
            int coluna = Ps[r][1];
            int linha = Ps[r][0] + a;
            if(linha >= 0 && linha < m){//Caso esteja no limite
                if(praca[linha][coluna] != 'P')praca[linha][coluna] = '+'; //Verifica��o de Poste 
            }
        }
        for (int b = -1; b < 2; b += 2){
            int coluna = Ps[r][1] + b;
            int linha = Ps[r][0];
            if(coluna >= 0 && coluna < n){//Caso esteja no limite
                if(praca[linha][coluna] != 'P')praca[linha][coluna] = '+'; //Verifica��o de Poste 
            }
        }
    }

    //Adicionando os X
    for (int r = 0; r < len_Ps; r++){
        for (int a = -1; a < 2; a += 2){
            for (int b = -1; b < 2; b += 2){
                int coluna = Ps[r][1] + a;
                int linha = Ps[r][0] + b;
                if(linha >= 0 && linha < m){//Caso esteja no limite
                    if(coluna >= 0 && coluna < n){
                        if(praca[linha][coluna] != 'P' && praca[linha][coluna] != '+')praca[linha][coluna] = 'x'; //Verifica��o de Poste
                    }
                }
            }
        }
    }
    //Impress�o
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            printf("%c", praca[i][j]);
        }
        printf("\n");
    }
    return 0;
}
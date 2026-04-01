    #include <stdio.h>

    int main() {
        int Cidade[4][4];
        // zerando a matriz
        for (int i = 0; i < 4; i++){
            for (int j = 0; j < 4; j++){
                Cidade[i][j] = 0;
            }
        }

        // Esquematizando o caminho
        int Loc[2] = {0, 0};
        char str[40];
        char entrada;
        fgets(str, 40, stdin);
        for (int k = 0; k < 40; k += 2){
            entrada = str[k];
            if (entrada == 'c'){
                if (Loc[0] - 1 >= 0) Loc[0] -= 1;
            }
            if (entrada == 'b'){
                if (Loc[0] + 1 < 4) Loc[0] += 1;
            }
            if (entrada == 'e'){
                if (Loc[1] - 1 >= 0) Loc[1] -= 1;
            }
            if (entrada == 'd'){
                if (Loc[1] + 1 < 4) Loc[1] += 1;
            }
            Cidade[Loc[0]][Loc[1]] += 1;
        }

        //Encontrando o mais visitado
        int Agiota[2] = {-1, -1};
        int Maior = 0;
        for (int i = 0; i < 4; i++){
            for (int j = 0; j < 4; j++){
                if (Cidade[i][j] > Maior){
                    Maior = Cidade[i][j];
                    Agiota[0] = i;
                    Agiota[1] = j;
                }
            }
        }
        printf("Coordenada X:%d, Y:%d", Agiota[1], Agiota[0]);
        return 0;
    }
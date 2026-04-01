#include <stdio.h>

int Analise(int m, int n, char mapa[m][n + 1], int X, int Y){
    //Se X est� v�lido
    if(X >= 0 && X < m){
        //Se Y est� v�lido
        if(Y >= 0 && Y < n){
            //Se o caminho est� livre
            if(mapa[X][Y] != '#') return 1;
        }
    }
    return 0;
}

int caminhada(int m, int n, char mapa[m][n+1], char ult, int X, int Y, int dist, int menor[1]){
    //Chegada
    if (mapa[X][Y] == 'd'){
        menor[0] = dist;
        return 0;
    }
    else if(dist <= menor[0]){
        //Op��o para Cima
        if (Analise(m, n, mapa, X - 1, Y)){
            if(ult != 'b'){
                caminhada(m, n, mapa, 'c', X - 1, Y, dist + 1, menor);
            }
        }
        //Op��o para baixo
        if (Analise(m, n, mapa, X + 1, Y)){
            if(ult != 'c'){
                caminhada(m, n, mapa, 'b', X + 1, Y, dist + 1, menor);
            }
        }
        //Op��o para esquerda
        if (Analise(m, n, mapa, X, Y - 1)){
            if(ult != 'd'){
                caminhada(m, n, mapa, 'e', X, Y - 1, dist + 1, menor);
            }
        }
        //Op��o para direita
        if (Analise(m, n, mapa, X, Y + 1)){
            if(ult != 'e'){
                caminhada(m, n, mapa, 'd', X, Y + 1, dist + 1, menor);
            }
        }
    }
    return 0;
}

int main() {
    int m, n;
    scanf("%dx%d\n", &m, &n);

    //Montagem Mapa
    char mapa[m][n +1];
    for (int i = 0; i < m;i++){
        fgets(mapa[i], (n + 2), stdin);
        mapa[i][n] = '\0';
    }

    //Ponto de partida
    int X, Y;
    for (int i = 0; i < m; i++){
        for(int j = 0; j< n; j++){
            if (mapa[i][j] == 'o'){
                X = i;
                Y = j;
            }
        }
    }

    //caminhada
    int menor[1] = {m * n};
    caminhada(m, n, mapa, '\0', X, Y, 0, menor);
    if (menor[0] != m * n){
        printf("Apos correr %d metros e quase desistir por causa da dist�ncia, Rebeka conseguiu escapar!\n", menor[0]);
    }
    else{
        printf( "Poxa... Parece que nao foi dessa vez que Rebeka conseguiu fugir\n");
    }
    return 0;
}
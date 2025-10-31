/* 
MOVIMENTANDO AS PEÇAS DO XADREZ 
Desafio: Nível mestre
Nome: Ramon Ferreira
Curso: Engenharia de software
*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>

    
	int TORRE_PASSOS_DIREITA  = 5;  // Torre: 5 casas para Direita 
	int BISPO_PASSOS_DIAG     = 5;  // Bispo: 5 casas diagonal (Cima + Direita) 
	int RAINHA_PASSOS_ESQ     = 8;  // Rainha: 8 casas para Esquerda 
	int CAVALO_REPETICOES_L   = 4;  // Quantas vezes o cavalo executa "2 Cima + 1 Direita" 
	int passos_restantes;
	//Funções recursivas

	//Movimento da torre à direita: imprime "Direita" uma vez por casa
	void mover_torre_direita_rec(int passos_restantes){
    if (passos_restantes <= 0) return;
    printf("Direita\n");
    mover_torre_direita_rec(passos_restantes - 1);
	}

	//Movimento do bispo: diagonal para Cima+Direita; imprime "Cima_Direita" por casa
	void mover_bispo_cima_direita_rec(int passos_restantes){
    	if (passos_restantes <= 0) return;
    	//obs.: Cada passo diagonal envolve um movimento vertical e um horizontal
    	printf("Cima_Direita\n");
    	mover_bispo_cima_direita_rec(passos_restantes - 1);
	}

	//Movimento da rainha à esquerda: imprime "Esquerda" uma vez por casa
	void mover_rainha_esquerda_rec(int passos_restantes){
    	if (passos_restantes <= 0) return;
    	printf("Esquerda\n");
    	mover_rainha_esquerda_rec(passos_restantes - 1);
	}
	
	int passos_totais;
	
	//Movimento do bispo em loops aninhados
	void mover_bispo_cima_direita_loops(int passos_totais){
    //O loop externo controla o movimento vertical (Cima)
    	for (int passo_vertical = 1; passo_vertical <= passos_totais; passo_vertical++){
        	//Movimento vertical de uma unidade por passo diagonal
        for (int v = 0; v < 1; v++){
            printf("Cima\n");  //externo = vertical 
        }
        //O loop interno controla o movimento horizontal (Direita)
        for (int passo_horizontal = 0; passo_horizontal < 1; passo_horizontal++){
            printf("Direita\n");  //interno = horizontal
        }
    }
	}

	int repeticoes_L;
	
	//Movimento do cavalo em loops aninhados
	void mover_cavalo_em_L(int repeticoes_L){
    //Loop externo: quantas vezes o padrão “L” será executado
    	for (int r = 1; r <= repeticoes_L; r++){
        //Primeiro segmento: duas casas para Cima
        	for (int i = 0, metas = 2; i < metas; i++){
            //Exemplo: nunca ocorre, mas demonstra como pular iterações quando necessário
            	if (i < 0){ 
                continue;
            	}
            printf("Cima\n");
        	}
			//Segundo segmento: uma casa para Direita
        	for (int j = 0; j < 2; j++){
            //Queremos apenas 1 passo para Direita; se j == 1, paramos
            if (j == 1){
                break;  //evita mover duas vezes para a Direita 
            }
            //Também poderíamos ter condições adicionais combinando múltiplas variáveis. Ex.: if (r % 2 == 0 && j == 0) { ... }
            printf("Direita\n");
        	}
    	}	
	}


	int main(void){
		setlocale (LC_ALL,"Portuguese");
		
    	//Movimento da Torre - recursivo
    	printf("=== Torre: 5 casas para a Direita ===\n");
    	mover_torre_direita_rec(TORRE_PASSOS_DIREITA);
    	printf("\n");

    	//Movimento do bispo - recursivo
    	printf("=== Bispo: 5 casas na diagonal (Cima + Direita) ===\n");
    	mover_bispo_cima_direita_rec(BISPO_PASSOS_DIAG);
    	printf("\n");

    	//Moviemnto do bispo - loops aninhados
    	printf("=== Bispo: 5 casas na diagonal (Cima + Direita) ===\n");
    	mover_bispo_cima_direita_loops(BISPO_PASSOS_DIAG);
    	printf("\n");

    	//Movimento da rainha - recursivo
    	printf("=== Rainha: 8 casas para a Esquerda ===\n");
    	mover_rainha_esquerda_rec(RAINHA_PASSOS_ESQ);
    	printf("\n");

    	//Movimento do cavalo - loops complexos
    	printf("=== Cavalo: movimento em 'L' (2x Cima + 1x Direita), ===\n");
    	mover_cavalo_em_L(CAVALO_REPETICOES_L);
    	printf("\n");

    return 0;
	}





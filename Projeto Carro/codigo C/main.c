#include "carro.h"
#include<stdio.h>
#include <stdlib.h>
#include <ctype.h>



void inicializar_carro(CARRO *c);

// Funcao que inicializa o carro com os valores quen eu quero, nivel de gasolina, RPM, setas e etc.
void inicializar_carro(CARRO *c){
    c->odometro = 0;
    c->velocidade = 0;
    c->farol = 'D';
    c->seta = 'D';
    c->pisca_alerta = false;

    c->m1.ligado = false;
    c->m1.RPM = 0;
    c->m1.temperatura = 25;
    c->m1.combustivel = 75;

    c->c1.cambio_posicao = 'P';
    c->c1.marcha_atual = 0;


    return;
}

//Função que gera o painel do carro
void mostrar_painel( CARRO *c);

void mostrar_painel( CARRO *c){
    printf("\n");
    
    printf("Velocidade: %.1f             RPM: %.0f", c->velocidade, c->m1.RPM);
    printf("\nCombustivel: %.1f          marcha: %c\n", c->m1.combustivel, c->c1.cambio_posicao);
    printf("\nMarcha: %d\n", c->c1.marcha_atual);

    
    
    return;
}
// Função que liga ou desliga o carro
void ligar_desligar_motor(CARRO *carro);

void ligar_desligar_motor(CARRO *carro){
    if(carro->m1.ligado == false ){
        carro->m1.ligado = true;
        carro->m1.RPM = 850;
    }
    else if (carro->m1.ligado == true ){
        carro->m1.ligado = false;
        carro->m1.RPM = 0;
    }
}

//Função que controla a troca de marcha do carro automatico
//Lembrando que o controle de marcha da 1 até a 5 só é feita na posição D
void trocar_cambio(CARRO *carro, char posicao){
    if((posicao == 'P' || posicao == 'R') && carro->velocidade == 0){
        carro->c1.cambio_posicao = posicao;
    }
    else if (posicao == 'D' || posicao == 'N'){
        carro->c1.cambio_posicao = posicao;
        carro->c1.marcha_atual = 1;
    }
    
    if(carro->c1.cambio_posicao  == 'D'){
        carro->c1.marcha_atual = 1;
    }
    else if(carro->c1.cambio_posicao  == 'P' || carro->c1.cambio_posicao  == 'R'|| carro->c1.cambio_posicao  == 'N'){
        carro->c1.marcha_atual = 0;
    }

    return;
}

void acelerar(CARRO *carro1){
        
        carro1->velocidade = carro1->velocidade + 1;
        carro1->m1.RPM = carro1->m1.RPM + 100;
    
}

void frear(CARRO *carro1){
    if(carro1->m1.RPM > 850 && carro1->velocidade > 0){
        carro1->velocidade = carro1->velocidade - 1;
        carro1->m1.RPM = carro1->m1.RPM - 100;
    }
}

void atualizar_marchas(CARRO *carro1){

    if (carro1->m1.RPM > 3500 && carro1->c1.marcha_atual < 5 ){
        carro1->m1.RPM = 1500;
        carro1->c1.marcha_atual = carro1->c1.marcha_atual +1;
    }
    else if(carro1->m1.RPM < 1300 && carro1->c1.marcha_atual > 1){
        carro1->m1.RPM = 3500;
        carro1->c1.marcha_atual = carro1->c1.marcha_atual - 1;
    }

}



int main(){
    CARRO carro1;
    char teclacontrole = 'x';
    inicializar_carro(&carro1);

    printf("\nAperte '1' para ligar/desligar o veiculo \n");

    while (teclacontrole != '0'){

        mostrar_painel(&carro1);

        scanf(" %c", &teclacontrole);
        teclacontrole = toupper(teclacontrole); // essa tecla pega sua versão minuscula e joga tudo pra versão maiuscla

        if(teclacontrole == '1'){
            ligar_desligar_motor(&carro1);
            
        }
        else if(teclacontrole == 'D' || teclacontrole == 'P' || teclacontrole == 'N'|| teclacontrole == 'R'){
            trocar_cambio(&carro1, teclacontrole);
        }
        else if ((teclacontrole == 'W') && carro1.m1.combustivel > 0 && carro1.m1.ligado == true && carro1.c1.cambio_posicao == 'D'){
            acelerar(&carro1);
        }
        else if (teclacontrole == 'S'){
            frear(&carro1);
        }

        if(carro1.c1.cambio_posicao == 'D'){
            atualizar_marchas(&carro1);
        }
        



        system("cls");  // Limpa o painel no final
    }

    printf("\nVoce Saiu do Programa!");
    



    return 0;
}

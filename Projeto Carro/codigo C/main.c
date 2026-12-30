#include "carro.h"
#include<stdio.h>
#include <stdlib.h>



void inicializar_carro(CARRO *c);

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

void mostrar_painel( CARRO *c);

void mostrar_painel( CARRO *c){
    printf("\n");
    
    printf("Velocidade: %.1f             RPM: %.0f", c->velocidade, c->m1.RPM);
    printf("\nCombustivel: %.1f          marcha: %c\n", c->m1.combustivel, c->c1.cambio_posicao);

    
    
    return;
}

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

void trocar_cambio(CARRO *carro, char posicao){
    if((posicao == 'P' || posicao == 'R') && carro->velocidade == 0){
        carro->c1.cambio_posicao = 'posicao';
    }
    else
        carro->c1.cambio_posicao = 'posicao';

    

    return;
}

int main(){
    CARRO carro1;
    char teclacontrole = 'x';
    inicializar_carro(&carro1);

    printf("\nAperte '1' para ligar/desligar o veiculo \n");

    while (teclacontrole != '0'){

        mostrar_painel(&carro1);

        scanf(" %c", &teclacontrole);

        if(teclacontrole == '1'){
            ligar_desligar_motor(&carro1);
            
        }
        system("cls");   // precisa de #include <stdlib.h> no topo
    }

    printf("\nVoce Saiu do Programa!");
    



    return 0;
}

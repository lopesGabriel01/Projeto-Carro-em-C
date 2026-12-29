#include "carro.h"
#include<stdio.h>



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




int main(){
    CARRO carro1;

    inicializar_carro(&carro1);
    mostrar_painel(&carro1);



    return 0;
}

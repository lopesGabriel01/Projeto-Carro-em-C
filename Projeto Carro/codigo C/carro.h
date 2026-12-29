#ifndef CARRO_H
#define CARRO_H

#include "motor.h"
#include "cambio.h"
#include <stdbool.h>


typedef struct{
    MOTOR m1;
    CAMBIO c1;
    double odometro;
    double velocidade;
    char farol;
    char seta;
    bool pisca_alerta;

}CARRO;



#endif
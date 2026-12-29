#ifndef MOTOR_H
#define MOTOR_H

#include <stdbool.h>

typedef struct{
    bool ligado;
    double RPM;
    double temperatura;
    double combustivel;

}MOTOR;

#endif
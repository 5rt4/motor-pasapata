#ifdef MOTO2_H
#define MOTO2_H
#include "stm32f103xb.h"
void MotorPaP_init(int IN0, int IN1, int IN2, int IN3);
void MotorPaP(int IN0, int IN1, int IN2, int IN3, char tipoPaso, int pasos);
#endif
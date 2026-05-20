#include "stm32f103xb.h"
#include "moto.h"
#include "moto2.h"

int main (){

    MotorPaP_init(5, 6, 7, 8);

while (1){
    char tipo = 'm';
    int pasos = 7;

    
    MotorPaP(5, 6, 7, 8, tipo, pasos);
    }
}
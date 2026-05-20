#include "moto.h"
#include "stm32f103xb.h"

int main (void){
    pasoNormal_init(5,6,7,8);
while(1){
    int pasos=3;
    pasoNormal(5,6,7,8,pasos);
    }
}
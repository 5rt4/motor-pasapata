#include "stm32f103xb.h"
#include"moto2.h"

int estNorm[4][4]={
                    {1,1,0,0},
                    {0,1,1,0},
                    {0,0,1,0},
                    {1,0,0,1}
                };

int estComp[4][4]={
                    {1,0,0,0},
                    {0,1,0,0},
                    {0,0,1,0},
                    {0,0,0,1}
                };
        
int estMed[8][4]={
                    {1,0,0,0},
                    {1,1,0,0},
                    {0,1,0,0},
                    {0,1,1,0},
                    {0,0,1,0},
                    {0,0,1,1},
                    {0,0,0,1},
                    {1,0,0,1}
               };

void  MotorPaP_init(int IN0, int IN1, int IN2, int IN3){
int bobi[4]={IN0, IN1, IN2, IN3};
RCC -> APB2ENR |= RCC_APB2ENR_IOPAEN;

for(int i=0;i<4;i++){
    if(bobi[i]<8){
        GPIOA -> CRL &=~(0XF<<(bobi[i]*4));
        GPIOA -> CRL |=(0X1<<(bobi[i]*4));
    }
    else{
        GPIOA -> CRH &=~(0XF<<((bobi[i]%8)*4));
        GPIOA -> CRH |=(0X1<<((bobi[i]%8)*4));
    }
    }
}

MotorPaP(int IN0, int IN1, int IN2, int IN3, char tipoPaso, int pasos){

switch (tipoPaso){

case 'n':
    int bobi[4]={IN0, IN1, IN2, IN3};
    for(int i=0;i<=pasos;i++){
        for(int j=0;j<=4;j++){
            if(estNorm[i%4][j])
                GPIOA -> BSRR |= (1<< bobi[j]);
            else
                GPIOA -> BSRR |= (1<< bobi[j]+16);
        }
    }
    break;

case 'c':
    int bobi[4]={IN0, IN1, IN2, IN3};
    for(int i=0;i<=pasos;i++){
        for(int j=0;j<=4;j++){
            if(estComp[i%4][j])
                GPIOA -> BSRR |= (1<< bobi[j]);
            else
                GPIOA -> BSRR |= (1<< bobi[j]+16);
        }
    }
    break;

case 'm':
    int bobi[4]={IN0, IN1, IN2, IN3};
    for(int i=0;i<=pasos;i++){
        for(int j=0;j<=4;j++){
            if(estMed[i%8][j])
                GPIOA -> BSRR |= (1<< bobi[j]);
            else
                GPIOA -> BSRR |= (1<< bobi[j]+16);
        }
    }
    break;
default:
    break;
}

}
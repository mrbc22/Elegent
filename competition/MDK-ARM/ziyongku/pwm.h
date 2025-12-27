#ifndef __PWM_H
#define __PWM_H

#include "main.h"
#include "tim.h"
#include "gpio.h"

#define Degrees_0    50  //原点位置
#define Degrees_45	100 //45度位置
#define Degrees_90   150 //90度位置
#define Degrees_135  200 //135度位置
#define Degrees_180  250 //180度位置


void SG90_Rotate(uint16_t ch,uint16_t Degrees);
void run_forward(uint16_t Speed_left,uint16_t Speed_right);
void run_left(uint16_t Speed_left,uint16_t Speed_right);
void run_right(uint16_t Speed_left,uint16_t Speed_right);
void run_back(uint16_t Speed_left,uint16_t Speed_right);
void stop();
void fashe();

#endif
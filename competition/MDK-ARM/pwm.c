#include "pwm.h"

void SG90_Rotate(uint16_t ch,uint16_t Degrees)//云台控制
{
	ch=50*(1+Degrees/45);
	switch(ch)
	{
		case 1:
			__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_1,Degrees);
			HAL_Delay(1000); break;
		case 2:
			__HAL_TIM_SET_COMPARE(&htim2,TIM_CHANNEL_2,Degrees);
			HAL_Delay(1000); break;
		default:
			break;
	}
}
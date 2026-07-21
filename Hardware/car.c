#include "stm32f10x.h"                  // Device header
#include "motor.h"
#include "PWM.h"

void car_Init(void)
{
	Motor_Init();
}

void car_stop(void)
{
	Motor_SetLeftSpeed(0);
	Motor_SetRightSpeed(0);
}

void car_forward(int8_t Speed)
{
	Motor_SetLeftSpeed(Speed);
	Motor_SetRightSpeed(Speed);
}

void car_retreat(int8_t Speed)
{
	Motor_SetLeftSpeed(-Speed);
	Motor_SetRightSpeed(-Speed);
}
void car_left(int8_t Speed)
{
	Motor_SetLeftSpeed(-Speed);
	Motor_SetRightSpeed(Speed);
}
void car_Sleft(void)//左小
{
	Motor_SetLeftSpeed(0);
	Motor_SetRightSpeed(50);
}
void car_Bleft(void)//左大
{
	Motor_SetLeftSpeed(-50);
	Motor_SetRightSpeed(50);
}
void car_right(int8_t Speed)
{
	Motor_SetLeftSpeed(Speed);
	Motor_SetRightSpeed(-Speed);
}
void car_Sright(void)//右小
{ 
	Motor_SetLeftSpeed(50);
	Motor_SetRightSpeed(0);
}
void car_Lright(void)//右大
{
	Motor_SetLeftSpeed(50);
	Motor_SetRightSpeed(-50);
}

#include "stm32f10x.h"                  // Device header
#include "OLED.h"
#include "Serial.h"

float  Angle;
uint8_t keynum=0;
int8_t Speed=20;
uint16_t T;
uint8_t RxData;
uint8_t RxFlag;
//uint8_t MayArray;
uint8_t Serial_RxPacket[4];

int main(void)
{
//uint8_t MyArray[]={0x42,0x43,0x44,0x45};
		OLED_Init();
		Serial_Init();
//	Serial_SendByte('A');
//	Serial_SendArray(MyArray,4);
//  Serial_SendString("Hellow World!");
//	Serial_SendNum(12345,5);
//	Serial_Printf("你好，世界");
//	Serial_SendChinese("你好,世界");
//				Serial_SendByte(RxData);
//	Serial_SendPacket();
	while (1)
	{
//		if(USART_GetFlagStatus(USART1,USART_FLAG_RXNE)==SET)
//		{
//			RxData=USART_ReceiveData(USART1);
		if(GetRxFlag()==1)
		{
//			Serial_SendByte(RxData);

			OLED_ShowHexNum(0,0,Serial_RxPacket[0],2,OLED_8X16);
			OLED_ShowHexNum(24,0,Serial_RxPacket[1],2,OLED_8X16);
			OLED_ShowHexNum(48,0,Serial_RxPacket[2],2,OLED_8X16);
			OLED_ShowHexNum(72,0,Serial_RxPacket[3],2,OLED_8X16);
			OLED_Update();
		}
//		}
	}
}

//			Serial_Printf("山东信息职业技术学院\r\n");
//			Serial_Printf("Liuchengxin\r\n");
//      Serial_Printf("2024010110\r\n");

//void EXTI9_5_IRQHandler(void)
//{
//	Delay_ms(20);
//	if(EXTI_GetITStatus(EXTI_Line7)==SET)
//	Delay_ms(20);
//	{	
//		Speed += 20;
//		if (Speed >= 100)				
//		Speed = 0;													
//		OLED_ShowSignedNum(48,0, Speed,4,OLED_8X16);
//		OLED_Update();	
//		EXTI_ClearITPendingBit(EXTI_Line7);
//	}	
//	
//}
//void EXTI15_10_IRQHandler(void)
//{	
//	Delay_ms(20);
//	if(EXTI_GetITStatus(EXTI_Line12)==SET)
//	Delay_ms(20);
//	{
//		keynum++;
//		if(keynum>3)
//		keynum=0;
//		EXTI_ClearITPendingBit(EXTI_Line12);
//	}
//}
//	

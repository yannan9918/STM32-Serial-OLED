#ifndef __SERIAL_H
#define __SERIAL_H

void Serial_Init(void);
void Serial_SendByte(uint8_t Byte);
void Serial_SendArray(uint8_t *Array,uint8_t Length);
void Serial_SendString(uint8_t *String);
void Serial_SendChinese(uint8_t *String);
uint16_t Serial_Pow(uint8_t X,uint8_t Y);
void Serial_SendNum(uint16_t Num,uint8_t Length);
void Serial_Printf(char *format, ...);
void USART1_IRQHandler(void);
uint8_t  GetRxFlag(void);
void Serial_SendPacket(void);

#endif

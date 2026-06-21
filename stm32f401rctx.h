/*
 * stm32f401rctx.h
 *
 *  Created on: 08-Jun-2026
 *      Author: dharunraj
 */

#ifndef INC_STM32F401RCTX_H_
#define INC_STM32F401RCTX_H_

#include<stdint.h>
#define __vo volatile

/****************************************START:Processor Specific Details *************************************************/
/*
 * ARM CORTEX-Mx PROCESSOR NVIC ISERx REGISTER ADDRESSES
 */
#define NVIC_ISER0            ((__vo uint32_t*)0xE000E100)
#define NVIC_ISER1            ((__vo uint32_t*)0xE000E104)
#define NVIC_ISER2            ((__vo uint32_t*)0xE000E108)
#define NVIC_ISER3            ((__vo uint32_t*)0xE000E10C)

/*
 * ARM CORTEX Mx PROCESSOR NVIC ICERx REGISTER ADDRESSES
 */
#define NVIC_ICER0            ((__vo uint32_t*)0xE000E180)
#define NVIC_ICER1            ((__vo uint32_t*)0xE000E184)
#define NVIC_ICER2            ((__vo uint32_t*)0xE000E188)
#define NVIC_ICER3            ((__vo uint32_t*)0xE000E18C)

/*
 * ARM Cortex Mx Processor Priority Register Address Calculation
 */
#define NVIC_PR_BASE_ADDR     ((__vo uint32_t*)0xE000E400)

/*
 * ARM CORTEX MX PROCESSOR NUMBER OF PRIORITY BITS IMPLEMENTED IN PRIORITY REGISTER
 */
#define NO_PR_BITS_IMPLEMENTED          4

/*
 * BASE ADDRESSES OF FLASH AND SRAM MEMORIES
 */
#define FLASH_BASEADDR        0x08000000U
#define SRAM1_BASEADDR        0x20000000U
#define ROM_BASEADDR          0x1FFF0000U
#define SRAM                  SRAM1_BASEADDR

/*    APB AND AHB PHERIPHERAL BASE ADDRESS   */

#define  PERIPH_BASE          0x40000000U
#define  APB1PERIPH_BASE      PERIPH_BASE
#define  APB2PERIPH_BASE      0x40011000U
#define  AHB1PERIPH_BASE      0x40020000U
#define  AHB2PERIPH_BASE      0x50000000U


/*    BASE ADDRESS OF PHERIPHERALS WHICH ARE HANGING IN AHB1 BUS   */

#define GPIOA_BASEADDR        (AHB1PERIPH_BASE+0x0000)
#define GPIOB_BASEADDR        (AHB1PERIPH_BASE+0x0400)
#define GPIOC_BASEADDR        (AHB1PERIPH_BASE+0x0800)
#define GPIOD_BASEADDR        (AHB1PERIPH_BASE+0x0C00)
#define GPIOE_BASEADDR        (AHB1PERIPH_BASE+0x1000)
#define GPIOH_BASEADDR        (AHB1PERIPH_BASE+0x1C00)
#define RCC_BASEADDR          (AHB1PERIPH_BASE+0x3800)

/*    BASE ADDRESS OF PHERIPHERALS WHICH ARE HANGING IN APB1 BUS   */

#define I2C1_BASEADDR         (APB1PERIPH_BASE+0x5400)
#define I2C2_BASEADDR         (APB1PERIPH_BASE+0x5800)
#define I2C3_BASEADDR         (APB1PERIPH_BASE+0x5C00)
#define SPI2_BASEADDR         (APB1PERIPH_BASE+0x3800)
#define SPI3_BASEADDR         (APB1PERIPH_BASE+0x3C00)
#define USART2_BASEADDR       (APB1PERIPH_BASE+0x4400)

/*    BASE ADDRESS OF PHERIPHERALS WHICH ARE HANGING IN APB2 BUS   */

#define EXTI_BASEADDR         (APB2PERIPH_BASE+0x3C00)
#define SPI1_BASEADDR         (APB2PERIPH_BASE+0x3000)
#define SPI4_BASEADDR         (APB2PERIPH_BASE+0x3400)
#define USART1_BASEADDR       (APB2PERIPH_BASE+0x1000)
#define USART6_BASEADDR       (APB2PERIPH_BASE+0x1400)
#define SYSCFG_BASEADDR       (APB2PERIPH_BASE+0x3800)

/*PHERIPHERAL REGISTER FOR GPIO*/
/*****************************PERIPHERAL REGISTER DEFINITION STRUCTURE**********************************/

typedef struct
{
	__vo uint32_t MODER;               /*  ADDRESS OFFSET: 0x00                       */
	__vo uint32_t OTYPER;              /*  ADDRESS OFFSET: 0x04                       */
	__vo uint32_t OSPEEDR;             /*  ADDRESS OFFSET: 0x08                       */
	__vo uint32_t PUPDR;               /*  ADDRESS OFFSET: 0x0C                       */
	__vo uint32_t IDR;                 /*  ADDRESS OFFSET: 0x10                       */
	__vo uint32_t ODR;                 /*  ADDRESS OFFSET: 0x14                       */
	__vo uint32_t BSRR;                /*  ADDRESS OFFSET: 0x18                       */
	__vo uint32_t LCKR;                /*  ADDRESS OFFSET: 0x1C                       */
	__vo uint32_t AFR[2];              /*  ADDRESS OFFSET: 0x20-0x24                  */
}GPIO_RegDef_t;

typedef struct
{
	__vo uint32_t CR;
	__vo uint32_t PLLCFGR;
	__vo uint32_t CFGR;
	__vo uint32_t CIR;
	__vo uint32_t AHB1RSTR;
	__vo uint32_t AHB2RSTR;
	uint32_t      RESERVED0[2];
	__vo uint32_t APB1RSTR;
	__vo uint32_t APB2RSTR;
	uint32_t      RESERVED1[2];
	__vo uint32_t AHB1ENR;
	__vo uint32_t AHB2ENR;
	uint32_t      RESERVED2[2];
	__vo uint32_t APB1ENR;
	__vo uint32_t APB2ENR;
	uint32_t      RESERVED3[2];
	__vo uint32_t AHB1LPENR;
	__vo uint32_t AHB2LPENR;
	uint32_t      RESERVED4[2];
	__vo uint32_t APB1LPENR;
	__vo uint32_t _APB2LPENR;
	uint32_t      RESERVED5[2];
	__vo uint32_t BDCR;
	__vo uint32_t CSR;
	uint32_t      RESERVED6[2];
	__vo uint32_t SSCGR;
	__vo uint32_t PLLI2SCFGR;
	uint32_t      RESERVED7[2];
	__vo uint32_t DCKCFGR;

}RCC_RegDef_t;

/*
 * peripheral register definition structure for EXTI
 */
typedef struct
{
	__vo uint32_t IMR;
	__vo uint32_t EMR;
	__vo uint32_t RTSR;
	__vo uint32_t FTSR;
	__vo uint32_t SWIER;
	__vo uint32_t PR;

}EXTI_RegDef_t;



/**********************************************************************************
 * ************************SYSCONFIG REGISTER STRUCTURE****************************
 **********************************************************************************/
typedef struct
{
	__vo uint32_t MEMRMP;
	__vo uint32_t PMC;
	__vo uint32_t EXTICR[4];
	__vo uint32_t CMPCR;

}SYSCFG_RegDef_t;

/***********************************************************************************
 *
 * *******************************SPI REGISTER DEFINITION STRUCTURE*****************
 *
 ***********************************************************************************/

typedef struct
{
	__vo uint32_t CR1;
	__vo uint32_t CR2;
	__vo uint32_t SR;
	__vo uint32_t DR;
	__vo uint32_t CRCPR;
	__vo uint32_t RXCRCR;
	__vo uint32_t TXCRCR;
	__vo uint32_t I2SCFGR;
	__vo uint32_t I2SPR;
}SPI_RegDef_t;


/*                  PHERIPHERAL DEFINITIONS                 */

#define  GPIOA       ((GPIO_RegDef_t*)GPIOA_BASEADDR)
#define  GPIOB       ((GPIO_RegDef_t*)GPIOB_BASEADDR)
#define  GPIOC       ((GPIO_RegDef_t*)GPIOC_BASEADDR)
#define  GPIOD       ((GPIO_RegDef_t*)GPIOD_BASEADDR)
#define  GPIOE       ((GPIO_RegDef_t*)GPIOE_BASEADDR)
#define  GPIOH       ((GPIO_RegDef_t*)GPIOH_BASEADDR)

#define RCC          ((RCC_RegDef_t*)RCC_BASEADDR)

#define EXTI         ((EXTI_RegDef_t*)EXTI_BASEADDR)

#define SYSCFG       ((SYSCFG_RegDef_t*)SYSCFG_BASEADDR)

#define SPI1         ((SPI_RegDef_t*)SPI1_BASEADDR)
#define SPI2         ((SPI_RegDef_t*)SPI2_BASEADDR)
#define SPI3         ((SPI_RegDef_t*)SPI3_BASEADDR)
#define SPI4         ((SPI_RegDef_t*)SPI4_BASEADDR)

/*
 * CLOCK ENABLE MACRO FOR GPIOx PHERIPHERAL
 */
#define GPIOA_PCLK_EN()      (RCC->AHB1ENR |= (1<<0))
#define GPIOB_PCLK_EN()      (RCC->AHB1ENR |= (1<<1))
#define GPIOC_PCLK_EN()      (RCC->AHB1ENR |= (1<<2))
#define GPIOD_PCLK_EN()      (RCC->AHB1ENR |= (1<<3))
#define GPIOE_PCLK_EN()      (RCC->AHB1ENR |= (1<<4))
#define GPIOH_PCLK_EN()      (RCC->AHB1ENR |= (1<<7))
/*
 * CLOCK ENABLE MACRO FOR I2Cx PHERIPHERAL
 */
#define I2C1_PCLK_EN()        (RCC->APB1ENR |= (1<<21))
#define I2C2_PCLK_EN()        (RCC->APB1ENR |= (1<<22))
#define I2C3_PCLK_EN()        (RCC->APB1ENR |= (1<<23))

/*
 * CLOCK ENABLE MACRO FOR SPIx PHERIPHERAL
 */
#define SPI1_PCLK_EN()         (RCC->APB2ENR |= (1<<12))
#define SPI2_PCLK_EN()         (RCC->APB1ENR |= (1<<14))
#define SPI3_PCLK_EN()         (RCC->APB1ENR |= (1<<15))
#define SPI4_PCLK_EN()         (RCC->APB2ENR |= (1<<13))

/*
 * CLOCK ENABLE MACRO FOR USARTx PHERIPHERAL
 */
#define USART1_PCLK_EN()       (RCC->APB2ENR |= (1<<4))
#define USART2_PCLK_EN()       (RCC->APB1ENR |= (1<<17))
#define USART6_PCLK_EN()       (RCC->APB2ENR |= (1<<5))

/*
 * CLOCK ENABLE MACRO FOR SYSCFG PHERIPHERAL
 */
#define SYSCFG_PCLK_EN()       (RCC->APB2ENR |= (1<<14))

/*
 * CLOCK DISABLE MACRO FOR GPIOx PHERIPHERAL
 */
#define GPIOA_PCLK_DI()      (RCC->AHB1ENR &= ~(1<<0))
#define GPIOB_PCLK_DI()      (RCC->AHB1ENR &= ~(1<<1))
#define GPIOC_PCLK_DI()      (RCC->AHB1ENR &= ~(1<<2))
#define GPIOD_PCLK_DI()      (RCC->AHB1ENR &= ~(1<<3))
#define GPIOE_PCLK_DI()      (RCC->AHB1ENR &= ~(1<<4))
#define GPIOH_PCLK_DI()      (RCC->AHB1ENR &= ~(1<<7))

/*
 * CLOCK DISABLE MACRO FOR I2Cx PHERIPHERAL
 */
#define I2C1_PCLK_DI()        (RCC->APB1ENR &= ~(1<<21))
#define I2C2_PCLK_DI()        (RCC->APB1ENR &= ~(1<<22))
#define I2C3_PCLK_DI()        (RCC->APB1ENR &= ~(1<<23))

/*
 * CLOCK DISABLE MACRO FOR SPIx PHERIPHERAL
 */
#define SPI1_PCLK_DI()         (RCC->APB2ENR &= ~(1<<12))
#define SPI2_PCLK_DI()         (RCC->APB1ENR &= ~(1<<14))
#define SPI3_PCLK_DI()         (RCC->APB1ENR &= ~(1<<15))
#define SPI4_PCLK_DI()         (RCC->APB2ENR &= ~(1<<13))




/*
 * CLOCK DISABLE MACRO FOR USARTx PHERIPHERAL
 */
#define USART1_PCLK_DI()       (RCC->APB2ENR &= ~(1<<4))
#define USART2_PCLK_DI()       (RCC->APB1ENR &= ~(1<<17))
#define USART6_PCLK_DI()       (RCC->APB2ENR &= ~(1<<5))


/*
 * CLOCK DISABLE MACRO FOR SYSCFG PHERIPHERAL
 */
#define SYSCFG_PCLK_DI()       (RCC->APB2ENR &= ~(1<<14))

/*
 * Macros to reset GPIOx peripherals
 */
#define GPIOA_REG_RESET()         do{ (RCC->AHB1RSTR |= (1<<0));      (RCC->AHB1RSTR &= ~(1<<0));}while(0)
#define GPIOB_REG_RESET()         do{ (RCC->AHB1RSTR |= (1<<1));      (RCC->AHB1RSTR &= ~(1<<1));}while(0)
#define GPIOC_REG_RESET()         do{ (RCC->AHB1RSTR |= (1<<2));      (RCC->AHB1RSTR &= ~(1<<2));}while(0)
#define GPIOD_REG_RESET()         do{ (RCC->AHB1RSTR |= (1<<3));      (RCC->AHB1RSTR &= ~(1<<3));}while(0)
#define GPIOE_REG_RESET()         do{ (RCC->AHB1RSTR |= (1<<4));      (RCC->AHB1RSTR &= ~(1<<4));}while(0)
#define GPIOH_REG_RESET()         do{ (RCC->AHB1RSTR |= (1<<7));      (RCC->AHB1RSTR &= ~(1<<7));}while(0)

/*
 * Macros to reset SPIx peripherals
 */
#define SPI1_REG_RESET()         do{ (RCC->APB2RSTR |= (1<<12));      (RCC->APB2RSTR &= ~(1<<12));}while(0)
#define SPI2_REG_RESET()         do{ (RCC->APB1RSTR |= (1<<14));      (RCC->APB1RSTR &= ~(1<<14));}while(0)
#define SPI3_REG_RESET()         do{ (RCC->APB1RSTR |= (1<<15));      (RCC->APB1RSTR &= ~(1<<15));}while(0)
#define SPI4_REG_RESET()         do{ (RCC->APB2RSTR |= (1<<13));      (RCC->APB2RSTR &= ~(1<<13));}while(0)



/*
 * returns port code for given GPIOx base address
 * THIS MACRO RETURN A CODE (BETWEEN 0 TO 7)FOR A GIVEN GPIO BASE ADDRESS(x)
 */
#define GPIO_BASEADDR_TO_CODE(x)       ( (x == GPIOA)?0:\
		                                 (x == GPIOB)?1:\
		                                 (x == GPIOC)?2:\
		                                 (x == GPIOB)?3:\
                                         (x == GPIOA)?4:\
                                         (x == GPIOB)?5:\
                                         (x == GPIOB)?6:\
                                         (x == GPIOB)?7:0 )

/*
 * IRQ(INTERRUPT REQUEST) NUMBERS OF STM32F401RCT6 MCU
 * NOTE: UPDATE THESE MACROS WITH VALID VALUES ACCORDING TO YOUR MCU
 * TODO: TOU MAY COMPLETE THIS LIST FOR OTHER PERIPHERALS
 */
#define IRQ_NO_EXTI0          6
#define IRQ_NO_EXTI1          7
#define IRQ_NO_EXTI2          8
#define IRQ_NO_EXTI3          9
#define IRQ_NO_EXTI4          10
#define IRQ_NO_EXTI9_5        23
#define IRQ_NO_EXTI15_10      40

//SOME GENERIC MACROS
#define ENABLE              1
#define DISABLE             0
#define SET                 ENABLE
#define RESET               DISABLE
#define GPIO_PIN_SET        SET
#define GPIO_PIN_RESET      RESET
#define FLAG_RESET          RESET
#define FLAG_SET            SET
/***********************************************************************************
 * Bit position definitions of SPI peripheral
 **********************************************************************************/
/*
 * bIT POSITION DEFINITION SPI_CR1
 */
#define SPI_CR1_CPHA             0
#define SPI_CR1_CPOL             1
#define SPI_CR1_MSTR             2
#define SPI_CR1_BR               3
#define SPI_CR1_SPE              6
#define SPI_CR1_LSBFIRST         7
#define SPI_CR1_SSI              8
#define SPI_CR1_ SSM             9
#define SPI_CR1_RXONLY           10
#define SPI_CR1_DFF              11
#define SPI_CR1_CRCNEXT          12
#define SPI_CR1_CRCEN            13
#define SPI_CR1_BIDIOE           14
#define SPI_CR1_BIDIMODE         15

/*
 * BIT POSITION DEFINITION SPI_CR2
 */
#define SPI_CR2_RXDMAEN            0
#define SPI_CR2_TXDMAEN            1
#define SPI_CR2_SSOE               2
#define SPI_CR2_FRF                4
#define SPI_CR2_ERRIE              5
#define SPI_CR2_RXNEIE             6
#define SPI_CR2_TXEIE              7

/*
 * Bit position definitions SPI_SR
 */
#define SPI_SR_RXNE                0
#define SPI_SR_TXE                 1
#define SPI_SR_CHSIDE              2
#define SPI_SR_UDR                 3
#define SPI_SR_CRCERR              4
#define SPI_SR_MODF                5
#define SPI_SR_OVR                 6
#define SPI_SR_BSY                 7
#define SPI_SR_FRE                 8


#include"stm32f401rctx_gpio_driver.h"
#include"stm32f401rctx_spi_driver.h"

#endif /* INC_STM32F401RCTX_H_ */

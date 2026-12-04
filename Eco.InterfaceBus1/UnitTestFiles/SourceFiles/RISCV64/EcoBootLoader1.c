/*
 * <кодировка символов>
 *   Cyrillic (UTF-8 with signature) - Codepage 65001
 * </кодировка символов>
 *
 * <сводка>
 *   EcoBootLoader1
 * </сводка>
 *
 * <описание>
 *   Данный исходный файл является точкой входа
 * </описание>
 *
 * <автор>
 *   Copyright (c) 2018 Vladimir Bashev. All rights reserved.
 * </автор>
 *
 */

/* Eco OS */
#include "IEcoSystem1.h"
#include "IdEcoInterfaceBus1.h"
#include "EcoBootLoader1BROM.h"
#include "IdEcoUART1.h"
#include "IEcoUART1RISCV64D1Config.h"
#include "IEcoGPIO1RISCV64D1Config.h"
#include "IEcoCCU1RISCV64D1Config.h"

IEcoUART1Device* pIDevice1 = 0;

static void myprintf(char* str)
{
    int i = 0;
    while(str[i] != 0) {
            pIDevice1->pVTbl->Transmit(pIDevice1, str[i] );
        i++;
    }
}

void main(void) {
    int16_t result = -1;
    /* Указатель на интерфейс работы с системной интерфейсной шиной */
    IEcoInterfaceBus1* pIBus = 0;

    IEcoUART1* pIUART = 0;
    IEcoUART1RISCV64D1Config* pIUARTConfig = 0;
    IEcoGPIO1RISCV64D1Config* pIGPIOConfig = 0;
    IEcoCCU1RISCV64D1Config* pICCUConfig = 0;
    ECO_UART_CONFIG_DESCRIPTOR xUART;
    ECO_GPIO_CONFIG_DESCRIPTOR xGPIO;
    ECO_CCU_CONFIG_DESCRIPTOR xCCU;
    //ECO_UART_1_CONFIG xDevConfig;


    /* Создание экземпляра интерфейсной шины */
    result = GetIEcoComponentFactoryPtr_00000000000000000000000042757331->pVTbl->Alloc(GetIEcoComponentFactoryPtr_00000000000000000000000042757331, 0, 0, &IID_IEcoInterfaceBus1, (void **)&pIBus);
    /* Проверка */
    if (result != 0 && pIBus == 0) {
        /* Освобождение в случае ошибки */
        goto Release;
    }

    /* Регистрация компонента для работы с UART */
    result = pIBus->pVTbl->RegisterComponent(pIBus, &CID_EcoUART1, (IEcoUnknown*)GetIEcoComponentFactoryPtr_B40E129B56624BD7B5F8339C025F3EF0);
    /* Проверка */
    if (result != 0) {
        /* Освобождение в случае ошибки */
        goto Release;
    }

    /* Получение интерфейса UART */
    result = pIBus->pVTbl->QueryComponent(pIBus, &CID_EcoUART1, 0, &IID_IEcoUART1, (void**) &pIUART);
    if (result != 0 || pIUART == 0) {
        /* Освобождение интерфейсов в случае ошибки */
        goto Release;
    }



    /* Создаем экземпляр компонента UART */
   // GetIEcoComponentFactoryPtr_B40E129B56624BD7B5F8339C025F3EF0->pVTbl->Alloc(GetIEcoComponentFactoryPtr_B40E129B56624BD7B5F8339C025F3EF0, 0, 0, &IID_IEcoUART1, (void **)&pIUART);

    /* Создаем устройство UART */
    pIUART->pVTbl->new_Device(pIUART, &pIDevice1);

    /* Запрашиваем интерфейс конфигурации UART */
    pIDevice1->pVTbl->QueryInterface(pIDevice1, &IID_IEcoUART1RISCV64D1Config, (void**) &pIUARTConfig);

    /* Установка базового адреса и сохранение ссылки на конфигурацию UART регистров */
    xUART.Register.BaseAddress = ECO_D1_H_UART0;    /* 0x02500000UL */
    pIUARTConfig->pVTbl->set_ConfigDescriptor(pIUARTConfig, &xUART);

    /* Запрашиваем интерфейс конфигурации GPIO */
    pIDevice1->pVTbl->QueryInterface(pIDevice1, &IID_IEcoGPIO1RISCV64D1Config, (void**) &pIGPIOConfig);

    /* Установка базового адреса и сохранение ссылки на конфигурацию GPIO регистров */
    xGPIO.Register.BaseAddress = ECO_D1_H_GPIO;     /* 0x02000000UL */
    pIGPIOConfig->pVTbl->set_ConfigDescriptor(pIGPIOConfig, &xGPIO);

    pIDevice1->pVTbl->QueryInterface(pIDevice1, &IID_IEcoCCU1RISCV64D1Config, (void**) &pICCUConfig);

    /* Установка базового адреса и сохранение ссылки на конфигурацию CCU регистров */
    xCCU.Register.BaseAddress = ECO_D1_H_CCU;   /* 0x02001000UL */
    pICCUConfig->pVTbl->set_ConfigDescriptor(pICCUConfig, &xCCU);

    /* Инициализация устройства */
    pIDevice1->pVTbl->Connect(pIDevice1, 0);

   // pIUARTConfig->pVTbl->Release(pIUARTConfig);
    /* Передача */
    char xC = '0' + BT0_head.prvt_head.uart_port;
    myprintf("Загрузчик Эко ОС via Busr\n");
    pIDevice1->pVTbl->Transmit(pIDevice1, xC );

    while(1);


Release:

    /* Освобождение интерфейса для работы с интерфейсной шиной */
    if (pIBus != 0) {
        pIBus->pVTbl->Release(pIBus);
    }

    while(1);

} 

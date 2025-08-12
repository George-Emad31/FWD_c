#ifndef CARD_H
#define CARD_H
#include<stdio.h>
#include<stdint.h>
#include<string.h>
#include <time.h>

  /* Card Information typedef declaration */
typedef struct 
{
    uint8_t cardHolderName[30];
    uint8_t primaryAccountNumber[20];
    uint8_t cardExpirationDate[6];
    float transactionAmount;
}ST_cardData_t;

   /* Error typedef declaration */
   typedef enum E_CardError_t        
{
    CARD_OK, WRONG_NAME, WRONG_EXP_DATE, WRONG_PAN

}E_CardError_t;

/**********************************************Function Declaration*********************/
E_CardError_t getCardHolderName(ST_cardData_t* cardData);
E_CardError_t isCardExpired(ST_cardData_t* cardData);
E_CardError_t getTransactionAmount(ST_cardData_t* cardData);
E_CardError_t isBelowMaxAmount(ST_cardData_t* cardData);
E_CardError_t setMaxAmount(ST_cardData_t* cardData);
E_CardError_t getCardPAN(ST_cardData_t* cardData);





#endif // CARD_H
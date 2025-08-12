#include"Card.h"

/****************************************Macros************************************/
// #define MAX_NAME_LENGTH 60
// #define MAX_AMOUNT 1000000.0
/************************************** GLOBAL VAR ********************************/
// char cardHolderName[MAX_NAME_LENGTH];
// float transactionAmount=0.0;
// float maxAmount = MAX_AMOUNT;

/*************************************** Functions****************************** */
CardError_t getCardHolderName(ST_cardData_t* cardData){
    uint8_t err=0;
    printf("Please enter Card Holder Name:\n");
    gets(cardData->cardHolderName);
    printf("Card Holder Name is: %s\n", cardData->cardHolderName);

    if ((strlen(cardData->cardHolderName) > 30) ||(strlen(cardData->cardHolderName) < 20)) && (cardData->cardHolderName[0] != '\0') ) {
       		printf("Wrong Name Length \n");
        err = WRONG_NAME;
    }
  else{
    strncpy(cardData->cardHolderName, cardData->cardHolderName, sizeof(cardData->cardHolderName) - 1);
    cardData->cardHolderName[sizeof(cardData->cardHolderName) - 1] = '\0'; // Ensure null termination
    err = CARD_OK;
  }
return err;
}

CardError_t isCardExpired(ST_cardData_t* cardData)
{
   
}
CardError_t getTransactionAmount(ST_cardData_t* cardData)
{

}
CardError_t isBelowMaxAmount(ST_cardData_t* cardData)
{
   
}
CardError_t setMaxAmount(ST_cardData_t* cardData)
{

}
CardError_t getCardPAN(ST_cardData_t* cardData)
{

    
}


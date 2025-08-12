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

CardError_t isCardExpired(ST_cardData_t* cardData){
    int mm = 0, yy = 0;
    printf("Please enter the card expiration date (MM/YY):\n");
    char expirationDate[6]; // 5 chars + null terminator
    fgets(expirationDate, sizeof(expirationDate), stdin);
    if (sscanf(expirationDate, "%2d/%2d", &mm, &yy) == 2) {
        printf("Month: %02d, Year: %02d\n", mm, yy);
    } else {
        printf("Invalid format. Please enter as MM/YY.\n");
    }
}
CardError_t getTransactionAmount(ST_cardData_t* cardData){
    printf("Please enter the transaction amount:\n");
    scanf("%f", &transactionAmount);
    printf("Transaction amount is: %.2f\n", transactionAmount);
    return CARD_OK;
}
CardError_t isBelowMaxAmount(ST_cardData_t* cardData){
    if(transactionAmount < maxAmount){
        printf("Transaction amount is below the maximum limit.\n");
    } else {
        printf("Transaction amount exceeds the maximum limit.\n");
    }
    return CARD_OK;
}
CardError_t setMaxAmount(ST_cardData_t* cardData){
    printf("Please enter the new maximum amount:\n");
    scanf("%f", &maxAmount);
    if(maxAmount > MAX_AMOUNT){
        maxAmount = MAX_AMOUNT;
    }
    printf("Maximum amount is set to: %.2f\n", maxAmount);
}

CardError_t getCardPAN(ST_cardData_t* cardData)
{

    
}


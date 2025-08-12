#include"Card.h"

/****************************************Macros************************************/
// #define MAX_NAME_LENGTH 60
// #define MAX_AMOUNT 1000000.0
/************************************** GLOBAL VAR ********************************/
// char cardHolderName[MAX_NAME_LENGTH];
// float transactionAmount=0.0;
// float maxAmount = MAX_AMOUNT;

/*************************************** Functions****************************** */
E_CardError_t getCardHolderName(ST_cardData_t* cardData){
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

E_CardError_t isCardExpired(ST_cardData_t* cardData)
{
    uint8_t err = 0;
    char expirationDate[6] = {0}; // 5 chars + null terminator
    int mm = 0, yy = 0;

    printf("Please enter the card expiration date (MM/YY):\n");
    fgets(expirationDate, sizeof(expirationDate), stdin);


    size_t len = strlen(expirationDate);
    if (len > 0 && expirationDate[len - 1] == '\n') {
        expirationDate[len - 1] = '\0';
    }

    if (sscanf(expirationDate, "%2d/%2d", &mm, &yy) == 2) {
        if (mm < 1 || mm > 12) {
            printf("Invalid month. Please enter a valid month (01-12).\n");
            err = WRONG_EXP_DATE;
        } else {
            // compare  current month and year
            time_t t = time(NULL);
            struct tm *now = localtime(&t);
            int curr_yy = (now->tm_year + 1900) % 100; // last two digits
            int curr_mm = now->tm_mon + 1;

            if (yy < curr_yy || (yy == curr_yy && mm < curr_mm)) {
                printf("Card is expired.\n");
                err = EXPIRED_CARD;
            } else {
                printf("Expiration date is valid.\n");
                err = CARD_OK;
            }
        }
    } else {
        printf("Invalid format. Please enter as MM/YY.\n");
        err = WRONG_EXP_DATE;
    }
    return err;
}
E_CardError_t getTransactionAmount(ST_cardData_t* cardData)
{
    uint8_t err = 0;
    float amount = 0.0;

    printf("Please enter the transaction amount:\n");
    scanf("%f", &amount);

    if (amount <= 0) {
        printf("Invalid transaction amount. Amount must be greater than zero.\n");
        err = WRONG_AMOUNT;
    } else {
        cardData->transactionAmount = amount;
        printf("Transaction amount is: %.2f\n", cardData->transactionAmount);
        err = CARD_OK;
    }
    return err;
}
E_CardError_t isBelowMaxAmount(ST_cardData_t* cardData)
{
   
}
E_CardError_t setMaxAmount(ST_cardData_t* cardData)
{

}
E_CardError_t getCardPAN(ST_cardData_t* cardData)
{
printf("------->Please enter your Primary Account Number\n");
	fflush(stdin); fflush(stdout);
	gets(cardData->primaryAccountNumber);
	if (strlen(cardData->primaryAccountNumber) > 19 || strlen(cardData->primaryAccountNumber) < 16 || cardData->primaryAccountNumber == NULL)
		return WRONG_PAN;
	return CARD_OK;
    
}


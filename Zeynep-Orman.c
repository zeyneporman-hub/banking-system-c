//ZEYNEP ORMAN 

#include <stdio.h>
#include <stdlib.h>

struct Account{  //struct for banking system
    char name[100];
    int accountNumber;
    float balance;
};

void createAccount(int*, struct Account accounts[1000]);
void withdrawMoney(struct Account accounts[1000]);
void depositMoney(struct Account accounts[1000]);
void checkBalance(struct Account accounts[1000]);
int getUserInput(struct Account accounts[1000], int);
int displayMenu(int *);   //using pointers because wanting the address of it



int main() {

    int* userChoice;  //defining with pointers because of wanting the location of choice
    int* counter;
    counter = (int *)malloc(sizeof(int));  //to allocate memory in the system
    userChoice = (int *) malloc(sizeof(int));
    *counter = 0;  //to understanding which numbered user it is going to be increase for choice of the users
    printf("Welcome to the Simple Banking System Designed by METU-NCC Student!\n");
    struct Account accounts[1000];
    do{
        displayMenu(userChoice);

        if (*userChoice == 1){
            createAccount(counter, accounts);
        }
        else if (*userChoice == 2){
            depositMoney(accounts);
        }
        else if (*userChoice == 3){
            withdrawMoney(accounts);
        }
        else if (*userChoice == 4){
            checkBalance(accounts);
        }
        else if (*userChoice != 5)
            printf("Invalid input!!\n");
    } while (*userChoice != 5);

    free(counter); //for free allocated memory
    free(userChoice);

    return 0;
}

int displayMenu(int *userChoice){
        printf("\nMenu:\n"
               "1. Create New Account\n"
               "2. Deposit Money\n"
               "3. Withdraw Money\n"
               "4. Check Balance\n"
               "5. Quit\n\n");
        printf("Enter your choice: ");
        scanf("%d", userChoice);

        if( *userChoice == 5){
            printf("Thank you for using our Simple Banking System\n"
                   "Goodbye!");
            return 0;
        }

    return *userChoice;
}
void createAccount(int *counter, struct Account *accounts){


    printf("Enter your name: ");
    scanf("%s", accounts[*counter].name);

    printf("Enter initial deposit amount: ");
    scanf("%f", &accounts[*counter].balance);

    accounts[*counter].accountNumber = 1000 + (*counter+1); //increase one by one for users account number
    printf("Account created successfully!\nAccount Holder name is %s\nAccount number is %d\n",accounts[*counter].name,accounts[*counter].accountNumber); //calling the struct
    (*counter)++;  //increase for users account number

}
int getUserInput(struct Account accounts[1000], int flag){

    int wrong, accountNumber;
    if (flag == 1) {
        do {
            printf("Enter your account number: ");
            scanf("%d", &accountNumber);
            if (accountNumber < 1001 || accountNumber > 2000) {  //if statement for fix the input comes smaller than 1001 or comes bigger than allocated memory it is not going understand the input
                printf("Invalid account number, try again\n");
                wrong = 1;
            } else if (accounts[accountNumber - 1001].accountNumber != accountNumber) {
                printf("Invalid account number, try again\n");
                wrong = 1;
            } else
                wrong = 0;
        } while (wrong == 1);
    }
    else if (flag == 2){ //flag 2 for withdrawal errors
        printf("Withdrawal unsuccessful! Insufficient funds!\nPlease try again!");
    }
    return accountNumber; //return account number for finding errors
}


void depositMoney(struct Account accounts[1000]){
    int accountNumber;
    float DepositAmount;
    accountNumber = getUserInput(accounts,1);

    printf("Enter your deposit amount: ");
    scanf("%f", &DepositAmount);

    accounts[accountNumber-1001].balance += DepositAmount; //calling the balance with using structs and adding deposit amount

    printf("Deposit successful! New balance: %.0f\n",accounts[accountNumber-1001].balance);

}

void withdrawMoney(struct Account accounts[1000]){
    int accountNumber;
    float WithdrawAmount;

    accountNumber = getUserInput(accounts , 1);

    printf("Enter your withdraw amount: ");
    scanf("%f", &WithdrawAmount);

    accounts[accountNumber - 1001].balance -= WithdrawAmount;
    printf("Withdrawal successful! New balance: %.0f",accounts[accountNumber - 1001].balance);

}
void checkBalance(struct Account accounts[1000]){
    int accountNumber;

    accountNumber = getUserInput( accounts,1);

    printf("Current balance is: %.0f", accounts[accountNumber - 1001].balance);

}
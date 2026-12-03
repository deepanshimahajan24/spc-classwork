#include<stdio.h>
int main()
{
    int pin=2580;
    int enteredpin;
    int attempts=0;
    int choice;
    float balance=1000;
    float amount;
    int auth=0;
    printf("=====================\n");
    printf("  welcome to yes bank   \n");
    while(attempts<3)
    {
        printf("Enter your pin: ");
        scanf("%d",&enteredpin);
        if(enteredpin==pin)
        {
            printf("verifiaction successful\n");
            printf("access granted\n");
            auth=1;
            break;
        }
        else
        {
            attempts++;
            printf("Incorrect pin\n");
            printf(" Attempts left: %d\n",3-attempts);
        }
    
        if(auth==0)
        {
        printf("\n your account is locked due to multiple incorrect attempts\n");
        printf(" please contact your bank for assistance\n");
        return 0;
        }
        do
        {
           printf("ATM dashboard\n");
           printf("1.  Check Balance\n");
           printf("2.  Deposit Money\n");;
           printf("3.  Withdraw Money\n");
           printf("4.  Change Pin\n");
           printf("5.  Exit\n");
           printf("Enter your choice: ");
           scanf("%d", &choice);
           switch(choice)
           {
            case 1:
            printf("\n your current balance is: Rs %.2f\n", balance);
            break;
            case 2:
            printf("Enter the amount to deposit: ");
            scanf("%f", &amount);
            if(amount>0)
            {
                balance += amount;
                printf("Amount deposited successfully.\n");
                printf("updated balance is: Rs %.2f\n", balance);
            }
            else
            {
                printf("Invalid deposit amount\n");
            }
            break;
            case 3:
            printf("Enter withdrawal amount: ");
            scanf("%f", &amount);
            if(amount <= 0)
            {
                printf("Invalid withdrawal amount!\n");
            }
            else if(amount > balance)
            {
                printf("Insufficient balance.\n");
            }
            else
            {
                balance -= amount;
                printf("please collect your cash !\n");
                printf("remaining balance is: Rs %.2f\n", balance);
            }
            break;
            case 4:
            {
                int newpin;
                int confirmPin;
                printf("Enter the new pin: ");
                scanf("%d", &newpin);

                if (newpin < 1000 || newpin > 9999)
                {
                    printf("Invalid pin. Pin must be a 4-digit number.\n");
                    break;
                }

                printf("Confirm the new pin: ");
                scanf("%d", &confirmPin);

                if (newpin == confirmPin)
                {
                    pin = newpin;
                    printf("PIN changed successfully.\n");
                }
                else
                {
                    printf("PIN do not match. Pin change failed.\n");
                }
                break;
            }

            case 5:
                printf("Thank you for using our ATM service. Goodbye!\n");
                printf("Please visit again\n");
                break;

            default:
                printf("Invalid choice. Please try again.\n");
                break;
        }
    } while (choice != 5);

    return 0;
}

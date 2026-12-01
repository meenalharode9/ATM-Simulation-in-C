#include<stdio.h>
int main()
{
	int cPIN=1234,PIN,amt,n,newPIN,bal=1100000;
	int flag=0;
	printf("Welcome to Bank Of Baroda ATM\n");
	printf("Enter your PIN\n");
	scanf("%d",&PIN);

	if (PIN == cPIN)
	{
		do
		{
			printf("\n====ATM Menu====\n");
			printf("1. Check Balance\n");
			printf("2. Deposit Money\n");
			printf("3. Withdraw Money\n");
			printf("4. Change PIN\n");
			printf("5. Exit\n");

			printf("Enter your choice: ");
			scanf("%d", &n);
			switch (n)
			{
			case 1:
				printf("Your balance is: Rs. %d\n",bal);
				break;
			case 2:
				printf("Enter amount to deposit: ");
				scanf("%d",&amt);
				if (amt>0)
				{
					bal=bal+amt;
					printf("Deposit successfully\n");
				}
				else
				{
					printf("Invalid amount\n");
				}
				break;
			case 3:
				printf("Enter amount to withdraw: ");
				scanf("%d",&amt);
				if (amt<=0)
				{
					printf("Invalid amount");
				}
				else if(amt<=bal)
				{
					bal=bal-amt;
				
					printf(" ");
					printf("Remaining balance :Rs. %d\n",bal);
				}
				else
				{
					printf("Insufficient balance\n");
				}
				break;
			case 4:
				printf("Enter your PIN \n");
				scanf("%d",&PIN);
				do
				{
					flag=0;
					if(PIN == cPIN)
					{
						printf("Enter your newPIN\n");
					    scanf("%d",&newPIN);
						if(newPIN == PIN)
						{
							printf("Your newPIN is same as current PIN\nplease enter different PIN!\n");
							flag=1;

						}
						else
						{
							if(newPIN >= 1000 && newPIN <= 9999)
							{
								cPIN=newPIN;
							    printf("PIN changed successfully\n");
								break;
							}
							else
							{
								printf("Enter valid PIN");
							}
						}
					}
				else
				{
					printf("Incorrect PIN");
				}
				}
				while(flag=1);
				break;
			case 5:
				printf("Thank you for using BOB ATM\n");
				break;
			default:
				printf("Invalid choice! please try again later\n");
			}
		}
		while(n!=5);
	}
	else
	{
		printf("Incorrect PIN\n");
	}
	return 0;
}				

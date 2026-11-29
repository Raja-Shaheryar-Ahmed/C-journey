#include<stdio.h>
int insertMoney(int price,int *in10,int *in20,int *in50,int *in100);
int makeChange(int amount,int *s10,int *s20,int *s50,int *out10,int *out20,int *out50);
void showStock(int juice,int chips,int biscuit,int c10,int c20,int c50,int c100);
int main(){
	int juice=2;
	int chips=2;
	int biscuit=2;
	int sell=0;
	int choice;
	int left=0;
	int price=0;
	int coin_10=0;
	int coin_20=4;
	int coin_50=1;
	int coin_100=0;
	int in10=0;
	int in20=0;
	int in50=0;
	int in100=0;
	int out10=0;
	int out20=0;
	int out50=0;
	int coin_vault;
	int change;
	int ret;
	do{
		sell=0;
		printf("\n1. Juice (Rs 70, %d left)",juice);
		printf("\n2. Chips (Rs 50, %d left)",chips);
		printf("\n3. Biscuit (Rs 30, %d left)",biscuit);
        printf("\n4. Stock report");
        printf("\n5. Exit\n");
        printf("\nChoice: ");
        scanf("%d",&choice);
        switch(choice){
        	case 1: 
        		price=70;
        		left=juice;
        		sell=1;
        		break;
        	case 2: 
        		price=50;
        		left=chips;
        		sell=1;
        		break;
        	case 3: 
        		price=30;
        		left=biscuit;
        		sell=1;
        		break;
        	case 4:
        		showStock(juice,chips,biscuit,coin_10,coin_20,coin_50,coin_100);
        		break;
        	case 5:
        		printf("\nMachine off.");
        		break;
        	default:
        		printf("\nInvalid choice. try again");
		}
		if(sell==1){
			if(left==0){
				printf("\nSorry, this item is out of stock.");
			}
			else{
				coin_vault=insertMoney(price,&in10,&in20,&in50,&in100);
                if(coin_vault==0){
                	ret=(in10*10)+(in20*20)+(in50*50)+(in100*100);
                    printf("\nCancelled. Rs %d returned.",ret);
				}else{
					coin_10=coin_10+in10;
					coin_20=coin_20+in20;
					coin_50=coin_50+in50;
					coin_100=coin_100+in100;
					change=coin_vault-price;
					if(makeChange(change,&coin_10,&coin_20,&coin_50,&out10,&out20,&out50)==1){
                        if(choice==1){
                        	juice--;
						}else if(choice==2){
							chips--;
						}else{
							biscuit--;
						}
						printf("\nEnjoy! Change Rs %d: 50 x %d, 20 x %d, 10 x %d",change,out50,out20,out10);
					}else{
						coin_10=coin_10-in10;
						coin_20=coin_20-in20;
						coin_50=coin_50-in50;
						coin_100=coin_100-in100;
						printf("\nCannot make change. Rs %d returned.",coin_vault);
					}
			}
	}
}
	}while(choice!=5);
	return 0;
}
int insertMoney(int price,int *in10,int *in20,int *in50,int *in100){
	int coin_vault=0;
	int coin;
	*in10=0;
	*in20=0;
	*in50=0;
	*in100=0;
	while(coin_vault<price){
		printf("\nInsert (10/20/50/100, 0 to cancel) [Rs %d due]: ",price-coin_vault);
        scanf("%d",&coin);
		if(coin==0){
			return 0;
		}else if(coin==10){
			(*in10)++;
			coin_vault=coin_vault+10;
		}else if(coin==20){
			(*in20)++;
            coin_vault=coin_vault+20;
		}else if(coin==50){
			(*in50)++;
            coin_vault=coin_vault+50;
		}else if(coin==100){
			(*in100)++;
            coin_vault=coin_vault+100;
		}else{
			printf("\nInvalid coin. Only 10, 20, 50 and 100 are accepted.");
		}
	}
	return coin_vault;
}
/*
	example: change is Rs 60 and the machine have one 50, three 20 and no 10. if i give the
	biggest coin first, i give 50 and then i need one 10 coin but there is no 10, so it fails.
	but 20+20+20=60 was possible.
	in my makeChange i start with the maximum 50 coins i can use, then maximum 20 coins for it,
	and the remaining is paid by 10 coins. if the machine dont have enough 10 coins, i reduce 
	one 20 coin and check again, when 20 coins finish i reduce one 50 coin and start again.
	so it stops on the first combination which machine can really pay.
	this first combination also has fewest coins, because one 50 replace atleast 3 small coins
	(20+20+10) and one 20 replace two 10, so more big coins means less coins.
*/
int makeChange(int amount,int *s10,int *s20,int *s50,int *out10,int *out20,int *out50){
	int n_50;
	int n_10;
	int n_20;
	int start_50;
	int start_20;
	int left;
	int found=0;
	
	start_50=amount/50;
	if(start_50> *s50){
		start_50= *s50;
	}
	for(n_50=start_50;n_50>=0 && found==0;n_50--){
		left=amount-n_50*50;
		start_20=left/20;
		if(start_20> *s20){
			start_20= *s20;
		}
		for(n_20=start_20;n_20>=0 && found==0;n_20--){
			n_10=(left-n_20*20)/10;
			if(n_10<= *s10){
				*s50= *s50-n_50;
                *s20= *s20-n_20;
                *s10= *s10-n_10;
                *out50=n_50;
                *out20=n_20;
                *out10=n_10;
                found=1;
			}
		}
	}
	return found;
}
void showStock(int juice,int chips,int biscuit,int c10,int c20,int c50,int c100){
	int money;
	money=(c10*10)+(c20*20)+(c50*50)+(c100*100);
	printf("\nItems: juice %d, chips %d, biscuit %d",juice,chips,biscuit);
	printf("\nCoins: 10 x %d, 20 x %d, 50 x %d, 100 x %d (cash Rs %d)",c10,c20,c50,c100,money);
}

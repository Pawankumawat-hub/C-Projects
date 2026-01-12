#include<stdio.h>
#include<conio.h>
void Diposite();
void WithDraw();
void transfer();
void ShowDetail();
int list();
void last();
int  totalamount=0,amount=0,amo=0,tr=0,totaldiposite=0,totalwith=0,totaltr=0;
char a[50];
int i[50];
int acc=0;
//float totalamount=1000,amount=0,tr=0,totaldiposite=0,amo=0,totalwith=0,totaltr=0;
void main()
{  clrscr();
   printf("\nEnter your bank branch : ");
   scanf("%s",i);
   fflush(stdin);
   printf("\nEnter your name : ");
   gets(a);
   printf("\nEnter your Account number : ");
   scanf("%d",&acc);
  while(1)
   {
   clrscr();
     switch(list())
   {
     case 1:
	Diposite();
	totaldiposite+=amount;
	break;
     case 2:
	WithDraw();
	if(amo<=totalamount)
	totalwith+=amo;
	break;
     case 3:
	transfer();
	if(tr<=totalamount)
	totaltr+=tr;
	break;
     case 4:
	ShowDetail();
	break;
     case 5:
	clrscr();
	last();
	getch();
	exit(0);
     default:
	 printf("\nInvalid value!!");
      }

 getch();
}   }
int list()
{
 int ch;
  printf("\n1. Depodite Amount :");
  printf("\n2. Withdraw Amount :");
  printf("\n3. Transfer Amount :");
  printf("\n4. Cheak Detail : ");
  printf("\n5. Exit : ");
  printf("\nEnter your choice : ");
  scanf("%d",&ch);
  return(ch);
}
void Diposite()
{
  printf("\nEnter your Dipossite Amount : ");
  scanf("%d",&amount);
  totalamount+=amount;
  printf("\nAmount dipossite succssful " );
}
void WithDraw()
{
  printf("\nEnter your withdraw amount ");
  scanf("%d",&amo);
 if(amo<=totalamount){
  totalamount-=amo;
  printf("\nAmont withDraw Succssful ");}
 else
  printf("\nLess amount! amount withdraw not posibal :");
     }
void transfer()
{
  printf("\nEnter amounnt u want to transfer : ");
  scanf("%d",&tr);
 if(tr<=totalamount){
  totalamount-=tr;
  printf("\nAmount transfer Succssful ");}
 else
  printf("\nLess amount transfer not posibal : ");
}
void ShowDetail()
{ printf("\n""""""""""""""""""""""""""""""\n");
  printf("your branch name : %s",i);
  printf("\nYour name :%s",a);
  printf("\nYour account number : %d",acc);
  printf("\nTotal Amount : %d",totalamount);
  printf("\ntotal Diposite amount : %d",totaldiposite);
  printf("\nTotal Withdraw : %d",totalwith);
  printf("\nTranster Amount : %d",totaltr);
  printf("\n:::::::::::::::::::::::::::::\n");
  }
void last()
{
  printf("\n*******************************\n");
  printf("\nYour bank branch : %s",i);
  printf("\nYour Name : %s",a);
  printf("\nYour Account number : %d",acc);
  printf("\nTotal Amount : %d",totalamount);
  printf("\ntotal Diposite amount : %d",totaldiposite);
  printf("\nTotal Withdraw : %d",totalwith);
  printf("\nTranster Amount : %d",totaltr);
  printf("\n\n *********Thank You************");
}
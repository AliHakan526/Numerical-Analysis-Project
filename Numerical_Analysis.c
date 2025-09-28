#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <math.h>
#define e 2.71
#define h 0.0001
/*
logaritma a
sin       b
cos       c
tan       d
cot       E
arcsin    f
arccos    g
arctan    h
arccot    i 
*/  


int top=-1;
char stack[50];
float stack2[20];
int top2=-1;
float kombi(float s, int k);
int fakto(int x); 
int aynisatir(float matris[3][4], int satir1, int satir2);
int main(void){
	int a,b;
	printf("SAYISAL ANALIZ PROGRAMINA HOSGELDINIZ.\n\n");
	printf("-----------------------------------------------------------------------------------------\n");
	printf("UYARILAR:\n");
	printf("1-Gauss metodlari haric gireceginiz denklemde bulunan sayilar rakam olmak zorundadir.\n");
	printf("2-Gauss metodlari haric gireceginiz denklemlerde tek basina duran bir eksi sayi yazmak istiyorsaniz bunu (0-sayi) seklinde yazmalisiniz.\n");
	printf("3-Gireceginiz denklemde x degiskeni ile yapilan carpimlari lutfen belirtiniz. (5*x gibi)\n");
	printf("4-log fonksiyonu kullanirken taban sayisini belirtmelisiniz.\n");
	printf("5-gauss metodlarinda sadece 3x3 matris girebilirsiniz ve bunu x, y ve z degiskenlerini kullanarak yapmalisiniz.\n");
	printf("6-gauss-seidel yonteminde matrisin herhangi bir elemanini 0 yapamazsiniz.\n");
	printf("------------------------------------------------------------------------------------------\n\n");
	printf("Lutfen baslamak icin 1'e basiniz.\n");
	scanf("%d",&b);
	while(b==1){
		system("cls");
		printf("1-bisection:\n");
		printf("2-regula-falsi:\n");
		printf("3-newton-raphson:\n");
		printf("4-sayisal turev:\n");
		printf("5-gauss-eliminasyon:\n");
		printf("6-gauss-seidel:\n");
		printf("7-simpson:\n");
		printf("8-trapez:\n");
		printf("9-newton-gregory:\n");
		printf("10-exit:\n");
		printf("lutfen hangi yontemi kullanmak istediginizi seciniz.\n");
		scanf("%d",&a);
		switch(a){
			case 1:
				bisection();
				printf("devam etmek istiyorsaniz 1'i tuslayiniz. istemiyorsaniz 0'i tuslayiniz.\n");
				break;
			case 2:
			    regula_falsi();
				printf("devam etmek istiyorsaniz 1'i tuslayiniz. istemiyorsaniz 0'i tuslayiniz.\n");
				break;
			case 3:
			     newton_raphson();
				 printf("devam etmek istiyorsaniz 1'i tuslayiniz. istemiyorsaniz 0'i tuslayiniz.\n");
				 break;
			case 4:
			     sayisal_turev();
				 printf("devam etmek istiyorsaniz 1'i tuslayiniz. istemiyorsaniz 0'i tuslayiniz.\n");
				 break;
			case 5:
			     gauss_eliminasyon();
				 printf("devam etmek istiyorsaniz 1'i tuslayiniz. istemiyorsaniz 0'i tuslayiniz.\n");
				 break;
			case 6:
			     gauss_seidel();
				 printf("devam etmek istiyorsaniz 1'i tuslayiniz. istemiyorsaniz 0'i tuslayiniz.\n");
				 break;	 
			case 7:
			     simpson();
				 printf("devam etmek istiyorsaniz 1'i tuslayiniz. istemiyorsaniz 0'i tuslayiniz.\n");
				 break;
			case 8:
			     trapez();
				 printf("devam etmek istiyorsaniz 1'i tuslayiniz. istemiyorsaniz 0'i tuslayiniz.\n");
				 break;
			case 9:
			      newton_gregory();
				  printf("devam etmek istiyorsaniz 1'i tuslayiniz. istemiyorsaniz 0'i tuslayiniz.\n");
				  break;	 
			case 10:
				 printf("Sayisal analiz programini kullandiginiz icin tesekkur ederiz :)\n");
			     exit(1);	 
				 break;	 	 	 	 	 	  	
		}
		scanf("%d",&b);
	}
	return 0;
}


void push(char data){
	if(top==48){
		printf("stack doldu. fazla operator kullandýnýz");
		return;
	}
	top=top+1;
	stack[top]=data;
}		

char pop(){
	char deger;
	if(top==-1){
		exit(1);
	}
	deger=stack[top];
	top=top-1;
	return deger;
}		

void push2(float data){
	if(top2==18){
		printf("stack doldu. fazla operator kullandýnýz");
		return;
	}
	top2=top2+1;
	stack2[top2]=data;
}	

float pop2(){
	float deger;
	if(top2==-1){
		exit(1);
	}
	deger=stack2[top2];
	top2=top2-1;
	return deger;
}	
	
int isEmpty(){
	if(top==-1){
		return 1;
	}
	else{
		return 0;
	}
}

char kontrol(){
	if(top!=-1){
		return stack[top];
	}
}

int oncelik(char sembol){
	switch(sembol){
		case'^':
			return 3;
		case'*':
		case'/':
		    return 2;
		case'+':
		case'-':
		    return 1;
		case'(':
		    return 0;	 	
	}
}

void postfixcevirme(char* denklem, char* postfix){
	int i,j=0;
	char sembol,next;
	for(i=0; denklem[i]!='\0' ;i++){
		sembol=denklem[i];
		switch(sembol){
			case'(':
				push(sembol);
				break;
			case')':
				while((next=pop())!='('){
					postfix[j]=next;
					j++;
					}		
				if(top!=-1){
					
				switch(kontrol()){
					case'a':
						postfix[j]=pop();
						j++;
						break;
					case'b':
						postfix[j]=pop();
						j++;
						break;
					case'c':
						postfix[j]=pop();
						j++;
						break;
					case'd':
						postfix[j]=pop();
						j++;
						break;
					case'E':
						postfix[j]=pop();
						j++;
						break;
					case'f':
						postfix[j]=pop();
						j++;
						break;
					case'g':
						postfix[j]=pop();
						j++;
						break;
					case'h':
						postfix[j]=pop();
						j++;
						break;
					case'i':
						postfix[j]=pop();
						j++;
						break;
					
							
				}	}
				
			    break;
			case'+':
			case'-':        
			case'/':
			case'*':
			case'^':
				while(!isEmpty() && oncelik(stack[top])>=oncelik(sembol)){
					postfix[j]=pop();
					j++;
				}
				push(sembol);
				break;
			case'l':
			    push('a');
			    i=i+3;
			    break;
			case's':
			    push('b');
				i=i+2;
				break;	  	
	  	    case'c':
	  	        if(denklem[i+2]=='s'){
	  	        	push('c');
	  	        	i=i+2;
				  }
	            else if(denklem[i+2]=='t'){
	            	push('E');
	            	i=i+2;
				}
				break;
			case't':
				push('d');
				i=i+2;
				break;
			case'a':
					switch(denklem[i+3]){
						case's':
							push('f');
							i=i+5;
							break;
						case'c':
						    if(denklem[i+5]=='s'){
						    	push('g');
						    	i=i+5;
							}
							else if(denklem[i+5]=='t'){
								push('i');
								i=i+5;
							}
							break;
						case't':
						    push('h');
							i=i+5;
							break;		
					}
			    break;  		     	
			default:
			    postfix[j]=sembol;
				j++;
				break;	
	}
	}
	while(top!=-1){
		postfix[j]=pop();
		j++;
	}
}

float hesap(float x, char* postfix){
	int i;
	float operand,operand1,operand2;
	for(i=0;postfix[i]!=0;i++){
		switch(postfix[i]){
		case '0':
        case '1':
        case '2':
        case '3':
        case '4':
        case '5':
        case '6':
        case '7':
        case '8':
        case '9':
        	operand=postfix[i]-'0';
        	push2(operand);
        	break;
        case'e':
		    push2(e);
			break;	
        case'x':
		    push2(x);
			break;	
        case '+':
        	operand1=pop2();
			operand2=pop2();
			operand=operand1+operand2;
			push2(operand);
			break;
		case '-':
        	operand1=pop2();
			operand2=pop2();
			operand=operand2-operand1;
			push2(operand);
			break;
		case '*':
        	operand1=pop2();
			operand2=pop2();
			operand=operand1*operand2;
			push2(operand);
			break;
		case '/':
        	operand1=pop2();
			operand2=pop2();
			operand=operand2/operand1;
			push2(operand);
			break;
		case '^':
        	operand1=pop2();
			operand2=pop2();
			operand=pow(operand2,operand1);
			push2(operand);
			break;
		case 'a':
			operand1=pop2();
			operand2=pop2();
			operand=log(operand1)/log(operand2);
			push2(operand);
			break;    	    	    	    	    		
		case'b':
			operand1=pop2();
			operand=sin(operand1);
			push2(operand);
		    break;	
        case'c':
		    operand1=pop2();
			operand=cos(operand1);		
			push2(operand);
			break;
		case'd':
		    operand1=pop2();
			operand=tan(operand1);
			push2(operand);
			break;
		case'E':
		    operand1=pop2();
			operand=1/tan(operand1);
			push2(operand);
			break;
		case'f':
		    operand1=pop2();
			operand=asin(operand1);
			push2(operand);
			break;
		case'g':
		    operand1=pop2();
			operand=acos(operand1);
			push2(operand);
			break;
		case'h':
		    operand1=pop2();
			operand=atan(operand1);
			push2(operand);
			break;
		case'i':
		    operand1=pop2();
			operand=atan(1/operand1);
			push2(operand);
			break;		 			
		}
	}
	operand=pop2();
	return operand;
}

void bisection(){
	int N,n=0,i;
	float x1,x2,hata,a,b;
	char* denklem;
	char* postfix;
	printf("kac terim gireceginizi ardindan denkleminizi giriniz.\n");
	scanf("%d",&N);
	N=N*15;
	denklem=(char*)calloc(sizeof(char),N);
	postfix=(char*)calloc(sizeof(char),N);
	getchar();
	gets(denklem);
	postfixcevirme(denklem,postfix);
	for(i=0;postfix[i]!=0;i++){
		printf("%c",postfix[i]);
	}
	printf("\n");
	printf("ilk once x1 sonra x2 sonra ise istenen hata miktarini giriniz.\n");
	scanf("%f%f%f",&x1,&x2,&hata);
	if(hesap(x1,postfix)*hesap(x2,postfix)>=0){
		printf("girdiginiz degerler gecersizdir.");
		return ;
	}
	else{
		do{
			a=(x1+x2)/2;
			if(hesap(a,postfix)*hesap(x1,postfix)<0){
				x2=a;
			}
			else{
				x1=a;
			}
			n++;
			if((x1+x2)/pow(2,n)<=0){
				b=((x1+x2)/pow(2,n))*-1;
			}
			else{
				b=(x1+x2)/pow(2,n);
			}	
		}
		
		while(b>hata);
		
	}	
	printf("denklemin yaklasik koku: %f\n",a);
}

void regula_falsi(){
	int N,i;
	float x1,x2,hata,d,kok,a;
	char* denklem;
	char* postfix;
	printf("kac terim gireceginizi ardindan denkleminizi giriniz.\n");
	scanf("%d",&N);
	N=N*15;
	denklem=(char*)calloc(sizeof(char),N);
	postfix=(char*)calloc(sizeof(char),N);
	getchar();
	gets(denklem);
	postfixcevirme(denklem,postfix);
	for(i=0;postfix[i]!=0;i++){
		printf("%c",postfix[i]);
	}
	printf("\n");
	printf("ilk once x1 sonra x2 sonra koku ardindan ise istenen hata miktarini giriniz.\n");
	scanf("%f%f%f%f",&x1,&x2,&kok,&hata);
	if(hesap(x1,postfix)*hesap(x2,postfix)>=0){
		printf("girdiginiz degerler gecersizdir.");
		return ;
	}
	else{
		do{
			if(x1<x2){
			
			a=((x1*hesap(x2,postfix))-(x2*hesap(x1,postfix)))/(hesap(x2,postfix)-hesap(x1,postfix));
			if(hesap(a,postfix)*hesap(x1,postfix)<0){
				x2=a;
			}
			else{
				x1=a;
			}	
         	}
	        else{
	        a=((x2*hesap(x1,postfix))-(x1*hesap(x2,postfix)))/(hesap(x1,postfix)-hesap(x2,postfix));
			if(hesap(a,postfix)*hesap(x1,postfix)<0){
				x2=a;
			}
			else{
				x1=a;
			}	
			}
			if(kok<a){
				d=a-kok;
			}
			else{
				d=kok-a;
			}
	}
	
        while(d>hata);
		
	}	
	printf("denklemin yaklasik koku: %f\n",a);
}

void newton_raphson(){
	int i,N;
	float m,x,oldx,a,hata;
	char* denklem;
	char* postfix;
	printf("kac terim gireceginizi ardindan denkleminizi giriniz.\n");
	scanf("%d",&N);
	N=N*15;
	denklem=(char*)calloc(sizeof(char),N);
	postfix=(char*)calloc(sizeof(char),N);
	getchar();
	gets(denklem);
	postfixcevirme(denklem,postfix);
	for(i=0;postfix[i]!=0;i++){
		printf("%c",postfix[i]);
	}
	printf("\n");
	printf("baslangic sayisini ve hata miktarini giriniz.\n");
	scanf("%f%f",&x,&hata);
	do{
		oldx=x;
		m=(hesap(x+h,postfix)-hesap(x,postfix))/h;
		x=x-(hesap(x,postfix)/m);
		if((oldx-x)>0){
			if(x>0){
				a=(oldx-x)/x;
			}
			else{
				a=(oldx-x)/-1*x;
			}
		}
		else{
			if(x>0){
				a=(x-oldx)/x;
			}
			else{
				a=(x-oldx)/-1*x;
			}
		}
	}
	while(a>hata);
	printf("denklemin yaklasik koku: %f\n",x);
}

void sayisal_turev(){
	int N,i;
	float x,hata,turev;
	char* denklem;
	char* postfix;
	printf("kac terim gireceginizi ardindan denkleminizi giriniz.\n");
	scanf("%d",&N);
	N=N*15;
	denklem=(char*)calloc(sizeof(char),N);
	postfix=(char*)calloc(sizeof(char),N);
	getchar();
	gets(denklem);
	postfixcevirme(denklem,postfix);
	for(i=0;postfix[i]!=0;i++){
		printf("%c",postfix[i]);}
	printf("\n");
	printf("lutfen ilk once hangi noktada turev hesaplanmasini istediginizi ardindan istenen hata miktarini giriniz.\n");
	scanf("%f%f",&x,&hata);
	turev=(hesap(x-hata,postfix)-hesap(x+hata,postfix))/hata;
	printf("%f noktasindaki turev degeriniz: %f\n",x,turev);
	
}

void gauss_eliminasyon(){
	char denklem[20],terim[7];
    float matris[3][4],x,y,z,a,b,c;
	int i=0,j=0,k;
	printf("tek tek lineer denklemlerinizi giriniz.\n");
	getchar();
	while(i<3){
		k=0;
		j=0;
		gets(denklem);
		while(denklem[k]!='x'){
			 terim[j]=denklem[k];
			 j++;
			 k++;
		}
		k++;
		terim[j]='a';
		matris[i][0]=atoi(terim);
		j=0;
		while(denklem[k]!='y'){
			terim[j]=denklem[k];
			j++;
			k++;
	        }
	     k++;
	     terim[j]='a';
		 matris[i][1]=atoi(terim);
		 j=0;
		 while(denklem[k]!='z'){
		 	terim[j]=denklem[k];
		 	j++;
		 	k++;
		 }
		 k=k+2;
		 terim[j]='a';
		 matris[i][2]=atoi(terim);
		 j=0;
		 while(denklem[k]!='\0'){
		 	terim[j]=denklem[k];
		 	j++;
		 	k++;
		 }
		 terim[j]='a';
		 matris[i][3]=atoi(terim);
		 j=0;
		 i++;
		 printf("\n");
	}
	for(i=0;i<3;i++){
		for(j=0;j<4;j++){
			printf("%.1f   ",matris[i][j]); 
		}
		printf("\n");	
	}
	for(i = 0; i < 3; i++) {
        a = matris[i][i];
        for(j = i; j < 4; j++) {
            matris[i][j] = matris[i][j] / a;
        }
        for(k = i + 1; k < 3; k++) {
            b = matris[k][i];
            for(j = i; j < 4; j++) {
                matris[k][j] = matris[k][j] - b * matris[i][j];
            }
        }
    }

    if(matris[2][0] == 0 && matris[2][1] == 0 && matris[2][2] == 0 && matris[2][3] != 0) 
	{
        printf("Bu denklem sisteminin çözümü kümesi boþtur.\n");
    } 
	else if(matris[2][0] == 0 && matris[2][1] == 0 && matris[2][2] == 0 && matris[2][3] == 0) 
	{
        printf("Bu denklem sisteminin sonsuz çözümü vardýr.\n");
    } 
	else 
	{
        z = matris[2][3];
        y = matris[1][3] - matris[1][2] * z;
        x = matris[0][3] - matris[0][2] * z - matris[0][1] * y;
        printf("----------------------------------------------------------------------------------------\n");
        printf("Degiskenlerin sonuclarý:\n");
        printf("x: %f\n", x);
        printf("y: %f\n", y);
        printf("z: %f\n", z);
    }
}


void gauss_seidel(){
    char denklem[20],terim[7];
    float matris[3][4],x,y,z,matris2[3][4],matrisdeger;
	int i=0,j=0,k,matrissatir,ii;
	printf("tek tek lineer denklemlerinizi giriniz.\n");
	getchar();
	while(i<3){
		k=0;
		j=0;
		gets(denklem);
		while(denklem[k]!='x'){
			 terim[j]=denklem[k];
			 j++;
			 k++;
		}
		k++;
		terim[j]='a';
		matris[i][0]=atoi(terim);
		j=0;
		while(denklem[k]!='y'){
			terim[j]=denklem[k];
			j++;
			k++;
	        }
	     k++;
	     terim[j]='a';
		 matris[i][1]=atoi(terim);
		 j=0;
		 while(denklem[k]!='z'){
		 	terim[j]=denklem[k];
		 	j++;
		 	k++;
		 }
		 k=k+2;
		 terim[j]='a';
		 matris[i][2]=atoi(terim);
		 j=0;
		 while(denklem[k]!='\0'){
		 	terim[j]=denklem[k];
		 	j++;
		 	k++;
		 }
		 terim[j]='a';
		 matris[i][3]=atoi(terim);
		 j=0;
		 i++;
		 printf("\n");
	}
	for(i=0;i<3;i++){
		for(j=0;j<4;j++){
			printf("%.1f   ",matris[i][j]); 
		}
		printf("\n");	
	}
	
	for(j=0;j<3;j++){
		matrisdeger=0;
		for(i=0;i<3;i++){
			if(fabs(matris[i][j])>matrisdeger){
				matrisdeger=fabs(matris[i][j]);
				matrissatir=i;
			}
		}
		for(k=0;k<4;k++){
			matris2[j][k]=matris[matrissatir][k];
		}
	}
	if(aynisatir(matris2,1,0) || aynisatir(matris2,1,2) || aynisatir(matris2,0,2)){
		printf("\n");
		printf("girdiginiz matris capraz olarak baskin bir matris olmamaktadir.\n ");
		return;
	}
	printf("\nmatrisinizin donusturulmus hali:\n");
	for(i=0;i<3;i++){
		for(j=0;j<4;j++){
			printf("%.1f   ",matris2[i][j]); 
		}
		printf("\n\n");	
	}
	printf("baslangic degerlerini ve iterasyon sayisini giriniz.\n\n");
    scanf("%f%f%f%d",&x,&y,&z,&k);
    for(i=0;i<k;i++){
	x=(matris2[0][3]-(matris2[0][1]*y)-(matris2[0][2]*z))/matris2[0][0];
	y=(matris2[1][3]-(matris2[1][0]*x)-(matris2[1][2]*z))/matris2[1][1];
	z=(matris2[2][3]-(matris2[2][1]*y)-(matris2[2][0]*x))/matris2[2][2];
    }
    printf("----------------------------------------------------------------------------------------------------\n");
    printf("x degiskenin degeri: %f\n",x);
    printf("y degiskenin degeri: %f\n",y);
    printf("z degiskenin degeri: %f\n",z);
}

void trapez(){
	int N,i;
	float x1,x2,alan;
	char* denklem;
	char* postfix;
	printf("kac terim gireceginizi ardindan fonksiyonunuzu giriniz.\n");
	scanf("%d",&N);
	N=N*15;
	denklem=(char*)calloc(sizeof(char),N);
	postfix=(char*)calloc(sizeof(char),N);
	getchar();
	gets(denklem);
	postfixcevirme(denklem,postfix);
	for(i=0;postfix[i]!=0;i++){
		printf("%c",postfix[i]);
	}
	printf("\n");
	printf("Hangi araliklar arasindaki alanin bulunmasini istiyorsaniz o kismin araligini giriniz.\n(ilk once buyuk x degerini giriniz)\n");
	scanf("%f%f",&x1,&x2);
	alan=((hesap(x1,postfix)+hesap(x2,postfix))*(x1-x2))/2;
	printf("istediginiz alanin yaklasik degeri: %f\n",alan);
}
void simpson(){
	int N,i;
	float x1,x2,x3,alan;
	char* denklem;
	char* postfix;
	printf("kac terim gireceginizi ardindan fonksiyonunuzu giriniz.\n");
	scanf("%d",&N);
	N=N*15;
	denklem=(char*)calloc(sizeof(char),N);
	postfix=(char*)calloc(sizeof(char),N);
	getchar();
	gets(denklem);
	postfixcevirme(denklem,postfix);
	for(i=0;postfix[i]!=0;i++){
		printf("%c",postfix[i]);
	}
	printf("\n");
	printf("Hangi araliklar arasindaki alanin bulunmasini istiyorsaniz o kismin araligini giriniz.\n(ilk once buyuk x degerini giriniz)\n");
	scanf("%f%f",&x1,&x2);
	x3=(x1+x2)/2;
	alan=(x1-x2)*(hesap(x1,postfix)+(4*hesap(x3,postfix))+hesap(x2,postfix))/6;
	printf("istediginiz alanin yaklasik degeri: %f\n",alan);
}

void newton_gregory(){
	int n,i,j;
	float* list1;
	float* list2;
	float x,y,hh,s;
	printf("kac nokta cifti gireceginizi yaziniz.\n");
	scanf("%d",&n);
	list1=(float*)malloc(sizeof(float)*n);
	list2=(float*)malloc(sizeof(float)*n);
	printf("noktalarinizi teker teker giriniz.\n");
	for(i=0;i<n;i++){
	  scanf("%f",&list1[i]);
	  scanf("%f",&list2[i]);
	  printf("\n");
    }
    int k=0;
    while(k!=n-1){
    	for(j=n-1;j>k;j--){
    		list2[j]=list2[j-1]-list2[j];
		}
		k++;
	}
	printf("ileri farklar:  ");
	for(i=0;i<n;i++){
		printf("%.2f ",list2[i]);
	}
	printf("\n");
	printf("hangi x degerindeki y degerini bulmak istediginizi giriniz.\n");
	scanf("%f",&x);
	printf("kac dereceli bir acilim istediginizi giriniz.\n");
	scanf("%d",&n);
	y=list2[0];
	hh=list1[1]-list1[0];
	s=(x-list1[0])/hh;
	for(i=1;i<=n;i++){
		y=y+(kombi(s,i)*list2[i]);
	}
	printf("f(x) degeri:%f\n",y);
}

float kombi(float s, int k){
	  int i;
    	for(i=0;i<k;i++){
		s=s*(s-i); 
	}
	s=s/fakto(k);
	return s;
}

int fakto(x){
	if(x==0 || x==1){
		return 1;
	}
	else{
		x=x*fakto(x-1);
	}
}

int aynisatir(float matris[3][4], int satir1, int satir2) {
	int j;
    for (j = 0; j < 4; j++) {
        if (matris[satir1][j] != matris[satir2][j]) {
            return 0; 
        }
    }
    return 1; 
}

    
	
    
	


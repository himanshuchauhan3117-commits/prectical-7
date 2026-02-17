#include<stdio.h>
float add(float a,float b){  // that is function
	return a+b;
}
float sub(float a,float b){ // that is function
	return a-b;
}
float mul(float a,float b){ // that is function
	return a*b;
}
float div(float a,float b){ // that is function
	return a/b;
}
float mod(int a,int b){ // that is function
	return a % b;
}
int main(){
	int choice;
	float num1,num2;     // maun section
	do{                              // used do while loop for nuber of repeations
		printf("\n press 1 for + :-");
		printf("\n press 2 for - :-");
		printf("\n press 3 for * :-");
		printf("\n press 4 for / :-");
		printf("\n press 5 for % :-");
		printf("\n press 0 for exit :-");
		
		printf("\n Enter the number : ");         // take user input for choice
		scanf("%d",&choice);
		if(choice>=1 && choice<=5){  //
			printf("Enter the num1 :"); // take input no 1   
			scanf("%f",&num1);
			printf("Enter the num2 :"); // take input no 2  
			scanf("%f",&num2);
			
		}
		switch(choice){
			case 1:
				printf("addition of %.2f + %.2f= %.2f",num1,num2,add(num1,num2));
				break;
			case 2:
				printf("subtract of %.2f - %.2f= %.2f",num1,num2,sub(num1,num2));
				break;
			case 3:
				printf("multiply of %.2f * %.2f= %.2f",num1,num2,mul(num1,num2));
				break;
			case 4:
				printf("divide of %.2f / %.2f= %.2f",num1,num2,div(num1,num2));
				break;
			case 5:
				printf("mod of %.2d % %.2d= %.2d",num1,num2,mod(num1,num2));
				break;
		}
	}while(choice !=0); // checj the condition 
}

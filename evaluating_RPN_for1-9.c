#include<stdio.h>
#include<string.h>
#include<stdlib.h>
void evaluate_RPN(char postfix[]){
	int stack[1000];
	int top = -1,i=0;
	for(i=0;i<strlen(postfix);i++){
		char ch = postfix[i];
		if(ch>='0' && ch<='9'){
			stack[++top]=ch-'0';
		}
		else{
			int op2 = stack[top--];
			int op1 = stack[top--];
			int res;
			if(ch == '+') res = op1 + op2;
			else if(ch == '-') res = op1 - op2;
			else if(ch == '*') res = op1 * op2;
			else  res = op1 / op2;
			stack[++top] = res;
		}
	}
	printf("answer :- %d",stack[top]);
}
int main(){
	char ch[1000];
	scanf("%s",ch);
	evaluate_RPN(ch);   
	return 0;
}
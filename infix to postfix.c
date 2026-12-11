#include<stdio.h>
#include<ctype.h>
# define MAX 50
char stack[MAX];
int top = -1;
char ele;
void push(char ele){

        stack[++top] = ele;
    }
char pop(){

        return stack[top--];
    }
int pr(char symbol){
    if(symbol == '^')
        return 3;
    if (symbol =='*' || symbol =='/')
        return 2;
    if (symbol =='+' || symbol =='-')
        return 1;

    return 0;

}

int main(){
    char infix[20],postfix[20];
    char del,ch;
    int i = 0,k = 0;
    printf("Enter the infix expression:\n");
    scanf("%s",infix);
    push('#');
    while((ch = infix[i++])!= '\0'){
        if (ch == '('){
            push(ch);
        }else if (isalnum(ch)){
            postfix[k++] = ch;
        }else if (ch == ')'){
            while(stack[top] != '('){
                postfix[k++] = pop();
            }
            del = pop();
        }else {
            while(  pr(stack[top]) >= pr(ch) ){
            postfix[k++] = pop();
            }
            push(ch);
    }
    }
    while(stack[top] != '#'){
        postfix[k++] = pop();
    }
    postfix[k] ='\0';
    printf("The postfix expression :%s",postfix);
    return 0;
}



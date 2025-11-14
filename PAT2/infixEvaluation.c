#include<stdio.h>
#include<string.h>
#include<ctype.h>
#define MAX 100
int precedence(char ch){
    if(ch=='*' || ch=='/') return 2;
    if(ch=='+' || ch=='-') return 1;
    return 0;
}
int addOperation(int val1,int val2,char ch){
    switch(ch){
        case '+':
        return val1+val2;
        case '-':
        return val1-val2;
        case '*':
        return val1*val2;
        case '/':
        return val1/val2;
    }
}
int evaluate(char str[]){

    int values[MAX];
    int valuesTop =-1;

    int operands[MAX];
    int operandsTop=-1;

    for(int i=0;str[i]!='\0';i++){
        char ch = str[i];
        if(isspace(ch)) continue;
        if(isdigit(ch)){
            int val = 0;
            while(isdigit(str[i])){
                val = (val*10) + (str[i]-'0');
                i++;
            }
            i--;
            values[++valuesTop] = val;
        }else if(ch == '('){
            operands[++operandsTop] = ch;
        }else if(ch==')'){
            while(operandsTop!=-1 && operands[operandsTop]!='(' ){
                int val2 = values[valuesTop--];
                int val1 = values[valuesTop--];
                char op = operands[operandsTop--];
                values[++valuesTop]=addOperation(val1,val2,op);
            }
            operandsTop--;//remove '('
        }else{//this is for operands
            while(operandsTop!=-1 && precedence(ch)<=precedence(operands[operandsTop])){
                int val2 = values[valuesTop--];
                int val1 = values[valuesTop--];
                char op = operands[operandsTop--];
                values[++valuesTop]=addOperation(val1,val2,op);
            }
            operands[++operandsTop] = ch;
        }
    }
    while(operandsTop!=-1){
        int val2 = values[valuesTop--];
        int val1 = values[valuesTop--];
        char op = operands[operandsTop--];
        values[++valuesTop]= addOperation(val1,val2,op);
    }
    return values[valuesTop];
}
int main(){
    char str[100];
    fgets(str,100,stdin);
    str[strcspn(str, "\n")] = '\0';
    printf("%d",evaluate(str));
}
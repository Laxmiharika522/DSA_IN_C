int postfix(char postfix[]){
    for(int i=0;postfix[i]!='\0';i++){
        char ch = postfix[i];
        if(isspace()){
            continue;
        }
        if(isdigit(ch)){
            int val =0;
            while(isdigit(postfix[i])){
                val = (val*10) + postfix[i]-'0';
                i++;
            }
            i--;
            arr[++top] = val;
        }else{
            int val1 = pop();
            int val2 = pop();
            switch(ch){
                case '+':
                    push(val+val2);
                    break;
                case '-':
                    push(val2-val1);
                    break;
            }
        }
    }
    return pop;
}
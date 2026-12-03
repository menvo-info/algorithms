char* makeGood(char* s) {
    char* stack = malloc(101*sizeof(char));
    int top=-1;

    for(int i=0;s[i]!='\0';i++){
        if(top>=0 && (s[i]-stack[top]==32 || stack[top]-s[i]==32)){
            top--;
        }
        else{
            stack[++top]=s[i];
        }
    }
    stack[top+1]='\0';
    return stack;
}
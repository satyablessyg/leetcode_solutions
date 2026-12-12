
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

bool isValid(char* s) {
    int n = strlen(s);

    char *stack = (char*)malloc(n * sizeof(char));
    int top = -1;

    for(int i = 0; i < n; i++)
    {
        char ch = s[i];

        if(ch == '(' || ch == '{' || ch == '[')
        {
            stack[++top] = ch;
        }
        else if(ch == ')' || ch == '}' || ch == ']')
        {
            if(top == -1)
            {
                free(stack);
                return false;
            }

            char t = stack[top--];

            if((ch == ')' && t != '(') ||
               (ch == '}' && t != '{') ||
               (ch == ']' && t != '['))
            {
                free(stack);
                return false;
            }
        }
    }

    bool result = (top == -1);

    free(stack);
    return result;
}

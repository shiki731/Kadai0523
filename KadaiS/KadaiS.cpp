
#include <iostream>

#include "Input.h"
#include "judge.h"

int main()
{
    int a = question();

    while (C) 
    {
        int b = answer();

        C = AnswerCheck(a, b);
    }
    printf("ゲームクリア\n");
    
}
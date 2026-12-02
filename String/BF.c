#include <stdio.h>

int BF(char *S,char *T,int pos) //pos为主串起始位置
{
    int i = pos;
    int j = 0;
    while(S[i]!='\0' && T[j]!='\0')
    {
        if(S[i]==T[j])
        {
            i++;
            j++;
        }
        else
        {
            i = i-j+1;  // i回溯到主串的下一个字符重新开始比较，一个一个依次比较
            j = 0;
        }
    }
    if(T[j]=='\0')  // j到达模式串末尾，匹配成功
        return i-j;
    else
        return -1;  // 匹配失败
}

int main()
{
    char S[100]="helloworld",T[100]="world";
    int pos = BF(S,T,0);
    if(pos!=-1)
        printf("匹配成功，位置为：%d\n",pos);
    else
        printf("匹配失败\n");
    return 0;
}
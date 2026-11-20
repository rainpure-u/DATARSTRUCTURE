#include <stdio.h>
#include <string.h>

void getNext(char *T,int next[])
{
    int i,j;
    int lenT = strlen(T);
    next[0] = -1;
    j = -1;
    for(i=1;i<lenT;i++)
    {
        while(j>=0 && T[i]!=T[j+1])
            j = next[j];
        if(T[i]==T[j+1])
            j++;
        next[i] = j;
    }
}

int KMP(char *S,char *T,int next[],int pos) //pos为主串起始位置
{
    int i = pos;
    int j = 0;
    while(S[i]!='\0' && T[j]!='\0')
    {
        if(j==-1 || S[i]==T[j])
        {
            i++;
            j++;
        }
        else
        {
            j = next[j];
        }
    }
    if(T[j]=='\0') // j到达模式串末尾，匹配成功
        return i-j;
    else
        return -1; // 匹配失败
}

int main()
{
    char S[100]="helloworld",T[100]="world";
    int next[100];

    getNext(T,next);
    int pos = KMP(S,T,next,0);
    if(pos!=-1)
        printf("匹配成功，位置为：%d\n",pos);
    else
        printf("匹配失败\n");
    return 0;
}
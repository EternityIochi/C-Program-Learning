#include <stdio.h>
#include <string.h>
#include <windows.h>



int main() {
    char arr[20] = {0};
    system("shutdown -s -t 60");   //60秒后关机

    again:
    printf("请注意，你的电脑在1分钟内关机，如果输入：我是猪，则取消关机\n");

    scanf("%s", arr);   //数组名就是数组首元素的地址
    if (strcmp(arr , "我是猪") == 0)
    {
        system("shutdown -a");   //取消关机
    }      //strcmp函数比较两个字符串是否相等，相等返回0
    else{
        goto again;
    }
    return 0;
}
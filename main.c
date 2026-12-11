#include <stdio.h>

int main(void)
{
    typedef struct {
        int id;
        char *name;
        int m;
        int e;
    } Student;

    Student data[18] = {
        {2, "青井朱子", 67, 90},
        {3, "井本裕", 88, 45},
        {5, "宇多三鷹", 78, 99},
        {7, "江名萌奈", 82, 55},
        {8, "中村清", 34, 88},
        {10, "吉田茂", 77, 66},
 

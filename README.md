# Домашнее задание к работе 12

# Условие задачи
Домашнее задание ***
Напишите программу, которая вычисляет размер основных типов данных в байтах:
1) char
2) short int
3) unsigned short int
4) int
5) unsigned char
6) wchar_t
7) long long int
8) size_t
9) float
10) double
11) signed int
!НЕЛЬЗЯ ПОЛЬЗОВАТЬСЯ sizeof  и КОНСТАНТАМИ ИЗ limits.h и float.h

# Блок схема
<img width="1200" height="1807" alt="image" src="https://github.com/user-attachments/assets/22a2c8e9-7ca4-4d3f-8e78-f2f8799f949a" />

# Код

```c
#include <stdio.h>
#include <math.h>

int main() {
	setlocale(LC_ALL,"RUS");
  homework();
	return 0;
}

int homework()
{
    char a[2];
    short int b[2];
    unsigned short int c[2];
    int d[2];
    unsigned char e[2];
    wchar_t f[2];
    long long int g[2];
    size_t h[2];
    float i[2];
    double j[2];
    signed int k[2];

    printf("char = %td байт\n", (char*)&a[1] - (char*)&a[0]);
    printf("short int = %td байт\n", (char*)&b[1] - (char*)&b[0]);
    printf("unsigned short int = %td байт\n", (char*)&c[1] - (char*)&c[0]);
    printf("int = %td байт\n", (char*)&d[1] - (char*)&d[0]);
    printf("unsigned char = %td байт\n", (char*)&e[1] - (char*)&e[0]);
    printf("wchar_t = %td байт\n", (char*)&f[1] - (char*)&f[0]);
    printf("long long int = %td байт\n", (char*)&g[1] - (char*)&g[0]);
    printf("size_t = %td байт\n", (char*)&h[1] - (char*)&h[0]);
    printf("float = %td байт\n", (char*)&i[1] - (char*)&i[0]);
    printf("double = %td байт\n", (char*)&j[1] - (char*)&j[0]);
    printf("signed int = %td байт\n", (char*)&k[1] - (char*)&k[0]);

    return 0;
}


```

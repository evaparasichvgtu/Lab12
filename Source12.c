#include <stdio.h>
#include <locale.h>
#include <stddef.h>

int main() {
	setlocale(LC_ALL,"RUS");

	//task_1();
	//task_2();
	//task_3();
	// task_4();
    // task_5();
    homework();
	return 0;
}

int task_1() {
	int* pi, i = 5;
	float* pf, f = 2.1f;
	printf("%lu\n", sizeof(pi));
	printf("%lu\n", sizeof(pf));
	return 0;
}

int task_2() {
	float PI = 3.14159, * p1, * p2;
	p1 = p2 = &PI;
	printf("По адресу p1=%p хранится *p1=%g\n", p1, *p1);
	printf("По адресу p2=%p хранится *p2=%g\n", p2, *p2);
}

int task_3() {
	int x = 5;
	int* pa = &x;
	printf("По адресу %p хранится *ptr=%g\n", pa, *pa);
	pa++;
	printf("По адресу %p хранится *ptr=%g\n", pa, *pa);
	pa--;
	printf("По адресу %p хранится *ptr=%g\n", pa, *pa);
}

int task_4() {
    float array[10] = { 1.1, 2.2, 3.3, 4.4, 5.5, 6.6, 7.7, 8.8, 9.9, 10.1 };

    float* ptr_a;

    // 4.1 Вывод адресов массива
    printf("4.1 Адреса массива:\n");
    printf("array = %p\n", (void*)array);
    printf("&array[0] = %p\n", (void*)&array[0]);
    printf("&array = %p\n", (void*)&array);

    // 4.2 Перемещение указателя
    printf("\n4.2 Перемещение указателя:\n");

    ptr_a = array;

    ptr_a++;
    printf("ptr_a++: %p, значение = %g\n",(void*)ptr_a, *ptr_a);

    ptr_a = ptr_a + 4;
    printf("ptr_a+4: %p, значение = %g\n",(void*)ptr_a, *ptr_a);

    ptr_a = ptr_a - 2;
    printf("ptr_a-2: %p, значение = %g\n", (void*)ptr_a, *ptr_a);

    // 4.3 Прямой проход с шагом 2
    printf("\n4.3 Прямой проход:\n");

    ptr_a = array;

    for (int i = 0; i < 10; i += 2) {
        printf("Адрес = %p, значение = %g\n", (void*)ptr_a, *ptr_a);
        ptr_a += 2;
    }

    // 4.4 Обратный проход
    printf("\n4.4 Обратный проход:\n");

    ptr_a = &array[9];

    for (int i = 9; i >= 0; i--) {
        printf("Адрес = %p, значение = %g\n", (void*)ptr_a, *ptr_a);
        ptr_a--;
    }

    return 0;
}


int task_5() 
{
    int x = 0x12345678; // переменная, инициализированная значением 0x12345678
    int* prt; // указатель на исследуемую переменную
    unsigned char* a1, * a2, * a3, * a4; // указатели на байты
    unsigned char* a; // указатель на байт

    prt = &x; // получение адреса переменной
    a = (unsigned char*)prt; // преобразование типа для получения указателя на один байт

    a1 = a + 3; // получение 4-го байта числа x
    a2 = a + 2;
    a3 = a + 1;
    a4 = a; // получение первого байта числа x

    printf("%.2x\n%.2x\n%.2x\n%.2x\n", *a1, *a2, *a3, *a4);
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

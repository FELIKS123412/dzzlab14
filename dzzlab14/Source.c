#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#define MAX_SIZE 100

int copyArray(const int* src, int dst, int n);

int main()
{
	setlocale(LC_CTYPE, "RUS");
	int src[MAX_SIZE];
	int dst;
	int n;
	printf("Сколько элементов будет в массиве(100):");
	scanf("%d", &n);

	if (n <= 0 || n > 100) {
		printf("Ошибка: размер должен быть от 1 до 100.\n");
		return 1;
	}

	printf("Введите числа:");
	for (int i = 0; i < n; i++)
	{
		scanf("%d", src + i);
	}

	printf("Сколько элементов будет проверено:");
	scanf("%d", &dst);

	int copied = copyArray(src, dst, n);

	printf("Скопированно:%d\n", copied);
	printf("Итоговый массив: ");
	for (int i = 0; i < n; i++)
	{
		printf("%d ", *(src + i));
	}
	return 0;
}

int copyArray(const int* src, int dst, int n) {
	if (src == NULL || n <= 0 || dst <= 0) {
		return 0;
	}

	if (dst > n) {
		dst = n;
	}

	int* front = (int*)src;
	const int* back = src + (n - dst);
	int count = 0;
	for (int i = 0; i < dst; i++, front++, back++)
	{
		if (*front < *back) {
			*front = *back;
			count += 1;
		}

	}

	return count;
}
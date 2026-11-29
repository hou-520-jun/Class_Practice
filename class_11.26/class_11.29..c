#include <stdio.h>
int main() {
	printf("victory\n"); 
	printf("%d\n", 520);
	printf("%d\n", '\n');
	printf("%c\n", 65);
	printf("%f\n", 3.14159);
	printf("%.2f\n", 3.14159);
	printf("%.4f\n", 3.14159);
	printf("%s\n", "hello world");
	printf("%s\n", "I love you ");
	char arr1 [] = "I love you ";
	char arr2 [] = "abcdef";
	char arr3 [] = {'3', '4', '5', '6', '7', '8', '9'};
	char arr4[] = { '3', '4', '5', '6', '7', '8', '9', '\0' };
	printf("%s\n", arr1);
	printf("%s\n", arr2);
	printf("%s\n", arr3);
	printf("%s\n", arr4);
	return 0;
}

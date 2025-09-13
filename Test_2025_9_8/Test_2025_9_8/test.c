//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	printf("abcdk\naaaa\n");
//
//
//	int len=strlen("abcdef");
//	printf("%d\n",len);
//
//
//
//
//	return 3;  
//}
//    


//#include <stdio.h>
//int main() {
//    char a = 128;
//    if (a < 0) {
//        printf("你的char是带符号的！实际值=%d", a); // 预计输出负数
//    }
//    else {
//        printf("你的char是无符号的！"); // 某些嵌入式设备可能如此
//    }
//    return 0;
//}
//#include <stdio.h>
//int main() {
//    printf("255→%d\n256→%d\n1000→%d",
//        (char)255,
//        (char)256,
//        (char)1000);
//    return 0;


#include <stdio.h>
int main() {
	
	int a = 10;
	int b = a++;
	int c = ++a;
	printf("%d\n", c);
	printf("%d\n", a);
	printf("%d\n", b);


	
	int arr[5] = { 1,2,3,4,5 };
	printf("%d\n", *(arr + 1));


	




}


















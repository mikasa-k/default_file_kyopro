/* よく使うヘッダーファイル */
#include <stdio.h>
#include <stdlib.h>
//#include <math.h>
//#include <string.h>
#define scan(f,n,v...) if(scanf(f,v)!=n)return 1
/* 固定配列には _static */
#define sort_static(b) qsort(b,sizeof(b)/sizeof(int),sizeof(int),compare_int)
#define sort(b,n) qsort(b,n,sizeof(int),compare_int)
#define rsort_static(b) qsort(b,sizeof(b)/sizeof(int),sizeof(int),rcompare_int)
#define rsort(b,n) qsort(b,n,sizeof(int),rcompare_int)
#define YES printf("Yes\n")
#define NO printf("No\n")
int get_i(void);
double pow_d(const double, const int);
int compare_int(const void *, const void *);
int rcompare_int(const void *, const void *);

int main(){
	return 0;
}




/*
 * 競技用のため、1ページ目にmain関数を出したいのでプロトタイプ宣言した
*/
/* 数値入力 */
int get_i(void){
	int a;
	if (scanf("%d", &a) != 1){
		printf("入力が不正\n");
		exit(1);
	}
	return a;
}
/* 整数べき乗の最適化 */
double pow_d(const double b, const int n){
	double a = 1;
	if (b == 2){
		return 1<<n;
	}
	for (int i = 0; i < n; ++i){
		a *= b;
	}
	return a;
}
/* ソート比較関数 */
int compare_int(const void *a, const void *b){
	return (*(int*)a - *(int*)b);
}
int rcompare_int(const void *a, const void *b){
	return (*(int*)b - *(int*)a);
}


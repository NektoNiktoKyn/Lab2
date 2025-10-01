#include <stdio.h>
#include <stdbool.h>

int solve(int a, int b, bool last_zero){
	if (a==0 && b==0){
		return 1;
	}

	int result = 0;

	if (a>0 && !last_zero){
		result += solve(a-1, b, true);
	}

	if (b>0){
		result += solve(a, b-1, false);
	}

	return result;
}

int check(int a, int b){
	if (a>0 && b>0){
		if (!(a > b+1)){
			return 1;
		} else {
			return 0;
		}
	} else {
		return 0;
	}
}

int main(){
	int a, b;

	printf("Insert A: ");
	scanf("%d", &a);
	printf("Insert B: ");
	scanf("%d", &b);

	if (!check(a, b)){
		printf("Uncorrect data\n");
		return 1;
	} else {
		int result = solve(a, b, false);
		printf("Result: %d\n", result);
		return 0;
	}
}

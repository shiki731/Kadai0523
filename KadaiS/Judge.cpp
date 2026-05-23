
#include <iostream>

bool AnswerCheck(int q, int a) {
	if (a > q) {
		printf("‘å‚«‚¢\n");
		return true;
	}
	else if (a < q) {
		printf("¬‚³‚¢\n");
		return true;
	}
	else if (a = q) {
		return false;
	}
}

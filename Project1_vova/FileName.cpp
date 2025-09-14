#include <iostream>
using namespace std;
int man() {
	string questions[] = { "1. Whats my name?",
		"2. Whats your name?",
		"3. 2+2=5?",
		"4.67/69?"};

	string options[][4] = {
		{"A. fhiehf","B. hhhhhh", "C. Danylo", "D. Nestor"},
		{"A.","B.","C.","D."},
		{"A.","B.","C.","D."},
		{"A.","B.","C.","D."},
	};
	char answerKey[4] = { 'C','A','D','B' };
	int size = sizeof(questions) / sizeof(questions[0]);
	char guess;
	int score;
	for (int i = 0; i < size;i++ ) {
		cout << "*****************\n";
		cout << questions[i];
		cout << "*****************\n";
		for (int j = 0; j < sizeof(options[i]) / sizeof(options[i][0]); j++) {
			cout << options[i][j] << "/n";
		};

	};

	return 0;
}
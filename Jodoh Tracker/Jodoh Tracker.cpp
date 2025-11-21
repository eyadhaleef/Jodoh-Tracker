// 21/11/2025 - This program will ask you a question whether its the right time for you to take a next step for your "jodoh".

#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
	string jodoh;
	string answer;

	cout << "Enter 'Suka' if you really really like her: ";
	cin >> answer;

	transform(answer.begin(), answer.end(), answer.begin(),
		[](unsigned char c) {return tolower(c); });


	if ((answer == "suka") || (answer == "Suka"))
	{
		cout << "Is it the right time?: ";
		cin >> jodoh;
		transform(jodoh.begin(), jodoh.end(), jodoh.begin(),
			[](unsigned char c) {return tolower(c); });
		if ((jodoh == "Yes") || (jodoh == "yes"))
			cout << "\n\n LETS GO! This is your time to masuk meminang." << endl << endl;
		else
			cout << "\n Its okay! One day you'll find the right woman in the RIGHT TIME.";

	}
	else
		cout << "\n\nThen find someone you would fight in dunya and akhira with.";
	return 0;
}
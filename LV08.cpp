// Victoria Levacic Tkalec , 1.RM

#include <iostream>
using namespace std;

void zA();
void zB();
void zC();
void zD();
void zE();
void zF();

int main()
{
	/*zA();*/
	/*zB();*/
	/*zC();*/
	/*zD();*/
	/*zE();*/
	/*zF();*/
	return 0;
}

void zA()
{
	int m, n,b, foto=0;

	cin >> m;
	cin >> n;

	b = n;

	for (int i = 0; i < n; i++)
	{
		cin >> foto;
		if(foto <= m)
		{
			b--; m -= foto;
		}
	}
	cout << b;
}

void zB()
{
	int a, b ,i; cin >> a >> b;

	i = 0;

	cout << "|---|---|---|---|---|---|---|---|---|---|\n|";

	for (int c = a; c < b; c++)
	{
		i++;
		cout << c << "|";
		if (i % 10 == 0)
		{
			cout << "\n|---|---|---|---|---|---|---|---|---|---|\n|";
		}
	}

	for (;i % 10; i++)
	{
		cout << "   |";
	}
	cout << "\n|---|---|---|---|---|---|---|---|---|---|";

	

}

void zC()
{
	int n, o, bp, bn;
	float gp, gn;

	bp = 0; gp = 0;
	bn = 0; gn = 0;

	cin >> n;

	for (int i = 0; i <= n; i++)
	{
		cin >> o;
		if (i % 2) 
		{
			bn++; gn += o;
		}
		else
		{
			bp++; gp += o;
		}
	}

	gn = gn / bn; gp = gp / bp;
	cout << gp << endl << gn << endl;

	if (gn > gp)
	{
		cout << "N";
	}
	else if (gn < gp)
	{
		cout << "P";
	}
	else
	{
		cout << "PN";
	}


}

void zD()
{
	cout << "|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|\n";
	cout << "| A| B| C| D| E| F| G| H| I| J| K| L| M| N| O| P| Q| R| S| T| U| V| W| X| Y| Z|\n";
	cout << "|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|\n|";
	for (int i = 65; i < 91; i++) {
		cout << i << "|";
	}
	cout << "\n|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|--|\n\n";

	cout << "|--|--|--|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|\n";
	cout << "| a| b| c| d | e | f | g | h | i | j | k | l | m | n | o | p | q | r | s | t | u | v | w | x | y | z |\n";
	cout << "|--|--|--|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|\n|";
	for (int i = 97; i < 123; i++) {
		cout << i << "|";
	}
	cout << "\n+--+--+--+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+---+\n\n";

	cout << "|--|--|--|--|--|--|--|--|--|--|\n";
	cout << "| 0| 1| 2| 3| 4| 5| 6| 7| 8| 9|\n";
	cout << "|--|--|--|--|--|--|--|--|--|--|\n|";
	for (int i = 48; i < 58; i++) {
		cout << i << "|";
	}
	cout << "\n|--|--|--|--|--|--|--|--|--|--|";

}
void zE()
{
	string n = "000000"; cin >> n;
	for (int i = 0; i < 6; i++)
	{
		string line = "......";
		line[i] = n[i];
		cout << line << endl;
	}
}

void zF()
{
	int n; cin >> n;
	for (int i = 1; i <n; i++)
	{
		if (n % i == 0)
		{
			cout << i << ",";
		}
	}
	cout << n;
}

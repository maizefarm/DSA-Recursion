#include <iostream>
#include <vector>
#include <cstring>
using namespace std;
int n;
int dem = 0;

bool *incol = new bool[n];
bool *indiag1 = new bool[n * 2];
bool *indiag2 = new bool[n * 2];

vector<int> luucot;

void NQuanHau(int row)
{
	for (int i = 1; i <= n; i++)
	{
		int currCol = i;
		int Diag1 = i - row + n;
		int Diag2 = i + row;
		if (incol[currCol] == true)
			continue;
		if (indiag1[Diag1] == true)
			continue;
		if (indiag2[Diag2] == true)
			continue;
		luucot.push_back(currCol);
		incol[currCol] = true;
		indiag1[Diag1] = true;
		indiag2[Diag2] = true;
		if (luucot.size() == n)
		{
			dem++;
		}
		if (row < n)
		{
			NQuanHau(row + 1);
		}
		luucot.pop_back();
		incol[currCol] = false;
		indiag1[Diag1] = false;
		indiag2[Diag2] = false;
	}
}

int main()
{
	cin >> n;
	memset(incol, 0, sizeof(incol));
	memset(indiag1, 0, sizeof(indiag1));
	memset(indiag2, 0, sizeof(indiag2));
	NQuanHau(1);
	cout << dem;
	return 0;
}
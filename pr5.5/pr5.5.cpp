#include <iostream>
#include <vector> 

using namespace std;

long long findWaysRecursive(int m_target, int x, int y, int z, vector<long long>& memo)
{
 
    if (m_target == 0)
        return 1;

    if (m_target < 0)
        return 0;

    if (memo[m_target] != -1)
        return memo[m_target];

    long long ways = findWaysRecursive(m_target - x, x, y, z, memo) +
        findWaysRecursive(m_target - y, x, y, z, memo) +
        findWaysRecursive(m_target - z, x, y, z, memo);

    
    memo[m_target] = ways;
    return ways;
}

long long countPostageWays(int m, int x, int y, int z)
{
    vector<long long> memo(m + 1, -1);

    return findWaysRecursive(m, x, y, z, memo);
}


int main()
{
    setlocale(LC_ALL, "Ukrainian");

    int m;       
    int x, y, z;

    cout << "m = "; cin >> m;
    cout << "x = "; cin >> x;
    cout << "y = "; cin >> y;
    cout << "z = "; cin >> z;

    if (m >= 0 && x > 0 && y > 0 && z > 0)
    {
        
        long long totalWays = countPostageWays(m, x, y, z);

       
        cout << "----------------------------------\n";
        cout << "Result = " << totalWays << endl;
    }
    else
    {
        cout << "Помилка: m має бути >= 0, а номінали x, y, z мають бути > 0." << endl;
        return 1;
    }

    return 0;
}
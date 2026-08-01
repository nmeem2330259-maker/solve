#include<iostream>
#include<vector>
using namespace std;

int n;
vector<int> v;

int maxsum_subarray(int start, int _end)
{
    if(start == _end)
        return v[start];

    int mid = (start + _end) / 2;

    int leftmax = maxsum_subarray(start, mid);
    int rightmax = maxsum_subarray(mid + 1, _end);

    int lm = -1000000000;
    int current_sum = 0;

    for(int i = mid; i >= start; i--)
    {
        current_sum += v[i];
        lm = max(lm, current_sum);
    }

    int rm = -1000000000;
    current_sum = 0;

    for(int i = mid + 1; i <= _end; i++)
    {
        current_sum += v[i];
        rm = max(rm, current_sum);
    }

    int merged_max = lm + rm;

    return max(merged_max, max(leftmax, rightmax));
}

int minsum_subarray(int start, int _end)
{
    if(start == _end)
        return v[start];

    int mid = (start + _end) / 2;

    int leftmin = minsum_subarray(start, mid);
    int rightmin = minsum_subarray(mid + 1, _end);

    int lm = 1000000000;
    int current_sum = 0;

    for(int i = mid; i >= start; i--)
    {
        current_sum += v[i];
        lm = min(lm, current_sum);
    }

    int rm = 1000000000;
    current_sum = 0;

    for(int i = mid + 1; i <= _end; i++)
    {
        current_sum += v[i];
        rm = min(rm, current_sum);
    }

    int merged_min = lm + rm;

    return min(merged_min, min(leftmin, rightmin));
}

void crisis7helper9()
{
    int maxsum = maxsum_subarray(0, n - 1);
    int minsum = minsum_subarray(0, n - 1);

    cout << maxsum << endl;

    if(minsum < 0)
        cout << -minsum << endl;
    else
        cout << 0 << endl;
}

// int p = 34
int main()
{
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        int temp;
        cin >> temp;
        v.push_back(temp);
    }

    crisis7helper9();

    return 0;
}

#include <string>
#include <vector>

using namespace std;

int solution(vector<int> number) {
    int answer = 0;
    for (int i = 0; i < number.size() - 2; i++)
    {
        for (int j = i + 1; j < number.size() - 1; j++)
        {
            for (int k = j + 1; k < number.size(); k++)
            {
                if (number[i] + number[j] + number[k] == 0)
                {
                    answer++;
				}
            }
        }
    }
    return answer;
}

int getPerpumation(const vector<int>& numbers, int sum, int count, int index)
{
    int result = 0;

    if (count == 3)
    {
        return (int)(sum == 0);
    }

    for (int i = index; i < numbers.size(); ++i)
    {
        result += getPerpumation(numbers, sum + numbers[i], count + 1, i + 1);
    }

    return result;
}

int solution(vector<int> number) {
    return getPerpumation(number, 0, 0, 0);
}
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int solution(vector<int> number) {
    int answer = 0;
    vector<bool> check(number.size());

    fill_n(check.begin(), 3, false);
    fill_n(check.begin() + 3, number.size() - 3, true);
    do {
        int sum = 0;
        for (int i = 0; i < check.size(); i++) {
            if (!check[i])
                sum += number[i];
        }
        if (sum == 0)
            answer++;
    } while (next_permutation(check.begin(), check.end()));
    return answer;
}
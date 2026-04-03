#include <string>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> solution(vector<int> arr) {
    vector<int> answer;

    int min = *min_element(arr.begin(), arr.end());
    arr.erase(remove(arr.begin(), arr.end(), min), arr.end());

    for (int i = 0; i < arr.size(); ++i) {
        answer.push_back(arr[i]);
    }

    if (arr.empty()) {
        answer.push_back(-1);
    }
    return answer;
}

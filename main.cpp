#include <iostream>
#include <vector>
using namespace std;

int main() {
    // 3×3 행렬을 vector에 저장
    vector<vector<int>> mat = {
        {-5,  2,  35},
        {-20, 5, 100},
        {-75, 5, -25}
    };

    int maxValue = mat[0][0]; // 최대값 초기 설정
    int maxRow = 0, maxCol = 0; // 위치 저장 변수

    // 최대값 찾기
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (mat[i][j] > maxValue) {
                maxValue = mat[i][j];
                maxRow = i;
                maxCol = j;
            }
        }
    }

    // 결과 출력 (행, 열은 1부터 시작)
    cout << "최대값은 " << maxValue << endl;
    cout << "위치는 " << maxRow + 1 << "행 " << maxCol + 1 << "열" << endl;

    return 0;
}


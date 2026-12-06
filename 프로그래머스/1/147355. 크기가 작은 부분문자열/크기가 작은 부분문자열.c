#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

// 파라미터로 주어지는 문자열은 const로 주어집니다. 변경하려면 문자열을 복사해서 사용하세요.
int solution(const char* t, const char* p) {
    int answer = 0;
    int tlen = strlen(t);
    int plen = strlen(p);

    long long pnum = atoll(p);

    for (int i = 0; i + plen <= tlen; i++) {
        long long num = 0;
        for (int j = 0; j < plen; j++) {
            num = num * 10 + (t[i + j] - '0');
        }

        if (num <= pnum) {
            answer++;
        }
    }

    return answer;
}
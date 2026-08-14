#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdlib>

using namespace std;

int main() {
  vector<string> country = {"영국", "스웨덴", "덴마크", "노르웨이", "독일"};
  vector<string> color = {"빨강", "초록", "하양", "노랑", "파랑"};
  vector<string> drink= {"차", "커피", "우유", "맥주", "생수"};
  vector<string> cigar= {"팰맬", "던힐", "블렌드", "블루매스터", "프린스"};
  vector<string> pet = {"개", "새", "고양이", "말", "물고기"};

  sort(country.begin(), country.end());
  sort(color.begin(), color.end());
  sort(drink.begin(), drink.end());
  sort(cigar.begin(), cigar.end());
  sort(pet.begin(), pet.end());

  // return find 유틸 함수
  auto getIndex = [](const vector<string>& v, const string& val) {
    return find(v.begin(), v.end(), val) - v.begin();
  };

  do {
    // 1. 노르웨이인은 첫 번째 집에 산다 (고정 가능하여 성능 최적화)
    if (country[0] != "노르웨이") continue;

    do {
      // 14. 노르웨이인은 파란색 집 옆에 산다 -> 2번째 집이 파랑
      if (color[1] != "파랑") continue;

      // 2. 영국인은 빨간색 집에 산다.
      if (getIndex(country, "영국") != getIndex(color, "빨강")) continue;

      // 4. 초록 집은 하얀 집의 바로 왼쪽에 있다.
      if (getIndex(color, "초록") != getIndex(color, "하양") - 1) continue;

      do {
        // 8. 한 가운데 사는 사람은 우유를 마신다.
        if (drink[2] != "우유") continue;

        // 3. 덴마크인은 차를 마신다.
        if (getIndex(country, "덴마크") != getIndex(drink, "차")) continue;

        // 5. 초록 집에 사는 사람은 커피를 마신다.
        if (getIndex(drink, "커피") != getIndex(color, "초록")) continue;

        do {
          // 7. 노란 집 사람은 던힐 담배를 피운다.
          if (getIndex(color, "노랑") != getIndex(cigar, "던힐")) continue;

          // 12. 블루마스터 담배를 피우는 사람은 맥주를 마신다.
          if (getIndex(cigar, "블루매스터") != getIndex(drink, "맥주")) continue;

          // 13. 독일인은 프린스 담배를 피운다.
          if (getIndex(country, "독일") != getIndex(cigar, "프린스")) continue;

          // 15. 블렌드 담배를 피우는 사람은 생수를 마시는 사람과 이웃이다.
          if (abs(getIndex(cigar, "블렌드") - getIndex(drink, "생수")) != 1) continue;

          do {
            // 2(9). 스웨덴인은 개를 기른다.
            if (getIndex(country, "스웨덴") != getIndex(pet, "개")) continue;

            // 6. 팰맬 담배를 피우는 사람은 새를 기른다.
            if (getIndex(cigar, "팰맬") != getIndex(pet, "새")) continue;

            // 10. 블렌드 담배를 피우는 사람은 고양이를 기르는 사람의 옆집에 산다.
            if (abs(getIndex(cigar, "블렌드") - getIndex(pet, "고양이")) != 1) continue;

            // 11. 말을 기르는 사람은 던힐 담배를 피우는 사람의 옆집에 산다.
            if (abs(getIndex(pet, "말") - getIndex(cigar, "던힐")) != 1) continue;

            // 정답 출력
            int fishOwner = getIndex(pet, "물고기");
            cout << "물고기를 기르는 사람은 " << country[fishOwner] << " 사람입니다." << endl;
            return 0;

          } while (next_permutation(pet.begin(), pet.end()));
        } while (next_permutation(cigar.begin(), cigar.end()));
      } while (next_permutation(drink.begin(), drink.end()));
    } while (next_permutation(color.begin(), color.end()));
  } while (next_permutation(country.begin(), country.end()));

  return 0;
}

void getPermutations(vector<string> v) {
  sort(v.begin(), v.end());

  do {
    for (string ch : v) {
      cout << ch << " ";
    }
    cout << "\n";
  } while (next_permutation(v.begin(), v.end()));
}
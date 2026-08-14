# Einstein Riddle Solver

아인슈타인 수수께끼(물고기 문제)를 전부 순열 탐색으로 푼 C++ 콘솔 프로그램입니다.

사수 개발자분이 이런 알고리즘 문제가 있으니 공부 삼아 한번 풀어보라고 해서 도전해본 기록입니다.

## 참고 링크

- [나무위키 - 아인슈타인 퍼즐](https://namu.wiki/w/%EC%95%84%EC%9D%B8%EC%8A%88%ED%83%80%EC%9D%B8%20%ED%8D%BC%EC%A6%90)

## 문제 설명

5채의 집에 대해 다음 속성을 모두 만족하는 배치를 찾습니다.

- 국적
- 집 색상
- 음료
- 담배
- 애완동물

프로그램은 조건을 하나씩 검증하면서 가능한 순열을 줄여가고, 최종적으로 물고기를 기르는 사람이 누구인지 출력합니다.

## 빌드 환경

- 언어: C++17
- 빌드 도구: CMake
- 대상 컴파일러: MSVC, GCC, Clang

## 빌드 방법

```bash
cmake -S . -B build
cmake --build build
```

## CI

GitHub Actions에서 `push`와 `pull_request`마다 자동으로 빌드가 실행됩니다.
실패 여부와 로그는 저장소의 `Actions` 탭에서 바로 확인할 수 있습니다.

## 실행 방법

```bash
./build/einstein
```

Windows의 경우:

```powershell
build\Debug\einstein.exe
```

또는 CMake 설정에 따라 `build\einstein.exe` 형태일 수 있습니다.

## 구현 메모

- `next_permutation`으로 후보 배치를 탐색합니다.
- 문제의 강한 조건들(예: 첫 집, 가운데 집)을 먼저 고정해서 탐색 공간을 줄였습니다.
- 해답을 찾으면 물고기를 기르는 사람의 국적을 출력하고 종료합니다.

## 파일 구성

- [einstein.cpp](einstein.cpp) - 문제 풀이 코드
- [CMakeLists.txt](CMakeLists.txt) - 빌드 설정

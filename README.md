# π Calculator 🥧

다양한 알고리즘으로 원주율(π)을 계산하는 C++ 프로젝트입니다.

## 📚 구현된 알고리즘

### 1. Machin's Formula
```
π/4 = 4·arctan(1/5) - arctan(1/239)
```
- **특징**: 매우 빠른 수렴 속도
- **장점**: 상대적으로 간단한 구현
- **용도**: 중간 정도의 정확도 필요할 때

### 2. Chudnovsky Algorithm
```
1/π = 12 × Σ((-1)^k × (6k)! × (13591409 + 545140134k)) / ((3k)! × (k!)^3 × 640320^(3k + 3/2))
```
- **특징**: 매우 빠른 수렴 (자리당 약 14개 숫자)
- **장점**: 높은 정확도 필요할 때 최고의 선택
- **용도**: 수십억 자리 이상의 π 계산에 사용됨

### 3. Bailey–Borwein–Plouffe (BBP) Formula
```
π = Σ[1/16^k × (4/(8k+1) - 2/(8k+4) - 1/(8k+5) - 1/(8k+6))]
```
- **특징**: 16진법 계산 가능
- **장점**: 특정 자릿수만 계산 가능 (다른 자릿수 계산 없이)
- **용도**: 분산 계산이나 특정 자릿수 검증

### 4. Monte Carlo Method
```
원 넓이 / 정사각형 넓이 = π/4
```
- **특징**: 확률 기반 방식
- **장점**: 병렬화하기 쉬움
- **용도**: 교육용, 간단한 근사값 필요할 때

## 🔧 빌드 및 실행

### 요구사항
- C++11 이상
- CMake 3.10 이상 (선택사항)

### 컴파일
```bash
g++ -std=c++11 -o pi_calculator main.cpp machin.cpp chudnovsky.cpp bbp.cpp monte_carlo.cpp
```

또는 CMake 사용:
```bash
mkdir build
cd build
cmake ..
make
```

### 실행
```bash
./pi_calculator
```

## 📊 성능 비교

| 알고리즘 | 수렴 속도 | 정확도 | 구현 복잡도 |
|---------|---------|-------|-----------|
| Machin | ⭐⭐⭐⭐ | 높음 | 낮음 |
| Chudnovsky | ⭐⭐⭐⭐⭐ | 매우 높음 | 높음 |
| BBP | ⭐⭐⭐ | 중간 | 중간 |
| Monte Carlo | ⭐⭐ | 낮음 | 낮음 |

## 💡 사용 예시

```cpp
#include "machin.hpp"
#include "chudnovsky.hpp"

int main() {
    // Machin's Formula로 100자리 계산
    std::string pi = machin(100);
    std::cout << "π = " << pi << std::endl;
    
    // Chudnovsky로 1000자리 계산
    std::string pi_chud = chudnovsky(1000);
    std::cout << "π = " << pi_chud << std::endl;
    
    return 0;
}
```

## 📖 학습 포인트

이 프로젝트를 통해 다음을 배울 수 있습니다:
- ✅ 수학적 알고리즘의 C++ 구현
- ✅ 고정밀도 수치 계산 (big integer/decimal)
- ✅ 서로 다른 알고리즘의 성능 비교
- ✅ 수렴 속도 분석
- ✅ CMake 빌드 시스템

## 📝 라이선스

MIT License

## 🤝 기여

개선 사항이나 새로운 알고리즘 추가는 언제든 환영합니다!

---

**재미있게 배우세요! 🎓**

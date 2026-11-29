## 1. 언어 및 실행 환경
- **언어:** C++ (C++11 이상)
- **실행 환경:** Windows / g++ (GCC 15.2.0, MSYS2)

## 2. 실행 방법
### 방법 1: Visual Studio Code에서 실행
1. VS Code에서 `singleton.cpp` 파일을 엽니다.
2. `F5` 키를 누르거나 상단 메뉴의 **[실행] -> [디버깅 시작]** (`C/C++: g++.exe 활성 파일 빌드 및 디버그`)을 클릭하여 빌드 및 실행합니다.

### 방법 2: 터미널에서 직접 컴파일 및 실행
```bash
g++ -std=c++11 singleton.cpp -o singleton
./singleton
```

## 3. 실행 결과
<img width="400" height="107" alt="image" src="https://github.com/user-attachments/assets/ed3d932c-6643-4648-b280-e3886b06b777" />

## 4. Singleton 동작 원리 설명
`singleton` 클래스의 인스턴스는 `static`으로 선언된 포인터 변수인 `private static Singleton* instance`에 보관한다. 
생성자를 `private`으로 선언하고 `getInstance()`를 통해서만 생성자를 호출할 수 있으며 처음 포인터 변수를 `nullptr`로 초기화하고
새로운 객체가 처음 생성될 시 그 객체의 주소를 인스턴스 값으로 초기화하여 그 이후 생성되는 객체들은 `getInstance()`를 사용해도
생성자가 아닌 인스턴스 값을 반환받게된다.
따라서 객체를 계속 만들어도 결국 처음 생성된 객체의 인스턴스만 사용되기 때문에 각 객체들의 변수의 값을 변경하면 동일한 인스턴스
를 공유하는 다른 객체들의 변수 값도 바뀌게 된다.

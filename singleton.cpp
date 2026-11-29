#include <iostream>

using namespace std;

class Singleton {
private:
    static Singleton* instance;
    int x; 

    Singleton(int num) : x(num) {}
    Singleton(const Singleton&) = delete;
    Singleton& operator=(const Singleton&) = delete;

public:
    static Singleton* getInstance(int num = 0) {
        if (instance == nullptr) {
            instance = new Singleton(num);
        }
        return instance;
    }

    void setX(int num) { x = num; }
    int getX() const { return x; }
};


Singleton* Singleton::instance = nullptr;

int main() {

    Singleton* s1 = Singleton::getInstance(3);
    Singleton* s2 = Singleton::getInstance(5);

    cout << "s1 주소: " << s1 << endl;
    cout << "s2 주소: " << s2 << endl;
    cout << "s1 == s2 결과: " << boolalpha << (s1 == s2) << endl;

    cout << "s1의 x값 조회: " << s1->getX() << endl;
    cout << "s2의 x값 조회: " << s2->getX() << endl;

    s1->setX(99); 
    cout << "s1->setX(99) 호출 후 s2->getX() 조회: " << s2->getX() << endl;

    return 0;
}
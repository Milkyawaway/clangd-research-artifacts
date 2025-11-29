#include <memory>
#include <vector>
template<typename T>
struct Box {
    T value;
    T getValue() { return value; }
};

void test() {
    Box<int> intBox;
    intBox.getValue();
    
    Box<float> floatBox;
    floatBox.getValue();
}

int main(){
    int a = 5;
    int b = 10;
    std::unique_ptr<int> ptr = std::make_unique<int>(20);
    return a + b;
}
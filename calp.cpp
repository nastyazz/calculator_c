#include <emscripten/emscripten.h>
#include <cmath> 

extern "C" {

EMSCRIPTEN_KEEPALIVE
double evaluate(double a, int op, double b) {
switch(op) {
case 0: return a + b;
case 1: return a - b;
case 2: return a * b;
case 3: return b == 0 ? NAN : a / b;
case 4: return a <= 0 ? NAN : std::log(a);
case 5: return a <= 0 || b <= 0 || b == 1 ? NAN : std::log(a) / std::log(b);
default: return NAN;
}
}

}
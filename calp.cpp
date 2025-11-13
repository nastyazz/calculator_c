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
default: return NAN;
}
}

}
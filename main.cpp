#include <string>
#include <vector>

void digit_product() {
    int n = 2345;
    int product = 1;
    while (n > 0) {
        product *= (n % 10);
        n /= 10;
    }
    (void)product;
}

void shift_right() {
    unsigned int n = 256u;
    unsigned int shifted = n >> 3;
    (void)shifted;
}

void triangular_number() {
    int n = 12;
    int tri = n * (n + 1) / 2;
    (void)tri;
}

void sum_range() {
    int acc = 0;
    for (int i = 10; i <= 20; ++i) acc += i;
    (void)acc;
}

extern "C" int eager_crescent();
extern "C" void frost_quartz();
extern "C" void verdant_delta();

int main() {
    digit_product();
    shift_right();
    triangular_number();
    sum_range();
    frost_quartz();
    verdant_delta();
    return eager_crescent();
}

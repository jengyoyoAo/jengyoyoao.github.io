#include <stdlib.h>

#define PRODUCT_LIMIT 200

typedef struct {
    int n;
    int discount;
    int count;
    int prices[PRODUCT_LIMIT + 1];
} Cashier;

Cashier *cashierCreate(int n, int discount, int *products, int productsSize,
                       int *prices, int pricesSize) {
    (void)pricesSize;
    Cashier *obj = calloc(1, sizeof(Cashier));
    if (obj == NULL) {
        return NULL;
    }
    obj->n = n;
    obj->discount = discount;
    for (int i = 0; i < productsSize; i++) {
        obj->prices[products[i]] = prices[i];
    }
    return obj;
}

double cashierGetBill(Cashier *obj, int *product, int productSize,
                      int *amount, int amountSize) {
    (void)amountSize;
    double bill = 0;
    for (int i = 0; i < productSize; i++) {
        bill += (double)obj->prices[product[i]] * amount[i];
    }
    obj->count++;
    if (obj->count == obj->n) {
        bill *= (100 - obj->discount) / 100.0;
        obj->count = 0;
    }
    return bill;
}

void cashierFree(Cashier *obj) {
    free(obj);
}

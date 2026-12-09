#include <assert.h>
#include <stdio.h>

int maxProfit(int *prices, int pricesSize)
{
    if (pricesSize < 2) {
        return 0;
    }

    int lowestPrice = prices[0];
    int bestProfit = 0;

    for (int day = 1; day < pricesSize; day++) {
        int profit = prices[day] - lowestPrice;

        if (profit > bestProfit) {
            bestProfit = profit;
        }

        if (prices[day] < lowestPrice) {
            lowestPrice = prices[day];
        }
    }

    return bestProfit;
}

int main(void)
{
    int typical[] = {7, 1, 5, 3, 6, 4};
    int falling[] = {7, 6, 4, 3, 1};

    int typicalProfit = maxProfit(typical, 6);
    assert(typicalProfit == 5);
    printf("PASS: profit = %d\n", typicalProfit);

    int fallingProfit = maxProfit(falling, 5);
    assert(fallingProfit == 0);
    printf("PASS: profit = %d\n", fallingProfit);

    return 0;
}
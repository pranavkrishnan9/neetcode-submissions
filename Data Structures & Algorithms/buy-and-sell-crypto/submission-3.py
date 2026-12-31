class Solution:
    def maxProfit(self, prices: List[int]) -> int:
        #input = int array prices where prices[i] is the price of neetcoin on the ith day
        #choose a single day to buy a neetcoin and a different day in the future to sell it in order to maximize profit. you can also choose not the buy and sell at all.
        maxProfit = 0
        profit = 0
        left = 0
        for right in range(len(prices)):
            profit = prices[right] - prices[left]
            if (profit > maxProfit and left != right):
                maxProfit = profit
            if prices[right] < prices[left]:
                left = right
        return maxProfit 
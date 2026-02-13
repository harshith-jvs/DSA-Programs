
# taking the input
size = int(input("Enter Size: "))
profit = [int(input("Profit: ")) for _ in range(size)]
weight = [int(input("Weight: ")) for _ in range(size)]
capacity = int(input("\nEnter Capacity: "))

# calculating the profit by weight ratio
profit_by_weight_ratio = [profit[i]/weight[i] for i in range(size)]

# sorting in descending order by p/w ratio
items = list(zip(profit, weight, profit_by_weight_ratio))
items.sort(key=lambda x: x[2], reverse=True)

# calculating the profit 
total_profit = 0
for profit, weight, ratio in items:
	if weight <= capacity:
		total_profit += profit
		capacity -= weight
	else:
		total_profit += profit * (capacity/weight)
		break

# printing the final maximum profit
print("\nMaximum Profit: ", total_profit)

'''
Program 3: Write a Python program using NumPy to analyze a 2x3 Retail Branch Sales Matrix (2 Branches across 3 Days).
'''
import numpy as np
sales=np.empty((2,3))
nums=[]
try:
    for i in range(2):
        nums=[int(j) for j in input(f"Enter 3 days sales for Branch {i+1}:").split()]
        sales[i]=[l for l in nums]

    bonus= int(input("Enter festival bonus amount:"))
    print("Sales with Bonus:\n",(sales+bonus))

    print("Total Sales per Branch:",np.sum(sales,axis=1))
    
    print("Average Daily Sales:",np.mean(sales,axis=0))

    print("High Sales (>1500):",sales[sales > 1500])

    print("Branch 1 (Day 1 & Day 3):",sales[1,[0,2]])
except Exception as e:
    print(e)


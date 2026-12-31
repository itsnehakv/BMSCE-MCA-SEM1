'''
Program 6: Write a Python program using structured exception handling (try-except-else-finally) to validate Student Exam Marks Entry.
'''

try:
    marks=int(input("Enter student marks (0-100)"))

    if marks<0 or marks>100:
        raise ValueError( 'Marks must be between 0 and 100.')

except ValueError as e:
    print(f'Input Error:{e}')

else:
    print(f'Marks saved successfully: {marks}')

finally:
    print("Portal Closed")
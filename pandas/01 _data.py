
import pandas as pd
import matplotlib.pyplot as plt

# Sample student data
data = {
    'Name': ['Arun', 'Priya', 'Kumar', 'Divya', 'Ravi'],
    'Marks': [85, 90, 75, 95, 80]
}

# Create DataFrame
df = pd.DataFrame(data)

# Display data
print("Student Data:")
print(df)

# Calculate average
print("\nAverage Marks:", df['Marks'].mean())

# Find highest marks
print("Highest Marks:", df['Marks'].max())

# Create bar chart
plt.bar(df['Name'], df['Marks'])
plt.xlabel('Students')
plt.ylabel('Marks')
plt.title('Student Marks Analysis')
plt.show()

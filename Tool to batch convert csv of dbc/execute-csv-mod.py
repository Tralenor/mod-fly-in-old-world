import csv
import os

# Input and output files
input_csv = "AreaTable.csv"       # original CSV
output_csv = "./Output/AreaTable.csv"     # modified CSV
FLYING_BIT = 0x00000400                    # 1024
os.makedirs(os.path.dirname(output_csv), exist_ok=True)

modified_count = 0

with open(input_csv, 'r', newline='', encoding='utf-8') as infile:
    reader = csv.DictReader(infile)
    fieldnames = reader.fieldnames
    rows = []

    for row in reader:
        for col in row:
            if col.lower().strip() == 'flags':
                value = row[col].strip()
                try:
                    original_value = int(value)  # works for large integers
                    new_value = original_value | FLYING_BIT #bitwise operation
                    if new_value != original_value:
                        modified_count += 1
                    row[col] = str(new_value)
                except ValueError:
                    # If conversion fails, skip
                    pass
        rows.append(row)

with open(output_csv, 'w', newline='', encoding='utf-8') as outfile:
    writer = csv.DictWriter(outfile, fieldnames=fieldnames)
    writer.writeheader()
    writer.writerows(rows)

print(f"Modified CSV saved to {output_csv}")
print(f"Flags modified in {modified_count} rows")
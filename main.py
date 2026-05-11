import sys
import re

def grep(pattern, file_path=None):
    source = open(file_path, 'r') if file_path else sys.stdin

    try:
        regex = re.compile(pattern)
        for line in source:
            if regex.search(line):
                print(line, end='')
    finally:
        if file_path:
            source.close()

if __name__ == "__main__":
    if len(sys.argv) < 2:
        print("Usage: python main.py <pattern> [file]")
    else:
        pattern = sys.argv[1]
        file_path = sys.argv[2] if len(sys.argv) > 2 else None
        grep(pattern, file_path)



'''

grep clone:-

1. Read the pattern and file path from command line arguments.
2. If file path is provided, open the file for reading. Otherwise, read from standard input.
3. Compile the regular expression pattern.
4. Iterate through each line of the input source:
   a. If the line matches the regular expression, print it to standard output.
5. Close the file if it was opened.



'''
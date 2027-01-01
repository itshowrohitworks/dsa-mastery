n = int(input("Enter the line: "))
for i in range(n):
    word = str(input("Enter the word: "))
    ans = ""
    count = 0
    if len(word) > 10:
        for j in range(1,len(word) - 1):
            count += 1
        print(word[0] + str(count) + word[-1])
    else:
        print(word)
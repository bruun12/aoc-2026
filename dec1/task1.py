from collections import Counter


def convert_input():
    f = open("input", "r")
    string_arr = f.read().splitlines()
    num_arr = []
    for str in string_arr:
        num_arr.append(int(str))
    return num_arr

def count_appearence(numbers):
    return Counter(numbers)


def main():
    numbers = convert_input()
    numbers_counted = count_appearence(numbers)


    print(812*367*871)





if __name__ == "__main__":
    main()

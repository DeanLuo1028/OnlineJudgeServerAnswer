alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZ"

def caesar(s, n):
    result = ""
    for c in s:
        if c in alphabet:
            idx = (alphabet.index(c) + n + 26) % 26
            result += alphabet[idx]
        else:
            result += c
    return result


print(caesar(input(), -2))


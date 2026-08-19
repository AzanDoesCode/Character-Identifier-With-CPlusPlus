# Number & Character Identifier

A menu-driven C++ console application that consolidates several introductory university exercises involving numbers, characters, conditionals, and `switch` statements.

## Features

### Number Analysis
- Even / odd detection
- Largest of three numbers

### Character Analysis
- Vowel / consonant detection
- Letter / digit / special-character classification
- Uppercase / lowercase detection

## Concepts Demonstrated

- `if` / `else` conditional logic
- `switch` statements
- Functions
- Loops
- Modulus operator
- Character classification from `<cctype>`
- Input validation
- Boolean helper functions

## How to Compile

Using `g++`:

```bash
g++ -std=c++17 number_character_identifier.cpp -o number_character_identifier
```

Run:

```bash
./number_character_identifier
```

On Windows:

```bash
number_character_identifier.exe
```

## Notes

The project consolidates the original even/odd, largest-number, and vowel-checking exercises from my university coursework.

The character logic has been expanded so that uppercase vowels are handled correctly and non-letter characters are not incorrectly reported as consonants.

## Future Improvements

- Prime-number detection
- Palindrome checking
- Digit counting
- ASCII information
- Multiple-number statistics
- String analysis

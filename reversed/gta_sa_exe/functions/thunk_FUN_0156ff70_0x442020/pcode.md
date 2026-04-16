# P-code Listing: `thunk_FUN_0156ff70`

> **Function:** `thunk_FUN_0156ff70` | **Entry:** `0x442020` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156ff75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd98, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x156ff77` | **CBRANCH** | `` | `(ram, 0x156ffad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x156ff7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cf28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x156ff80` | **CBRANCH** | `` | `(ram, 0x156ffad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x156ff88` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0x15605cc, 4), (unique, 0x10000004, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 5 | `0x156ff88` | **INT_2COMP** | `(unique, 0x10000004, 4)` | `(ram, 0x4e37b4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 6 | `0x156ff8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003b, 4)` | Load value from memory address |
| 7 | `0x156ff8e` | **CAST** | `(unique, 0x1000003b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x156ff91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x156ff94` | **CBRANCH** | `` | `(ram, 0x156ff99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x156ff96` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x156ff98` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x156ff98` | **COPY** | `(ram, 0x4e37b4, 4)` | `(ram, 0x4e37b4, 4)` | Direct copy/assignment of a value |
| 13 | `0x156ff98` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 14 | `0x156ff98` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| 15 | `0x156ff98` | **COPY** | `(ram, 0x15605cc, 4)` | `(ram, 0x15605cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x156ff9d` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 17 | `0x156ffa3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x156ffa3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 19 | `0x156ffa3` | **PTRSUB** | `(unique, 0x1000002b, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x156ffa3` | **INT_MULT** | `(unique, 0x1000002f, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer multiplication |
| 21 | `0x156ffa3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002b, 4), (unique, 0x1000002f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x156ffa9` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000037, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 23 | `0x156ffa9` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| 24 | `0x156ffa9` | **INT_RIGHT** | `(unique, 0x10000037, 4)` | `(unique, 0x1000003f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x156ffa9` | **CAST** | `(unique, 0x1000003f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x156ffac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x156ffac` | **COPY** | `(ram, 0x4e37b4, 4)` | `(ram, 0x4e37b4, 4)` | Direct copy/assignment of a value |
| 28 | `0x156ffac` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 29 | `0x156ffac` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| 30 | `0x156ffac` | **COPY** | `(ram, 0x15605cc, 4)` | `(ram, 0x15605cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x156ffad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x156ffaf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x156ffaf` | **COPY** | `(ram, 0x4e37b4, 4)` | `(ram, 0x4e37b4, 4)` | Direct copy/assignment of a value |
| 34 | `0x156ffaf` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 35 | `0x156ffaf` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| 36 | `0x156ffaf` | **COPY** | `(ram, 0x15605cc, 4)` | `(ram, 0x15605cc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
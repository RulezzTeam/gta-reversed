# P-code Listing: `__setmode`

> **Function:** `__setmode` | **Entry:** `0x1470fa7` | **Total ops:** 60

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
| uint | uint | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1470fab` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000025, 4), (ram, 0x427c44, 4)` | Unsigned integer less-than (<) |
| 1 | `0x1470fab` | **CAST** | `(unique, 0x10000025, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1470fb2` | **CBRANCH** | `` | `(ram, 0x147101a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1470fb6` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x1470fb9` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x1470fbc` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 6 | `0x1470fbf` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0x427c60, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x1470fbf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001c, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x1470fc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x1470fca` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x1470fca` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 11 | `0x1470fca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 12 | `0x1470fca` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 13 | `0x1470fca` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1470fcf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000004, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x1470fcf` | **INT_AND** | `(unique, 0x10000004, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x1470fd1` | **CBRANCH** | `` | `(ram, 0x147101a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1470fd8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x1470fdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x8000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x1470fe1` | **CBRANCH** | `` | `(ram, 0x1470fee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x1470fe3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x1470fe5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x1470fe5` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 23 | `0x1470fe5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1470fe9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 25 | `0x1470fe9` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x7f, 1)` | Bitwise AND |
| 26 | `0x1470fe9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 27 | `0x1470fe9` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1470fe9` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x1470fec` | **BRANCH** | `` | `(ram, 0x1471001, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x1470fee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x4000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x1470ff6` | **CBRANCH** | `` | `(ram, 0x147100e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x1470ff8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x1470ffa` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x1470ffa` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 35 | `0x1470ffa` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x1470ffe` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 37 | `0x1470ffe` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 38 | `0x1470ffe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 39 | `0x1470ffe` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1470ffe` | **INDIRECT** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x1471001` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x1471001` | **MULTIEQUAL** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (ram, 0x4276b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x1471001` | **MULTIEQUAL** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4), (ram, 0x427c44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x1471003` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x1471003` | **INT_2COMP** | `(unique, 0x10000014, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 46 | `0x1471005` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000014, 4), (const, 0xffffc000, 4)` | Bitwise AND |
| | | | | | |
| 47 | `0x147100a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8000, 4)` | Integer addition |
| | | | | | |
| 48 | `0x147100d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 49 | `0x147100d` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 50 | `0x147100d` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x1471024` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 52 | `0x1471024` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 53 | `0x1471024` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x1471028` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x1471028` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 56 | `0x1471028` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 57 | `0x1471028` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 58 | `0x1471028` | **COPY** | `(ram, 0x427c44, 4)` | `(ram, 0x427c44, 4)` | Direct copy/assignment of a value |
| 59 | `0x1471028` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
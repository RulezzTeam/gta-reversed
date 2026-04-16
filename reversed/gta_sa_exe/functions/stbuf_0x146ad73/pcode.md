# P-code Listing: `__stbuf`

> **Function:** `__stbuf` | **Entry:** `0x146ad73` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__isatty` | `0x146e574` | — | [method.md](../isatty_0x146e574/method.md) | No |
| `_malloc` | `0x1469bb8` | — | [method.md](../malloc_0x1469bb8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| FILE * | FILE | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146ad78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x146ad78` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x146ad7b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146e574, 8), (unique, 0x17200, 4)` | Direct function call |
| 3 | `0x146ad7b` | **INDIRECT** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x146ad80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x146ad83` | **CBRANCH** | `` | `(ram, 0x146adf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x146ad85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4254d8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x146ad8b` | **CBRANCH** | `` | `(ram, 0x146ad91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x146ad8d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x146ad8f` | **BRANCH** | `` | `(ram, 0x146ad9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x146ad91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4254f8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x146ad97` | **CBRANCH** | `` | `(ram, 0x146adf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x146ad9b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x146ad9c` | **INT_ADD** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (const, 0x1, 4)` | Integer addition |
| 14 | `0x146ad9c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x146ada2` | **LOAD** | `(unique, 0x10000076, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x146ada2` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x10000076, 4), (const, 0x10c, 4)` | Bitwise AND |
| 17 | `0x146ada2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x146ada2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x146ada8` | **CBRANCH** | `` | `(ram, 0x146adf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x146adac` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0x427704, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x146adac` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000003e, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x146adb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 23 | `0x146adb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x146adbb` | **CBRANCH** | `` | `(ram, 0x146addd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x146adbe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469bb8, 8), (const, 0x1000, 4)` | Direct function call |
| 26 | `0x146adbe` | **INDIRECT** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x146adc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x146adc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100000...` | Store value to memory address |
| 29 | `0x146adc6` | **INDIRECT** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x146adc6` | **CAST** | `(unique, 0x1000007e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x146adc8` | **CBRANCH** | `` | `(ram, 0x146addd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x146adca` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x146adcf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 34 | `0x146adcf` | **INDIRECT** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x146adcf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x146adcf` | **CAST** | `(unique, 0x10000082, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x146add2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000056, 4), (unique, 0x10...` | Store value to memory address |
| 38 | `0x146add2` | **INDIRECT** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x146add2` | **PTRSUB** | `(unique, 0x10000056, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x146add2` | **CAST** | `(unique, 0x10000086, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x146add5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 42 | `0x146add5` | **INDIRECT** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x146add5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x146add8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 45 | `0x146add8` | **INDIRECT** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x146add8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x146addb` | **BRANCH** | `` | `(ram, 0x146adea, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x146addd` | **LOAD** | `(unique, 0x1000008a, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 49 | `0x146addd` | **MULTIEQUAL** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (ram, 0x4276ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x146addd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x146addf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 52 | `0x146addf` | **INDIRECT** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x146addf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x146ade2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000066, 4), (unique, 0x17...` | Store value to memory address |
| 55 | `0x146ade2` | **INDIRECT** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x146ade2` | **PTRSUB** | `(unique, 0x10000066, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x146ade4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1000, 4)` | Store value to memory address |
| 58 | `0x146ade4` | **INDIRECT** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x146ade4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x146ade7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1000, 4)` | Store value to memory address |
| 61 | `0x146ade7` | **INDIRECT** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x146ade7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x146adea` | **LOAD** | `(unique, 0x1000007a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x146adea` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1102, 2)` | Bitwise OR |
| 65 | `0x146adea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008e, 4), (unique, 0xa2...` | Store value to memory address |
| 66 | `0x146adea` | **INDIRECT** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x146adea` | **MULTIEQUAL** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4), (ram, 0x4276ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x146adea` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x146adea` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x1000007a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 70 | `0x146adea` | **CAST** | `(unique, 0x1000008e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x146adf4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x146adf6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 73 | `0x146adf6` | **COPY** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x146adf7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x146adf7` | **COPY** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4)` | Direct copy/assignment of a value |
| 76 | `0x146adf7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x146adf7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x146adfa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 79 | `0x146adfa` | **COPY** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4)` | Direct copy/assignment of a value |
| 80 | `0x146adfa` | **COPY** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4)` | Direct copy/assignment of a value |
| 81 | `0x146adfa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 82 | `0x146adfa` | **COPY** | `(ram, 0x4276ac, 4)` | `(ram, 0x4276ac, 4)` | Direct copy/assignment of a value |
| 83 | `0x146adfa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |
_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00652900`

> **Function:** `FUN_00652900` | **Entry:** `0x652900` | **Total ops:** 757

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0064e740` | `0x64e740` | — | [method.md](../FUN_0064e740_0x64e740/method.md) | No |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_006504c0` | `0x6504c0` | — | [method.md](../FUN_006504c0_0x6504c0/method.md) | No |
| `FUN_00651210` | `0x651210` | — | [method.md](../FUN_00651210_0x651210/method.md) | No |
| `FUN_005f7f40` | `0x5f7f40` | — | [method.md](../FUN_005f7f40_0x5f7f40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float | float | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x652915` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x652923` | **CALL** | `` | `(ram, 0x64e740, 8), (unique, 0x7600, 4)` | Direct function call |
| 2 | `0x652923` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x652923` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x652923` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x652923` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x652923` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x652923` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x652923` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x652923` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x652923` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x652923` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x652923` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x65292a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x652930` | **CALL** | `` | `(ram, 0x64e740, 8), (unique, 0x7600, 4)` | Direct function call |
| 15 | `0x652930` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x652930` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x652930` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x652930` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x652930` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x652930` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x652930` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x652930` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x652930` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x652930` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x652930` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x652930` | **COPY** | `(unique, 0x100003b5, 4)` | `(stack, 0x3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x652935` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(register, 0x18, 4), (const, 0x590, 4)` | Integer addition |
| 28 | `0x652935` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x652935` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x652942` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x652945` | **CBRANCH** | `` | `(ram, 0x652950, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x652947` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(register, 0x18, 4), (const, 0x594, 4)` | Integer addition |
| 33 | `0x652947` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x652947` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 35 | `0x652947` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x65294e` | **CBRANCH** | `` | `(ram, 0x65295d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x652950` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(register, 0x18, 4), (const, 0x594, 4)` | Integer addition |
| 38 | `0x652950` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x652950` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 40 | `0x652950` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x652957` | **CBRANCH** | `` | `(ram, 0x652ac8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x65296a` | **CALL** | `(unique, 0x100003c5, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 43 | `0x65296a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x65296a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x65296a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x65296a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x65296a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x65296a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x65296a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x65296a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x65296a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x65296a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x65296a` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x65296a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x65296f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x652973` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 57 | `0x652973` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x652973` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 59 | `0x652973` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x652973` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x652973` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x652973` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x652973` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x652973` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x652973` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x652973` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x652973` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x652973` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x652973` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x652973` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x652976` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2bc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x65297b` | **CBRANCH** | `` | `(ram, 0x652ad5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x652981` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 74 | `0x652981` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x652981` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x652984` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 77 | `0x652984` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x652984` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x652987` | **FLOAT_ABS** | `(unique, 0x100000b9, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 80 | `0x652989` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b9, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| | | | | | |
| 81 | `0x652994` | **CBRANCH** | `` | `(ram, 0x652ad5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x65299a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x65299c` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 84 | `0x65299c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x65299f` | **CBRANCH** | `` | `(ram, 0x6529a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x6529a1` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 87 | `0x6529a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6529a4` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(unique, 0x100003b5, 4), (const, 0x14, 4)` | Integer addition |
| 89 | `0x6529a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x6529a4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x6529a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x6529a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x6529a9` | **CBRANCH** | `` | `(ram, 0x6529b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x6529ab` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 95 | `0x6529ab` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x6529ae` | **BRANCH** | `` | `(ram, 0x6529b3, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x6529b0` | **INT_ADD** | `(unique, 0x100003e1, 4)` | `(unique, 0x100003b5, 4), (const, 0x4, 4)` | Integer addition |
| 98 | `0x6529b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x6529b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 100 | `0x6529b3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x6529b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 102 | `0x6529b5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 103 | `0x6529b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 104 | `0x6529b7` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 105 | `0x6529b7` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 106 | `0x6529b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x6529b9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 108 | `0x6529b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x6529bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x6529bc` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 111 | `0x6529bc` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 112 | `0x6529bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x6529c1` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 114 | `0x6529c5` | **CALLOTHER** | `(unique, 0x100003e9, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 115 | `0x6529c5` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100003e9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x6529c7` | **CBRANCH** | `` | `(ram, 0x6529d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x6529c9` | **INT_ADD** | `(unique, 0x100003f7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 118 | `0x6529c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x6529c9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 120 | `0x6529c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x6529cc` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 122 | `0x6529ce` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 123 | `0x6529ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x6529ce` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 125 | `0x6529ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x6529d1` | **CALLOTHER** | `(unique, 0x100003ff, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 127 | `0x6529d1` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100003ff, 10)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x6529d3` | **BRANCH** | `` | `(ram, 0x6529d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x6529d5` | **INT_ADD** | `(unique, 0x100003f3, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 130 | `0x6529d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x6529d5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 132 | `0x6529d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x6529d8` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 134 | `0x6529d8` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x6529da` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 136 | `0x6529e2` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 137 | `0x6529e5` | **CBRANCH** | `` | `(ram, 0x6529ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x6529e7` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 139 | `0x6529e7` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 140 | `0x6529ed` | **BRANCH** | `` | `(ram, 0x652a02, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x6529ef` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 142 | `0x6529ef` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1110, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 143 | `0x6529fa` | **CBRANCH** | `` | `(ram, 0x652a02, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x6529fc` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 145 | `0x6529fc` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 146 | `0x652a02` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| 147 | `0x652a02` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x652a04` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f060a92, 4)` | P-code operation |
| 149 | `0x652a04` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 150 | `0x652a0f` | **CBRANCH** | `` | `(ram, 0x652ad5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x652a17` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 152 | `0x652a17` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x652a17` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x652a17` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x652a17` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x652a17` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x652a17` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x652a17` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x652a17` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x652a17` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x652a17` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x652a17` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x652a1c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x652a1e` | **CBRANCH** | `` | `(ram, 0x652a3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x652a20` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(unique, 0x100003b5, 4), (const, 0x480, 4)` | Integer addition |
| 166 | `0x652a20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x652a20` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x652a26` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 169 | `0x652a26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x652a26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x652a31` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3fc00000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 172 | `0x652a34` | **CBRANCH** | `` | `(ram, 0x652a3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x652a3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x48, 4)` | Load value from memory address |
| 174 | `0x652a3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x652a3d` | **CBRANCH** | `` | `(ram, 0x652a7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x652a41` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 177 | `0x652a41` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x652a41` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x652a41` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x652a41` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x652a41` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x652a41` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x652a41` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x652a41` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x652a41` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x652a41` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x652a41` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x652a46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x652a48` | **CBRANCH** | `` | `(ram, 0x652a76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x652a4a` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(unique, 0x100003b5, 4), (const, 0x598, 4)` | Integer addition |
| 191 | `0x652a4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 192 | `0x652a4a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x652a55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 194 | `0x652a57` | **CBRANCH** | `` | `(ram, 0x652a76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x652a59` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(unique, 0x100003b5, 4), (const, 0x534, 4)` | Integer addition |
| 196 | `0x652a59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 197 | `0x652a59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 198 | `0x652a59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x652a5f` | **CBRANCH** | `` | `(ram, 0x652a76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x652a61` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(unique, 0x100003b5, 4), (const, 0x59c, 4)` | Integer addition |
| 201 | `0x652a61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 202 | `0x652a61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x652a67` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(unique, 0x17200, 4), (const, 0x25, 4)` | Integer addition |
| 204 | `0x652a67` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x652a67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x652a6b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x41, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 207 | `0x652a6b` | **CBRANCH** | `` | `(ram, 0x652a76, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x652a71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x48, 4)` | Load value from memory address |
| 209 | `0x652a71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x652a74` | **CBRANCH** | `` | `(ram, 0x652a7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x652a7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x48, 4)` | Load value from memory address |
| 212 | `0x652a7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| | | | | | |
| 213 | `0x652a7d` | **CBRANCH** | `` | `(ram, 0x652ad5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x652a7f` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x652a7f` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x652a7f` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x652a7f` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x652a7f` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x652a7f` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x652a7f` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x652a7f` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x652a7f` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x652a7f` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x652a7f` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 225 | `0x652a84` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6504c0, 8)` | Direct function call |
| 226 | `0x652a84` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x652a84` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x652a84` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x652a84` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x652a84` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x652a84` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x652a84` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x652a84` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x652a84` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x652a84` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x652a84` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x652a8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 238 | `0x652a8e` | **CBRANCH** | `` | `(ram, 0x652ad5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x652a96` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 240 | `0x652a9c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x48, 4), (const, 0x12, 4)` | Store value to memory address |
| | | | | | |
| 241 | `0x652aa2` | **CALL** | `(unique, 0x10000421, 4)` | `(ram, 0x64e740, 8), (unique, 0x7600, 4)` | Direct function call |
| 242 | `0x652aa2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x652aa2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x652aa2` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x652aa2` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x652aa2` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x652aa2` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x652aa2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x652aa2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x652aa2` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x652aa2` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x652aa2` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x652aa2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x652aa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 255 | `0x652ab0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x44, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 256 | `0x652ab2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x652ab2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x652ab6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 259 | `0x652ab6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x652ab9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x652ab9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x652abe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 263 | `0x652abe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x652ac1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x652ac7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 266 | `0x652ad5` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(unique, 0x100003b5, 4), (const, 0x14, 4)` | Integer addition |
| 267 | `0x652ad5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x652ad5` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x652ad5` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x652ad5` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x652ad5` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x652ad5` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x652ad5` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x652ad5` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x652ad5` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x652ad5` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x652ad5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x652ad8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 279 | `0x652ada` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 280 | `0x652ada` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x652add` | **CBRANCH** | `` | `(ram, 0x652ae2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x652adf` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(unique, 0x100003b5, 4), (const, 0x4, 4)` | Integer addition |
| 283 | `0x652adf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x652ae2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 285 | `0x652ae2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 286 | `0x652ae8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 287 | `0x652ae8` | **FLOAT_SUB** | `(unique, 0x10000112, 4)` | `(stack, 0x20, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 288 | `0x652aea` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 289 | `0x652af1` | **CBRANCH** | `` | `(ram, 0x652af6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x652af3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003b5, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 291 | `0x652af6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 292 | `0x652af6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 293 | `0x652afc` | **INT_ADD** | `(unique, 0x10000431, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 294 | `0x652afc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x652afc` | **FLOAT_SUB** | `(unique, 0x1000011e, 4)` | `(stack, 0x24, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 296 | `0x652afc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x652aff` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 298 | `0x652aff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x652b06` | **CBRANCH** | `` | `(ram, 0x652b0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x652b08` | **INT_ADD** | `(unique, 0x10000439, 4)` | `(unique, 0x100003b5, 4), (const, 0x4, 4)` | Integer addition |
| 301 | `0x652b08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000439, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x652b0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 303 | `0x652b0b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 304 | `0x652b11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 305 | `0x652b11` | **FLOAT_SUB** | `(unique, 0x1000012a, 4)` | `(stack, 0x2c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 306 | `0x652b17` | **CBRANCH** | `` | `(ram, 0x652b1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x652b19` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 308 | `0x652b1c` | **BRANCH** | `` | `(ram, 0x652b21, 1)` | Unconditional jump to target address |
| | | | | | |
| 309 | `0x652b1e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003b5, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 310 | `0x652b21` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 311 | `0x652b25` | **INT_ADD** | `(unique, 0x1000043d, 4)` | `(register, 0x18, 4), (const, 0x4c8, 4)` | Integer addition |
| 312 | `0x652b25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 313 | `0x652b25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x652b2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 315 | `0x652b2d` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 316 | `0x652b2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x652b2d` | **FLOAT_SUB** | `(unique, 0x10000136, 4)` | `(stack, 0x30, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 318 | `0x652b2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x652b34` | **CBRANCH** | `` | `(ram, 0x652bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x652b3a` | **FLOAT_MULT** | `(unique, 0x10000142, 4)` | `(unique, 0x1000011e, 4), (unique, 0x1000011e, 4)` | Floating-point multiplication |
| | | | | | |
| 321 | `0x652b42` | **FLOAT_MULT** | `(unique, 0x10000182, 4)` | `(unique, 0x10000112, 4), (unique, 0x10000112, 4)` | Floating-point multiplication |
| | | | | | |
| 322 | `0x652b46` | **FLOAT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x10000182, 4), (unique, 0x10000142, 4)` | Floating-point addition |
| | | | | | |
| 323 | `0x652b4c` | **FLOAT_MULT** | `(unique, 0x1000016a, 4)` | `(unique, 0x10000136, 4), (unique, 0x10000136, 4)` | Floating-point multiplication |
| | | | | | |
| 324 | `0x652b54` | **FLOAT_MULT** | `(unique, 0x10000176, 4)` | `(unique, 0x1000012a, 4), (unique, 0x1000012a, 4)` | Floating-point multiplication |
| | | | | | |
| 325 | `0x652b58` | **FLOAT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x10000176, 4), (unique, 0x1000016a, 4)` | Floating-point addition |
| | | | | | |
| 326 | `0x652b5e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000162, 4), (unique, 0x1000014a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 327 | `0x652b61` | **CBRANCH** | `` | `(ram, 0x652b88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x652b63` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 329 | `0x652b6a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x651210, 8), (unique, 0x100003b5, 4), (unique, 0x1...` | Direct function call |
| 330 | `0x652b6a` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x1000012a, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x652b6a` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x10000136, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x652b6a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x652b6a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x652b6a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x652b6a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x652b6a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x652b6a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x652b6a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x652b6a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x652b6a` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x652b72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 342 | `0x652b74` | **CBRANCH** | `` | `(ram, 0x652bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x652b76` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x4479f99a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x652b7e` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x4479f99a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x652b86` | **BRANCH** | `` | `(ram, 0x652bab, 1)` | Unconditional jump to target address |
| | | | | | |
| 346 | `0x652b88` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 347 | `0x652b8f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x651210, 8), (unique, 0x100003b5, 4), (unique, 0x1...` | Direct function call |
| 348 | `0x652b8f` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x1000012a, 4), (const, 0x946, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x652b8f` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x10000136, 4), (const, 0x946, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x652b8f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x946, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x652b8f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x946, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x652b8f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x946, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x652b8f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x946, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x652b8f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x946, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x652b8f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x946, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x652b8f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x946, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x652b8f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x946, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x652b8f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x946, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x652b97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 360 | `0x652b99` | **CBRANCH** | `` | `(ram, 0x652bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x652b9b` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x4479f99a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x652ba3` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x4479f99a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x652bab` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(register, 0x18, 4), (const, 0x384, 4)` | Integer addition |
| 364 | `0x652bab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 365 | `0x652bab` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x10000112, 4), (unique, 0x10000112, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x652bab` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x1000011e, 4), (unique, 0x1000011e, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x652bab` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x1000012a, 4), (stack, 0x14, 4), (stack, 0x14, ...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x652bab` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x10000136, 4), (stack, 0x18, 4), (stack, 0x18, ...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x652bab` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x652bab` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x652bab` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x652bab` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x652bab` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x652bab` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x652bab` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x652bab` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x652bab` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x652bab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x652bb1` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 380 | `0x652bb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 381 | `0x652bb1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x652bb7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 383 | `0x652bb7` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x100003b1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 384 | `0x652bb7` | **INT_RIGHT** | `(unique, 0x100003b1, 4)` | `(unique, 0x1000044d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 385 | `0x652bb7` | **CAST** | `(unique, 0x1000044d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x652bb9` | **CBRANCH** | `` | `(ram, 0x652c73, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x652bbf` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(register, 0x18, 4), (const, 0x590, 4)` | Integer addition |
| 388 | `0x652bbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 389 | `0x652bbf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x652bc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 391 | `0x652bc7` | **CBRANCH** | `` | `(ram, 0x652c73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x652bcd` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(register, 0x18, 4), (const, 0x670, 4)` | Integer addition |
| 393 | `0x652bcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 394 | `0x652bcd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x652bd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 396 | `0x652bd5` | **CBRANCH** | `` | `(ram, 0x652c25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x652bd7` | **INT_ADD** | `(unique, 0x10000459, 4)` | `(register, 0x18, 4), (const, 0x668, 4)` | Integer addition |
| 398 | `0x652bd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 399 | `0x652bd7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000459, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x652bdd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 401 | `0x652bdf` | **CBRANCH** | `` | `(ram, 0x652c73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x652be5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 403 | `0x652be7` | **CBRANCH** | `` | `(ram, 0x652c25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x652bed` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6504c0, 8)` | Direct function call |
| 405 | `0x652bed` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x652bed` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x652bed` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x652bed` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x652bed` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x652bed` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x652bed` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x652bed` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x652bed` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x652bed` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x652bed` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 416 | `0x652bf5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 417 | `0x652bf7` | **CBRANCH** | `` | `(ram, 0x652c25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x652c05` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x48, 4), (const, 0xa, 4)` | Store value to memory address |
| | | | | | |
| 419 | `0x652c0f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x44, 4), (stack, 0x20, 4)` | Store value to memory address |
| | | | | | |
| 420 | `0x652c17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x24, 4)` | Store value to memory address |
| 421 | `0x652c17` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 422 | `0x652c1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 423 | `0x652c1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 424 | `0x652c1e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x652c24` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 426 | `0x652c25` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(register, 0x18, 4), (const, 0x668, 4)` | Integer addition |
| 427 | `0x652c25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 428 | `0x652c25` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x652c25` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x652c25` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x652c25` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x652c25` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x652c25` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x652c25` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x652c25` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x652c25` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x652c25` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x652c25` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x652c25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x652c2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 441 | `0x652c2d` | **CBRANCH** | `` | `(ram, 0x652ec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 442 | `0x652c37` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6504c0, 8)` | Direct function call |
| 443 | `0x652c37` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x652c37` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x652c37` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x652c37` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x652c37` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x652c37` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x652c37` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x652c37` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x652c37` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x652c37` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x652c37` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 454 | `0x652c3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 455 | `0x652c41` | **CBRANCH** | `` | `(ram, 0x652ec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x652c53` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x48, 4), (const, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 457 | `0x652c5d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x44, 4), (stack, 0x20, 4)` | Store value to memory address |
| | | | | | |
| 458 | `0x652c65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x24, 4)` | Store value to memory address |
| 459 | `0x652c65` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 460 | `0x652c69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 461 | `0x652c69` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 462 | `0x652c6c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x652c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 464 | `0x652c77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x48, 4)` | Load value from memory address |
| | | | | | |
| 465 | `0x652c79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 466 | `0x652c7b` | **CBRANCH** | `` | `(ram, 0x652ce4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x652c80` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6504c0, 8)` | Direct function call |
| 468 | `0x652c80` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x652c80` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x652c80` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x652c80` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x652c80` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x652c80` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x652c80` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x652c80` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x652c80` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x652c80` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x652c80` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 479 | `0x652c88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 480 | `0x652c8a` | **CBRANCH** | `` | `(ram, 0x652ce4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x652c90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x48, 4)` | Load value from memory address |
| | | | | | |
| 482 | `0x652c92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 483 | `0x652c95` | **CBRANCH** | `` | `(ram, 0x652cb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x652ca4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x44, 4), (stack, 0x20, 4)` | Store value to memory address |
| | | | | | |
| 485 | `0x652cab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x24, 4)` | Store value to memory address |
| 486 | `0x652cab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x652caf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 488 | `0x652caf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 489 | `0x652cb2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 490 | `0x652cb8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 491 | `0x652cb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 492 | `0x652cbc` | **CBRANCH** | `` | `(ram, 0x652ec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x652cce` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x44, 4), (stack, 0x2c, 4)` | Store value to memory address |
| | | | | | |
| 494 | `0x652cd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x30, 4)` | Store value to memory address |
| 495 | `0x652cd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 496 | `0x652cda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x34, 4)` | Store value to memory address |
| 497 | `0x652cda` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 498 | `0x652cdd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x652ce3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 500 | `0x652ce4` | **INT_ADD** | `(unique, 0x1000045d, 4)` | `(register, 0x18, 4), (const, 0x460, 4)` | Integer addition |
| 501 | `0x652ce4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 502 | `0x652ce4` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x652ce4` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x652ce4` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x652ce4` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x652ce4` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x652ce4` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x652ce4` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x652ce4` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x652ce4` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x652ce4` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x652ce4` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x652ce4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x652cea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 515 | `0x652cec` | **CBRANCH** | `` | `(ram, 0x652d16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 516 | `0x652cf0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f40, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 517 | `0x652cf0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x652cf0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x652cf0` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x652cf0` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x652cf0` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x652cf0` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x652cf0` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x652cf0` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x652cf0` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x652cf0` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x652cf0` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 528 | `0x652cf8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 529 | `0x652cfa` | **CBRANCH** | `` | `(ram, 0x652ec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 530 | `0x652d00` | **INT_ADD** | `(unique, 0x10000461, 4)` | `(register, 0x18, 4), (const, 0x460, 4)` | Integer addition |
| 531 | `0x652d00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 532 | `0x652d00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000461, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x652d06` | **INT_ADD** | `(unique, 0x10000465, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 534 | `0x652d06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 535 | `0x652d06` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 536 | `0x652d06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 537 | `0x652d06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000465, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x652d10` | **CBRANCH** | `` | `(ram, 0x652ec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x652d16` | **INT_ADD** | `(unique, 0x10000469, 4)` | `(register, 0x18, 4), (const, 0x429, 4)` | Integer addition |
| 540 | `0x652d16` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 541 | `0x652d16` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 542 | `0x652d16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 543 | `0x652d16` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x652d16` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x652d16` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x652d16` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x652d16` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x652d16` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x652d16` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x652d16` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x652d16` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x652d16` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x652d16` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x652d16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x652d1d` | **CBRANCH** | `` | `(ram, 0x652e75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 556 | `0x652d27` | **FLOAT_MULT** | `(unique, 0x100001fe, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 557 | `0x652d2f` | **FLOAT_MULT** | `(unique, 0x1000023e, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 558 | `0x652d33` | **FLOAT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x1000023e, 4), (unique, 0x100001fe, 4)` | Floating-point addition |
| | | | | | |
| 559 | `0x652d39` | **FLOAT_MULT** | `(unique, 0x10000226, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 560 | `0x652d41` | **FLOAT_MULT** | `(unique, 0x10000232, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 561 | `0x652d45` | **FLOAT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x10000232, 4), (unique, 0x10000226, 4)` | Floating-point addition |
| | | | | | |
| 562 | `0x652d4b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000206, 4), (unique, 0x1000021e, 4)` | Floating-point less-than |
| | | | | | |
| 563 | `0x652d4e` | **CBRANCH** | `` | `(ram, 0x652e75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 564 | `0x652d58` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6504c0, 8)` | Direct function call |
| 565 | `0x652d58` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x652d58` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x652d58` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x652d58` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x652d58` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x652d58` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x652d58` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x652d58` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x652d58` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x652d58` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x652d58` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 576 | `0x652d60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 577 | `0x652d62` | **CBRANCH** | `` | `(ram, 0x652e39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 578 | `0x652d68` | **INT_ADD** | `(unique, 0x1000046d, 4)` | `(register, 0x18, 4), (const, 0x464, 4)` | Integer addition |
| 579 | `0x652d68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 580 | `0x652d68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x652d6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 582 | `0x652d70` | **CBRANCH** | `` | `(ram, 0x652dc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 583 | `0x652d72` | **INT_ADD** | `(unique, 0x10000471, 4)` | `(register, 0x18, 4), (const, 0x590, 4)` | Integer addition |
| 584 | `0x652d72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 585 | `0x652d72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 586 | `0x652d72` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x652d79` | **CBRANCH** | `` | `(ram, 0x652dc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 588 | `0x652d7b` | **INT_ADD** | `(unique, 0x10000475, 4)` | `(register, 0x18, 4), (const, 0x384, 4)` | Integer addition |
| 589 | `0x652d7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 590 | `0x652d7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000475, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x652d81` | **INT_ADD** | `(unique, 0x10000479, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 592 | `0x652d81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 593 | `0x652d81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000479, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x652d87` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 595 | `0x652d8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000266, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 596 | `0x652d8a` | **INT_AND** | `(unique, 0x10000266, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 597 | `0x652d8d` | **CBRANCH** | `` | `(ram, 0x652dc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x652d91` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f40, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 599 | `0x652d91` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x652d91` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x652d91` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x652d91` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x652d91` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x652d91` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x652d91` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x652d91` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x652d91` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x652d91` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x652d91` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 610 | `0x652d99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 611 | `0x652d9b` | **CBRANCH** | `` | `(ram, 0x652db8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 612 | `0x652d9d` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(register, 0x18, 4), (const, 0x464, 4)` | Integer addition |
| 613 | `0x652d9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 614 | `0x652d9d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x652da3` | **INT_ADD** | `(unique, 0x10000481, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 616 | `0x652da3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 617 | `0x652da3` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 618 | `0x652da3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 619 | `0x652da3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000481, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x652dad` | **CBRANCH** | `` | `(ram, 0x652db8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 621 | `0x652daf` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(register, 0x18, 4), (const, 0x4a4, 4)` | Integer addition |
| 622 | `0x652daf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 623 | `0x652daf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 624 | `0x652daf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x652db6` | **CBRANCH** | `` | `(ram, 0x652dc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 626 | `0x652dbc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6504c0, 8)` | Direct function call |
| 627 | `0x652dbc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x652dbc` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x652dbc` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x652dbc` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x652dbc` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x652dbc` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x652dbc` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x652dbc` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x652dbc` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x652dbc` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x652dbc` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 638 | `0x652dc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 639 | `0x652dc6` | **CBRANCH** | `` | `(ram, 0x652de1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 640 | `0x652dc8` | **INT_ADD** | `(unique, 0x10000489, 4)` | `(register, 0x18, 4), (const, 0x486, 4)` | Integer addition |
| 641 | `0x652dc8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 642 | `0x652dc8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 643 | `0x652dc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 644 | `0x652dc8` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x652dc8` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x652dc8` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x652dc8` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x652dc8` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x652dc8` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x652dc8` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x652dc8` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x652dc8` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x652dc8` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x652dc8` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x652dc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000489, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x652dcf` | **CBRANCH** | `` | `(ram, 0x652e0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 657 | `0x652dd5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6504c0, 8)` | Direct function call |
| 658 | `0x652dd5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x652dd5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x652dd5` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x652dd5` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x652dd5` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x652dd5` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x652dd5` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x652dd5` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x652dd5` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x652dd5` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x652dd5` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 669 | `0x652ddd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 670 | `0x652ddf` | **CBRANCH** | `` | `(ram, 0x652e0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 671 | `0x652de1` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x652de1` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x652de1` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x652de1` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x652de1` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 676 | `0x652ded` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x48, 4), (const, 0xa, 4)` | Store value to memory address |
| | | | | | |
| 677 | `0x652df7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x44, 4), (stack, 0x20, 4)` | Store value to memory address |
| | | | | | |
| 678 | `0x652dff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x24, 4)` | Store value to memory address |
| 679 | `0x652dff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 680 | `0x652e03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 681 | `0x652e03` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 682 | `0x652e06` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 683 | `0x652e0c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 684 | `0x652e0d` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x652e0d` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x652e0d` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x652e0d` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x652e0d` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 689 | `0x652e19` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x48, 4), (const, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 690 | `0x652e23` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x44, 4), (stack, 0x2c, 4)` | Store value to memory address |
| | | | | | |
| 691 | `0x652e2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x30, 4)` | Store value to memory address |
| 692 | `0x652e2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 693 | `0x652e2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x34, 4)` | Store value to memory address |
| 694 | `0x652e2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 695 | `0x652e32` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 696 | `0x652e38` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 697 | `0x652e3d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6504c0, 8)` | Direct function call |
| 698 | `0x652e3d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)
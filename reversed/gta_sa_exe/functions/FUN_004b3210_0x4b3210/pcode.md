# P-code Listing: `FUN_004b3210`

> **Function:** `FUN_004b3210` | **Entry:** `0x4b3210` | **Total ops:** 184

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_004ad610` | `0x4ad610` | — | [method.md](../FUN_004ad610_0x4ad610/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| char | char | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b321b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 1 | `0x4b321b` | **INDIRECT** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4b321b` | **INDIRECT** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x4b3222` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4b3224` | **CBRANCH** | `` | `(ram, 0x4b3238, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4b3226` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96916d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x4b322c` | **CBRANCH** | `` | `(ram, 0x4b3238, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4b322e` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 8 | `0x4b322e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4b322e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4b3232` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Signed integer less-than (<) |
| 11 | `0x4b3232` | **CBRANCH** | `` | `(ram, 0x4b339c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4b3238` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 13 | `0x4b3238` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x4b3238` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4b324b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4ad610, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 16 | `0x4b324b` | **INDIRECT** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4b324b` | **INDIRECT** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x4b3250` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x10000155, 4), (const, 0x9, 4)` | Integer addition |
| 19 | `0x4b3250` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 20 | `0x4b3250` | **INDIRECT** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4b3250` | **INDIRECT** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4b3250` | **CAST** | `(unique, 0x10000155, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 23 | `0x4b3250` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4b3253` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969173, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x4b325e` | **CBRANCH** | `` | `(ram, 0x4b3279, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4b3260` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 27 | `0x4b3260` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x4b3260` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4b3263` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x4b3265` | **CBRANCH** | `` | `(ram, 0x4b3270, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4b3267` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x4b3269` | **CBRANCH** | `` | `(ram, 0x4b3270, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4b326b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x4b326e` | **CBRANCH** | `` | `(ram, 0x4b3279, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4b3270` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 36 | `0x4b3270` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x4b3270` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4b3276` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 39 | `0x4b3276` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 40 | `0x4b3276` | **INDIRECT** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4b3276` | **INDIRECT** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4b3276` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4b3279` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000169, 4), (const, 0x9, 4)` | Integer addition |
| 44 | `0x4b3279` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x4b3279` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x4b3279` | **MULTIEQUAL** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1), (ram, 0x96916d, 1), (ram, 0x96916d, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x4b3279` | **MULTIEQUAL** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1), (ram, 0x969173, 1), (ram, 0x969173, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x4b3279` | **CAST** | `(unique, 0x10000169, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 49 | `0x4b3279` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4b327c` | **CBRANCH** | `` | `(ram, 0x4b338a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x4b3282` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 52 | `0x4b3282` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4b3282` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 54 | `0x4b3282` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4b3286` | **CBRANCH** | `` | `(ram, 0x4b32e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4b3288` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 57 | `0x4b3288` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4b3288` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x4b3288` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4b328b` | **CBRANCH** | `` | `(ram, 0x4b32e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4b328d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000179, 4), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x4b328d` | **INDIRECT** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4b328d` | **INDIRECT** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4b328d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4b328d` | **CAST** | `(unique, 0x10000179, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4b3290` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 67 | `0x4b3290` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x4b3290` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x4b3296` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 70 | `0x4b3296` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x4b3296` | **FLOAT_SUB** | `(unique, 0x10000055, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 72 | `0x4b3296` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4b32a3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000055, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| | | | | | |
| 74 | `0x4b32a6` | **CBRANCH** | `` | `(ram, 0x4b32b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x4b32aa` | **COPY** | `(unique, 0x10000071, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x4b32b0` | **MULTIEQUAL** | `(unique, 0x10000061, 4)` | `(unique, 0x10000055, 4), (unique, 0x10000071, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x4b32b4` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 78 | `0x4b32b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 79 | `0x4b32b4` | **INDIRECT** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4b32b4` | **INDIRECT** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4b32b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4b32ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x4b32c0` | **FLOAT_SUB** | `(unique, 0x10000069, 4)` | `(unique, 0x17200, 4), (unique, 0x10000061, 4)` | Floating-point subtraction |
| | | | | | |
| 84 | `0x4b32c2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000069, 4)` | Store value to memory address |
| 85 | `0x4b32c2` | **INDIRECT** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4b32c2` | **INDIRECT** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x4b32c6` | **CBRANCH** | `` | `(ram, 0x4b339b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x4b32cc` | **MULTIEQUAL** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1), (ram, 0x96916d, 1)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x4b32cc` | **MULTIEQUAL** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1), (ram, 0x969173, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x4b32dc` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x159, 4), (const, 0x0, 4), (...` | Direct function call |
| 91 | `0x4b32dc` | **INDIRECT** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4b32dc` | **INDIRECT** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x4b32e5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 94 | `0x4b32e5` | **COPY** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1)` | Direct copy/assignment of a value |
| 95 | `0x4b32e5` | **COPY** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x4b32e8` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 97 | `0x4b32e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x4b32e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4b32ee` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 100 | `0x4b32ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x4b32ee` | **FLOAT_SUB** | `(unique, 0x100000a2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 102 | `0x4b32ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4b32f1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a2, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 104 | `0x4b32fc` | **CBRANCH** | `` | `(ram, 0x4b338a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x4b3302` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x4b3306` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000191, 4), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x4b3306` | **INDIRECT** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4b3306` | **INDIRECT** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4b3306` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x4b3306` | **CAST** | `(unique, 0x10000191, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4b3309` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 112 | `0x4b3309` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x4b3309` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4b330c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 115 | `0x4b330c` | **INDIRECT** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4b330c` | **INDIRECT** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x4b330e` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 118 | `0x4b330e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x4b330e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x4b3314` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 121 | `0x4b3314` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x4b3314` | **FLOAT_SUB** | `(unique, 0x100000bb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 123 | `0x4b3314` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x4b331f` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 125 | `0x4b331f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 126 | `0x4b331f` | **INDIRECT** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4b331f` | **INDIRECT** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4b331f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x4b3325` | **CBRANCH** | `` | `(ram, 0x4b339b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x4b3327` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 131 | `0x4b3327` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x4b3327` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x35, 4)` | Integer equality comparison (==) |
| 133 | `0x4b3327` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4b332b` | **CBRANCH** | `` | `(ram, 0x4b3349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x4b333d` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x165, 4), (const, 0x0, 4), (...` | Direct function call |
| 136 | `0x4b333d` | **INDIRECT** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4b333d` | **INDIRECT** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x4b3346` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 139 | `0x4b3346` | **COPY** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1)` | Direct copy/assignment of a value |
| 140 | `0x4b3346` | **COPY** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x4b3349` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 142 | `0x4b3349` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x4b3349` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4b334c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x40a00000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 145 | `0x4b3357` | **CBRANCH** | `` | `(ram, 0x4b336e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x4b3365` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bb, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 147 | `0x4b3368` | **CBRANCH** | `` | `(ram, 0x4b32cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x4b337e` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x158, 4), (const, 0x0, 4), (...` | Direct function call |
| 149 | `0x4b337e` | **INDIRECT** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4b337e` | **INDIRECT** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x4b3387` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 152 | `0x4b3387` | **COPY** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1)` | Direct copy/assignment of a value |
| 153 | `0x4b3387` | **COPY** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x4b338a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ad, 4), (const, 0x1, 1)` | Store value to memory address |
| 155 | `0x4b338a` | **INDIRECT** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4b338a` | **INDIRECT** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4b338a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x4b338a` | **CAST** | `(unique, 0x100001ad, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x4b338d` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 160 | `0x4b338d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 161 | `0x4b338d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x4b3393` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 163 | `0x4b3393` | **INDIRECT** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4b3393` | **INDIRECT** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x4b3395` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 166 | `0x4b3395` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 167 | `0x4b3395` | **INDIRECT** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4b3395` | **INDIRECT** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4b3395` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x4b339c` | **COPY** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1)` | Direct copy/assignment of a value |
| 171 | `0x4b339c` | **COPY** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x4b339f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 173 | `0x4b339f` | **COPY** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1)` | Direct copy/assignment of a value |
| 174 | `0x4b339f` | **COPY** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1)` | Direct copy/assignment of a value |
| 175 | `0x4b339f` | **COPY** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1)` | Direct copy/assignment of a value |
| 176 | `0x4b339f` | **COPY** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1)` | Direct copy/assignment of a value |
| 177 | `0x4b339f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 178 | `0x4b339f` | **COPY** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1)` | Direct copy/assignment of a value |
| 179 | `0x4b339f` | **COPY** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1)` | Direct copy/assignment of a value |
| 180 | `0x4b339f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 181 | `0x4b339f` | **COPY** | `(ram, 0x96916d, 1)` | `(ram, 0x96916d, 1)` | Direct copy/assignment of a value |
| 182 | `0x4b339f` | **COPY** | `(ram, 0x969173, 1)` | `(ram, 0x969173, 1)` | Direct copy/assignment of a value |
| 183 | `0x4b339f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
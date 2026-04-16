# P-code Listing: `FUN_00607560`

> **Function:** `FUN_00607560` | **Entry:** `0x607560` | **Total ops:** 131

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00605550` | `0x605550` | — | [method.md](../FUN_00605550_0x605550/method.md) | No |
| `FUN_00608970` | `0x608970` | — | [method.md](../FUN_00608970_0x608970/method.md) | No |
| `FUN_00608830` | `0x608830` | — | [method.md](../FUN_00608830_0x608830/method.md) | No |
| `FUN_00441c10` | `0x441c10` | — | [method.md](../FUN_00441c10_0x441c10/method.md) | No |
| `FUN_00603af0` | `0x603af0` | — | [method.md](../FUN_00603af0_0x603af0/method.md) | No |
| `FUN_00606ba0` | `0x606ba0` | — | [method.md](../FUN_00606ba0_0x606ba0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |
| char | char | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x607577` | **CALL** | `(unique, 0x100000da, 10)` | `(ram, 0x605550, 8), (stack, 0x10, 4), (const, 0x0, 4)` | Direct function call |
| 1 | `0x607577` | **INDIRECT** | `(ram, 0x8d235c, 4)` | `(ram, 0x8d235c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x607577` | **INDIRECT** | `(ram, 0x8d2360, 4)` | `(ram, 0x8d2360, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x607577` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x607577` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000da, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x60757c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 6 | `0x607580` | **COPY** | `(register, 0x18, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x607585` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| 8 | `0x607585` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x607585` | **MULTIEQUAL** | `(ram, 0x8d235c, 4)` | `(ram, 0x8d235c, 4), (ram, 0x8d235c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x607585` | **MULTIEQUAL** | `(ram, 0x8d2360, 4)` | `(ram, 0x8d2360, 4), (ram, 0x8d2360, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x607585` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x607589` | **CBRANCH** | `` | `(ram, 0x60768a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x607593` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x607596` | **CBRANCH** | `` | `(ram, 0x6075a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x607598` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x60759a` | **CBRANCH** | `` | `(ram, 0x607683, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6075a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x6075a5` | **CBRANCH** | `` | `(ram, 0x6075b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6075a7` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(stack, 0x10, 4), (const, 0x598, 4)` | Integer addition |
| 20 | `0x6075a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x6075a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 22 | `0x6075a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6075ae` | **CBRANCH** | `` | `(ram, 0x607601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6075bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608970, 8), (register, 0x18, 4)` | Direct function call |
| 25 | `0x6075bb` | **INDIRECT** | `(ram, 0x8d235c, 4)` | `(ram, 0x8d235c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6075bb` | **INDIRECT** | `(ram, 0x8d2360, 4)` | `(ram, 0x8d2360, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6075bb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x6075c2` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(stack, 0x10, 4), (const, 0x598, 4)` | Integer addition |
| 29 | `0x6075c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x6075c2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6075c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608830, 8), (unique, 0x17200, 4)` | Direct function call |
| 32 | `0x6075c9` | **INDIRECT** | `(ram, 0x8d235c, 4)` | `(ram, 0x8d235c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6075c9` | **INDIRECT** | `(ram, 0x8d2360, 4)` | `(ram, 0x8d2360, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6075c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x6075d1` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| 36 | `0x6075d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x6075d8` | **CBRANCH** | `` | `(ram, 0x6075fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x6075da` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441c10, 8)` | Direct function call |
| 39 | `0x6075da` | **INDIRECT** | `(ram, 0x8d235c, 4)` | `(ram, 0x8d235c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6075da` | **INDIRECT** | `(ram, 0x8d2360, 4)` | `(ram, 0x8d2360, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6075da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x6075df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x6075e1` | **CBRANCH** | `` | `(ram, 0x607683, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x6075ed` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x603af0, 8), (stack, 0x4, 4), (stack, 0x10, 4)` | Direct function call |
| 45 | `0x6075ed` | **INDIRECT** | `(ram, 0x8d235c, 4)` | `(ram, 0x8d235c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6075ed` | **INDIRECT** | `(ram, 0x8d2360, 4)` | `(ram, 0x8d2360, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6075ed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x6075f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x6075f7` | **CBRANCH** | `` | `(ram, 0x607683, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x607601` | **MULTIEQUAL** | `(ram, 0x8d235c, 4)` | `(ram, 0x8d235c, 4), (ram, 0x8d235c, 4), (ram, 0x8d235c, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x607601` | **MULTIEQUAL** | `(ram, 0x8d2360, 4)` | `(ram, 0x8d2360, 4), (ram, 0x8d2360, 4), (ram, 0x8d2360, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x607601` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x60760d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 54 | `0x607610` | **CBRANCH** | `` | `(ram, 0x607628, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x607612` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x607615` | **CBRANCH** | `` | `(ram, 0x607683, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x60761b` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 58 | `0x607626` | **CBRANCH** | `` | `(ram, 0x607683, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x607628` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x607633` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (stack, 0x10, 4)` | Store value to memory address |
| 61 | `0x607633` | **INDIRECT** | `(ram, 0x8d235c, 4)` | `(ram, 0x8d235c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x607633` | **INDIRECT** | `(ram, 0x8d2360, 4)` | `(ram, 0x8d2360, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x607633` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x607635` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (register, 0x18, 4)` | Store value to memory address |
| 65 | `0x607635` | **INDIRECT** | `(ram, 0x8d235c, 4)` | `(ram, 0x8d235c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x607635` | **INDIRECT** | `(ram, 0x8d2360, 4)` | `(ram, 0x8d2360, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x607635` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x607637` | **CBRANCH** | `` | `(ram, 0x607694, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x607639` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x60763b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x60763d` | **CBRANCH** | `` | `(ram, 0x607683, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x607648` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x606ba0, 8), (stack, 0x4, 4), (register, 0x18, 4),...` | Direct function call |
| 73 | `0x607648` | **INDIRECT** | `(ram, 0x8d235c, 4)` | `(ram, 0x8d235c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x607648` | **INDIRECT** | `(ram, 0x8d2360, 4)` | `(ram, 0x8d2360, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x607648` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x60764f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 77 | `0x60764f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x607652` | **CBRANCH** | `` | `(ram, 0x60766a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x607658` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 80 | `0x607668` | **CBRANCH** | `` | `(ram, 0x60766f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x607668` | **COPY** | `(unique, 0x100000d6, 4)` | `(ram, 0x8d2360, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x60766a` | **COPY** | `(unique, 0x100000d2, 4)` | `(ram, 0x8d235c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x60766f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x60766f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000d6, 4), (unique, 0x100000d2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x607677` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 86 | `0x607677` | **INDIRECT** | `(ram, 0x8d235c, 4)` | `(ram, 0x8d235c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x607677` | **INDIRECT** | `(ram, 0x8d2360, 4)` | `(ram, 0x8d2360, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x607677` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x60767a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 90 | `0x60767a` | **INDIRECT** | `(ram, 0x8d235c, 4)` | `(ram, 0x8d235c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x60767a` | **INDIRECT** | `(ram, 0x8d2360, 4)` | `(ram, 0x8d2360, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x60767a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x60767a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x60767d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ec, 4), (const, 0x1, 1)` | Store value to memory address |
| 95 | `0x60767d` | **INDIRECT** | `(ram, 0x8d235c, 4)` | `(ram, 0x8d235c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x60767d` | **INDIRECT** | `(ram, 0x8d2360, 4)` | `(ram, 0x8d2360, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x60767d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x60767d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x60767d` | **CAST** | `(unique, 0x100000ec, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x607681` | **CBRANCH** | `` | `(ram, 0x60769d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x607683` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 102 | `0x607683` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 103 | `0x607683` | **MULTIEQUAL** | `(ram, 0x8d235c, 4)` | `(ram, 0x8d235c, 4), (ram, 0x8d235c, 4), (ram, 0x8d235c, 4...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x607683` | **MULTIEQUAL** | `(ram, 0x8d2360, 4)` | `(ram, 0x8d2360, 4), (ram, 0x8d2360, 4), (ram, 0x8d2360, 4...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x607683` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x607684` | **CBRANCH** | `` | `(ram, 0x607585, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x60768a` | **COPY** | `(ram, 0x8d235c, 4)` | `(ram, 0x8d235c, 4)` | Direct copy/assignment of a value |
| 108 | `0x60768a` | **COPY** | `(ram, 0x8d2360, 4)` | `(ram, 0x8d2360, 4)` | Direct copy/assignment of a value |
| 109 | `0x60768a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x60768d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 111 | `0x60768d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x607691` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 113 | `0x607691` | **COPY** | `(ram, 0x8d235c, 4)` | `(ram, 0x8d235c, 4)` | Direct copy/assignment of a value |
| 114 | `0x607691` | **COPY** | `(ram, 0x8d2360, 4)` | `(ram, 0x8d2360, 4)` | Direct copy/assignment of a value |
| 115 | `0x607691` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 116 | `0x607691` | **COPY** | `(ram, 0x8d235c, 4)` | `(ram, 0x8d235c, 4)` | Direct copy/assignment of a value |
| 117 | `0x607691` | **COPY** | `(ram, 0x8d2360, 4)` | `(ram, 0x8d2360, 4)` | Direct copy/assignment of a value |
| 118 | `0x607691` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 119 | `0x607691` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 120 | `0x607697` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x60769a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 122 | `0x60769a` | **COPY** | `(ram, 0x8d235c, 4)` | `(ram, 0x8d235c, 4)` | Direct copy/assignment of a value |
| 123 | `0x60769a` | **COPY** | `(ram, 0x8d2360, 4)` | `(ram, 0x8d2360, 4)` | Direct copy/assignment of a value |
| 124 | `0x60769a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x60769d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 126 | `0x60769d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x6076a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 128 | `0x6076a3` | **COPY** | `(ram, 0x8d235c, 4)` | `(ram, 0x8d235c, 4)` | Direct copy/assignment of a value |
| 129 | `0x6076a3` | **COPY** | `(ram, 0x8d2360, 4)` | `(ram, 0x8d2360, 4)` | Direct copy/assignment of a value |
| 130 | `0x6076a3` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **STORE** | Store value to memory address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
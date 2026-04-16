# P-code Listing: `FUN_006a6dc0`

> **Function:** `FUN_006a6dc0` | **Entry:** `0x6a6dc0` | **Total ops:** 310

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00534540` | `0x534540` | — | [method.md](../FUN_00534540_0x534540/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0059c970` | `0x59c970` | — | [method.md](../FUN_0059c970_0x59c970/method.md) | No |
| `thunk_FUN_0040742c` | `0x49f040` | — | [method.md](../thunk_FUN_0040742c_0x49f040/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |
| `FUN_0049f750` | `0x49f750` | — | [method.md](../FUN_0049f750_0x49f750/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| float | float | — |
| undefined1 | undefined1 | — |
| char | char | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a6dc9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 1 | `0x6a6dc9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6a6dc9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6a6dc9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6a6dc9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6a6dc9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6a6dc9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6a6dc9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6a6dc9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x6a6dce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x6a6dd0` | **CBRANCH** | `` | `(ram, 0x6a7081, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6a6dda` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 12 | `0x6a6dda` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6a6dda` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6a6dda` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6a6dda` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6a6dda` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6a6dda` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6a6dda` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6a6dda` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x6a6de9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x6a6deb` | **CBRANCH** | `` | `(ram, 0x6a6e93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6a6df1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0xe, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x6a6df4` | **CBRANCH** | `` | `(ram, 0x6a6e93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6a6dfa` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 25 | `0x6a6dfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6a6dff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x6a6e01` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 28 | `0x6a6e01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x6a6e01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6a6e04` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 31 | `0x6a6e04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x6a6e04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6a6e17` | **CALL** | `(unique, 0x10000285, 10)` | `(ram, 0x59c970, 8)` | Direct function call |
| 34 | `0x6a6e17` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6a6e17` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6a6e17` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6a6e17` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6a6e17` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6a6e17` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000285, 10)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6a6e2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x6a6e2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x6a6e2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x6a6e2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x6a6e2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x6a6e3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x6a6e43` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 47 | `0x6a6e43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x6a6e43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6a6e4a` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 50 | `0x6a6e4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x6a6e4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x6a6e5a` | **INT_SDIV** | `(unique, 0x1000020b, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Signed integer division |
| | | | | | |
| 53 | `0x6a6e62` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000020b, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 54 | `0x6a6e66` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x7100, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 55 | `0x6a6e69` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xc1200000, 4)` | P-code operation |
| 56 | `0x6a6e69` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x6a6e70` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x6a6e74` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x6a6e78` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 60 | `0x6a6e8e` | **CALL** | `` | `(ram, 0x49f040, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 61 | `0x6a6e8e` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0xa900, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6a6e8e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6a6e8e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6a6e8e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6a6e8e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6a6e8e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6a6e8e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6a6e8e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x6a6e93` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x6a6e93` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x6a6e93` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x6a6e93` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x6a6e93` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x6a6e93` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x6a6e93` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x6a6e93` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x6a6eba` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3ecccccd, 4), (const, 0x3ec...` | Direct function call |
| 78 | `0x6a6eba` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6a6eba` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6a6eba` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6a6eba` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6a6eba` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6a6eba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6a6eba` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6a6eba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x6a6ebf` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 87 | `0x6a6ebf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x6a6ebf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x6a6ec2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x6a6ec4` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x6a6ecc` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x6a6ed4` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x6a6edc` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 94 | `0x6a6edc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x6a6edf` | **CBRANCH** | `` | `(ram, 0x6a6ee4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x6a6ee1` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 97 | `0x6a6ee1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x6a6ee4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 99 | `0x6a6ee4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x6a6ee6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 101 | `0x6a6ee8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 102 | `0x6a6ee8` | **FLOAT_SUB** | `(unique, 0x100000a3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 103 | `0x6a6eea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x6a6eea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x6a6eed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x6a6eed` | **FLOAT_SUB** | `(unique, 0x100000c7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 107 | `0x6a6eed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x6a6ef0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x6a6ef0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x6a6ef3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x6a6ef3` | **FLOAT_SUB** | `(unique, 0x100000ef, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 112 | `0x6a6ef3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x6a6efc` | **FLOAT_MULT** | `(unique, 0x100000b7, 4)` | `(unique, 0x100000a3, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x6a6f06` | **FLOAT_MULT** | `(unique, 0x100000df, 4)` | `(unique, 0x100000c7, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x6a6f14` | **FLOAT_MULT** | `(unique, 0x100000fb, 4)` | `(unique, 0x100000ef, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x6a6f1a` | **CBRANCH** | `` | `(ram, 0x6a6f21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x6a6f1c` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 118 | `0x6a6f1c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x6a6f1f` | **BRANCH** | `` | `(ram, 0x6a6f24, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x6a6f21` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 121 | `0x6a6f21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x6a6f24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x6a6f24` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x6a6f24` | **FLOAT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x100000fb, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 125 | `0x6a6f24` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x6a6f2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x6a6f2b` | **FLOAT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x100000df, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 128 | `0x6a6f2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x6a6f32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 130 | `0x6a6f32` | **FLOAT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x100000b7, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 131 | `0x6a6f79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 132 | `0x6a6f79` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6a6f79` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6a6f79` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6a6f79` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6a6f79` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100000ef, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6a6f79` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000133, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6a6f79` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000011f, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6a6f79` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000ff, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6a6f79` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000b7, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6a6f79` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100000df, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6a6f79` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6a6f79` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6a6f79` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6a6f79` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x6a6f81` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 147 | `0x6a6f81` | **CBRANCH** | `` | `(ram, 0x6a6f88, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x6a6f83` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x6a6f88` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x6a6f8a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 151 | `0x6a6f8a` | **CBRANCH** | `` | `(ram, 0x6a6fc0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x6a6f90` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x6a6f90` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x6a6f90` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x6a6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x6a6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x6a6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x6a6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x6a6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x6a6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x6a6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x6a6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x6a6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x6a6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x6a6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x6a6f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x6a6fa1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x6a6fa8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x6a6fb3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 170 | `0x6a6fb8` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 171 | `0x6a6fb8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6a6fb8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6a6fb8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6a6fb8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6a6fb8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6a6fb8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6a6fb8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6a6fb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6a6fb8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6a6fb8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6a6fb8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6a6fb8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6a6fb8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6a6fb8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x6a6fbd` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 186 | `0x6a6fbd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x6a6fbe` | **CBRANCH** | `` | `(ram, 0x6a6f90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x6a6fc0` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 189 | `0x6a6fc0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x6a6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x6a6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x6a6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x6a6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x6a6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x6a6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x6a6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x6a6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x6a6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x6a6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x6a6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x6a6fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x6a6fc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x6a6fc3` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 204 | `0x6a6fc3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x6a6fc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x6a6fc6` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 207 | `0x6a6fc6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x6a6fc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x6a6fcb` | **FLOAT_MULT** | `(unique, 0x100001ab, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 210 | `0x6a6fcf` | **FLOAT_MULT** | `(unique, 0x100001bf, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 211 | `0x6a6fd1` | **FLOAT_ADD** | `(unique, 0x100001a3, 4)` | `(unique, 0x100001bf, 4), (unique, 0x100001ab, 4)` | Floating-point addition |
| | | | | | |
| 212 | `0x6a6fd5` | **FLOAT_MULT** | `(unique, 0x1000018b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 213 | `0x6a6fd7` | **FLOAT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x1000018b, 4), (unique, 0x100001a3, 4)` | Floating-point addition |
| | | | | | |
| 214 | `0x6a6fe5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3d800000, 4), (unique, 0x1000018f, 4)` | Floating-point less-than |
| | | | | | |
| 215 | `0x6a6fea` | **CBRANCH** | `` | `(ram, 0x6a7081, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x6a6ff0` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(register, 0x4, 4), (const, 0x434, 4)` | Integer addition |
| 217 | `0x6a6ff0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 218 | `0x6a6ff0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 219 | `0x6a6ff0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x6a6ff7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 221 | `0x6a6ff7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000235, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 222 | `0x6a6ff7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002bb, 4)` | Load value from memory address |
| 223 | `0x6a6ff7` | **PTRSUB** | `(unique, 0x10000235, 4)` | `(const, 0x0, 4), (const, 0xb4e480, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x6a6ff7` | **CAST** | `(unique, 0x100002bb, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x6a6ffe` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100002bf, 4), (const, 0xff, 4)` | Bitwise AND |
| 226 | `0x6a6ffe` | **CAST** | `(unique, 0x100002bf, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x6a7013` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 228 | `0x6a7013` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6a7013` | **INDIRECT** | `(stack, 0xc, 4)` | `(register, 0x8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6a7013` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6a7013` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6a7013` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6a7013` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6a7013` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6a7013` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6a7013` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6a7013` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6a7013` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6a7013` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6a7013` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6a7013` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6a7013` | **COPY** | `(unique, 0x10000275, 4)` | `(unique, 0x100002c3, 4)` | Direct copy/assignment of a value |
| 243 | `0x6a7013` | **CAST** | `(unique, 0x100002c3, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x6a7018` | **SUBPIECE** | `(stack, 0x9, 3)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 245 | `0x6a7018` | **PIECE** | `(unique, 0x100002c7, 4)` | `(stack, 0x9, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 246 | `0x6a7018` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x6a701c` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000231, 4), (const, 0xff, 4)` | Bitwise AND |
| 248 | `0x6a701c` | **INT_RIGHT** | `(unique, 0x10000231, 4)` | `(unique, 0x10000275, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 249 | `0x6a702f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 250 | `0x6a702f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6a702f` | **INDIRECT** | `(stack, 0xc, 4)` | `(register, 0x0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6a702f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6a702f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6a702f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6a702f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6a702f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6a702f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6a702f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6a702f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6a702f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6a702f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6a702f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6a702f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x6a7034` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000022d, 4), (const, 0xff, 4)` | Bitwise AND |
| 265 | `0x6a7034` | **INT_RIGHT** | `(unique, 0x1000022d, 4)` | `(unique, 0x100002cb, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 266 | `0x6a7034` | **CAST** | `(unique, 0x100002cb, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x6a703d` | **SUBPIECE** | `(stack, 0xa, 2)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 268 | `0x6a703d` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 269 | `0x6a703d` | **PIECE** | `(stack, 0x8, 2)` | `(register, 0x0, 1), (stack, 0x8, 1)` | Concatenate two values into a larger one |
| 270 | `0x6a703d` | **PIECE** | `(stack, 0x8, 4)` | `(stack, 0xa, 2), (stack, 0x8, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 271 | `0x6a704b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 272 | `0x6a704b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6a704b` | **INDIRECT** | `(stack, 0xc, 4)` | `(register, 0x4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6a704b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6a704b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6a704b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6a704b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6a704b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6a704b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6a704b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6a704b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6a704b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6a704b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6a704b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6a704b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x6a7050` | **SUBPIECE** | `(stack, 0xb, 1)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 287 | `0x6a7050` | **SUBPIECE** | `(stack, 0x8, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 288 | `0x6a7050` | **PIECE** | `(stack, 0x8, 3)` | `(register, 0x0, 1), (stack, 0x8, 2)` | Concatenate two values into a larger one |
| 289 | `0x6a7050` | **PIECE** | `(stack, 0x8, 4)` | `(stack, 0xb, 1), (stack, 0x8, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 290 | `0x6a705b` | **INT_SDIV** | `(unique, 0x10000217, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Signed integer division |
| | | | | | |
| 291 | `0x6a7063` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000217, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 292 | `0x6a706d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 293 | `0x6a7072` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 294 | `0x6a707c` | **CALL** | `` | `(ram, 0x49f750, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 295 | `0x6a707c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6a707c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6a707c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6a707c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6a707c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6a707c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6a707c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6a707c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6a707c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6a707c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6a707c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6a707c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6a707c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6a707c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 309 | `0x6a7088` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SDIV** | Signed integer division |
| **INT_AND** | Bitwise AND |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_00539f00`

> **Function:** `FUN_00539f00` | **Entry:** `0x539f00` | **Total ops:** 144

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e8580` | `0x6e8580` | — | [method.md](../FUN_006e8580_0x6e8580/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_00539360` | `0x539360` | — | [method.md](../FUN_00539360_0x539360/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| float | float | — |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x539f10` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x539f1e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6e8580, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 2 | `0x539f1e` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x539f1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x539f1e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000e6, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x539f1e` | **COPY** | `(unique, 0x100000e6, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x539f26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x539f28` | **CBRANCH** | `` | `(ram, 0x539f42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x539f34` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0x100000ea, 4)` | Floating-point less-than |
| 9 | `0x539f34` | **CAST** | `(unique, 0x100000ea, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x539f37` | **CBRANCH** | `` | `(ram, 0x539f42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x539f3b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x539f3f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 13 | `0x539f3f` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| 14 | `0x539f3f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x539f42` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x539f44` | **COPY** | `(unique, 0x100000e2, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x539f46` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 18 | `0x539f46` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 19 | `0x539f46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x539f46` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x539f46` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000e2, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x539f49` | **CBRANCH** | `` | `(ram, 0x539f5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x539f4b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 24 | `0x539f4c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x539f52` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Signed integer less-than (<) |
| 26 | `0x539f52` | **CBRANCH** | `` | `(ram, 0x539f46, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x539f57` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x539f5c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 29 | `0x539f5c` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| 30 | `0x539f5c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x539f62` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 32 | `0x539f62` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x539f65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x539f67` | **CBRANCH** | `` | `(ram, 0x53a03c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x539f6d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x539f74` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x539f79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ee, 4), (stack, 0x4, 4)` | Store value to memory address |
| 38 | `0x539f79` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x539f79` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x539f79` | **CAST** | `(unique, 0x100000ee, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x539f7b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 42 | `0x539f7d` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x15, 1)` | Bitwise OR |
| | | | | | |
| 43 | `0x539f7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x539f7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f2, 4), (stack, 0x8, 4)` | Store value to memory address |
| 45 | `0x539f7f` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x539f7f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x539f7f` | **CAST** | `(unique, 0x100000f2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x539f82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 49 | `0x539f82` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x539f82` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x539f84` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x539f84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f6, 4), (stack, 0xc, 4)` | Store value to memory address |
| 53 | `0x539f84` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x539f84` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x539f84` | **CAST** | `(unique, 0x100000f6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x539f87` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 57 | `0x539f87` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x539f87` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x539fd2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 60 | `0x539fd2` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x539fd2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x539fd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x539fd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000fa, 4)` | Load value from memory address |
| 64 | `0x539fd7` | **CAST** | `(unique, 0x100000fa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x539fda` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x539fdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x539fdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x539fdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000fe, 4), (register, 0x...` | Store value to memory address |
| 69 | `0x539fdf` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x539fdf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x539fdf` | **CAST** | `(unique, 0x100000fe, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x539fe2` | **CBRANCH** | `` | `(ram, 0x539fea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x539fe5` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| 74 | `0x539fe5` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x539fe5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x539fea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 77 | `0x539fea` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x539fea` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x539fec` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf7, 1)` | Bitwise AND |
| | | | | | |
| 80 | `0x539fef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ba, 4), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x539fef` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x539fef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x539fef` | **PTRADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x6600, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x539fef` | **PTRADD** | `(unique, 0x100000be, 4)` | `(unique, 0x6600, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x539fef` | **PTRADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x539fef` | **PTRADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x539fef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000be, 4), (const, 0x0, 1)` | Store value to memory address |
| 88 | `0x539fef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c2, 4), (const, 0x0, 1)` | Store value to memory address |
| 89 | `0x539fef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c6, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 90 | `0x539ff5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x539ff8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 1)` | Store value to memory address |
| 92 | `0x539ff8` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x539ff8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x539ffa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000102, 4)` | Load value from memory address |
| 95 | `0x539ffa` | **CAST** | `(unique, 0x10000102, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x539ffc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x539ffe` | **CBRANCH** | `` | `(ram, 0x53a006, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x53a001` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| 99 | `0x53a001` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x53a001` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x53a006` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x53a006` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x53a00a` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x20, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 104 | `0x53a00f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000106, 4), (stack, 0x18, 4)` | Store value to memory address |
| 105 | `0x53a00f` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x53a00f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x53a00f` | **CAST** | `(unique, 0x10000106, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x53a019` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(ram, 0xb728e0, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 109 | `0x53a019` | **CBRANCH** | `` | `(ram, 0x53a01d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 110 | `0x53a019` | **COPY** | `(unique, 0x100000da, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x53a01b` | **COPY** | `(unique, 0x100000de, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x53a01d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 113 | `0x53a01d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000da, 4), (unique, 0x100000de, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x53a01f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x53a01f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 116 | `0x53a01f` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 117 | `0x53a01f` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x53a01f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x53a022` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ca, 4), (const, 0x0, 1)` | Store value to memory address |
| 120 | `0x53a022` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x53a022` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x53a022` | **PTRADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x6c00, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x53a022` | **PTRADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x6c00, 4), (const, 0x1d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x53a022` | **PTRADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x6c00, 4), (const, 0x1e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x53a022` | **PTRADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x6c00, 4), (const, 0x1f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x53a022` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ce, 4), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x53a022` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d2, 4), (const, 0x80, 1)` | Store value to memory address |
| 128 | `0x53a022` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d6, 4), (const, 0x3f, 1)` | Store value to memory address |
| | | | | | |
| 129 | `0x53a029` | **CBRANCH** | `` | `(ram, 0x53a031, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x53a02c` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 131 | `0x53a02c` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x53a02c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x53a031` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x53a031` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x53a036` | **CALL** | `` | `(ram, 0x539360, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 136 | `0x53a036` | **INDIRECT** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x53a036` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x53a03c` | **MULTIEQUAL** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4), (ram, 0xb728e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x53a03c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x53a03d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x53a042` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 142 | `0x53a042` | **COPY** | `(ram, 0xb728e0, 4)` | `(ram, 0xb728e0, 4)` | Direct copy/assignment of a value |
| 143 | `0x53a042` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
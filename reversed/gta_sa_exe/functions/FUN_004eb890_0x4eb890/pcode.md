# P-code Listing: `FUN_004eb890`

> **Function:** `FUN_004eb890` | **Entry:** `0x4eb890` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_004eb3c0` | `0x4eb3c0` | — | [method.md](../FUN_004eb3c0_0x4eb3c0/method.md) | No |
| `FUN_00506f70` | `0x506f70` | — | [method.md](../FUN_00506f70_0x506f70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4eb893` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x4eb893` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x4eb899` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x4eb89b` | **CBRANCH** | `` | `(ram, 0x4eb8c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4eb89d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4eb89d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d0, 4)` | Load value from memory address |
| 6 | `0x4eb89d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 7 | `0x4eb89d` | **CAST** | `(unique, 0x100000d0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4eb8a1` | **CBRANCH** | `` | `(ram, 0x4eb991, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4eb8a7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 10 | `0x4eb8a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4eb8aa` | **CBRANCH** | `` | `(ram, 0x4eb991, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4eb8b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4eb8b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d4, 4)` | Load value from memory address |
| 14 | `0x4eb8b0` | **CAST** | `(unique, 0x100000d4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4eb8b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x4eb8b5` | **CBRANCH** | `` | `(ram, 0x4eb991, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4eb8bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4eb8bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| 19 | `0x4eb8bb` | **CAST** | `(unique, 0x100000d8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4eb8be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x4eb8c0` | **CBRANCH** | `` | `(ram, 0x4eb991, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4eb8c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x78, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4eb8c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000dc, 4)` | Load value from memory address |
| 24 | `0x4eb8c6` | **CAST** | `(unique, 0x100000dc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4eb8c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x4eb8cc` | **CBRANCH** | `` | `(ram, 0x4eb918, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4eb8dc` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x26, 4), (const, 0x0, 4), (c...` | Direct function call |
| 28 | `0x4eb8dc` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x4eb8ef` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x23, 4), (const, 0x0, 4), (c...` | Direct function call |
| 30 | `0x4eb8ef` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x4eb8f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4eb8f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e8, 4)` | Load value from memory address |
| 33 | `0x4eb8f4` | **CAST** | `(unique, 0x100000e8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4eb8fc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xea, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4eb8fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x4eb90a` | **CALL** | `` | `(ram, 0x4eb3c0, 8), (const, 0xd, 4), (unique, 0x17000, 1)...` | Direct function call |
| 37 | `0x4eb90a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x4eb90f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b0, 4), (const, 0xff, 1)` | Store value to memory address |
| 39 | `0x4eb90f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4eb90f` | **PTRADD** | `(unique, 0x100000b0, 4)` | `(register, 0x4, 4), (const, 0x78, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4eb90f` | **PTRADD** | `(unique, 0x100000b4, 4)` | `(register, 0x4, 4), (const, 0x79, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4eb90f` | **PTRADD** | `(unique, 0x100000b8, 4)` | `(register, 0x4, 4), (const, 0x7a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4eb90f` | **PTRADD** | `(unique, 0x100000bc, 4)` | `(register, 0x4, 4), (const, 0x7b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4eb90f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b4, 4), (const, 0xff, 1)` | Store value to memory address |
| 45 | `0x4eb90f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b8, 4), (const, 0xff, 1)` | Store value to memory address |
| 46 | `0x4eb90f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bc, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 47 | `0x4eb917` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 48 | `0x4eb917` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x4eb918` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 50 | `0x4eb91a` | **CBRANCH** | `` | `(ram, 0x4eb991, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x4eb91c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x4eb924` | **CBRANCH** | `` | `(ram, 0x4eb93d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4eb92f` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x25, 4), (const, 0x0, 4), (c...` | Direct function call |
| 54 | `0x4eb92f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x4eb934` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4eb934` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 57 | `0x4eb934` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x4eb93b` | **BRANCH** | `` | `(ram, 0x4eb946, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x4eb941` | **CALL** | `` | `(ram, 0x506f70, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 60 | `0x4eb941` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x4eb946` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x4eb954` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x22, 4), (const, 0x0, 4), (c...` | Direct function call |
| 63 | `0x4eb954` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x4eb959` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4eb959` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e0, 4)` | Load value from memory address |
| 66 | `0x4eb959` | **CAST** | `(unique, 0x100000e0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4eb961` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x2bc, 4)` | Integer addition |
| | | | | | |
| 68 | `0x4eb969` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (ram, 0xb7cb7c, 4)` | Unsigned integer less-than (<) |
| 69 | `0x4eb969` | **CBRANCH** | `` | `(ram, 0x4eb991, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x4eb96b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4eb96b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e4, 4)` | Load value from memory address |
| 72 | `0x4eb96b` | **CAST** | `(unique, 0x100000e4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4eb973` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xea, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4eb973` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x4eb97b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x78, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x4eb97b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x4eb985` | **CALL** | `` | `(ram, 0x4eb3c0, 8), (unique, 0x17000, 1), (unique, 0x1700...` | Direct function call |
| 78 | `0x4eb985` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x4eb98a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c0, 4), (const, 0xff, 1)` | Store value to memory address |
| 80 | `0x4eb98a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4eb98a` | **PTRADD** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4), (const, 0x78, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4eb98a` | **PTRADD** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4), (const, 0x79, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4eb98a` | **PTRADD** | `(unique, 0x100000c8, 4)` | `(register, 0x4, 4), (const, 0x7a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4eb98a` | **PTRADD** | `(unique, 0x100000cc, 4)` | `(register, 0x4, 4), (const, 0x7b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x4eb98a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c4, 4), (const, 0xff, 1)` | Store value to memory address |
| 86 | `0x4eb98a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c8, 4), (const, 0xff, 1)` | Store value to memory address |
| 87 | `0x4eb98a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000cc, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 88 | `0x4eb991` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x4eb992` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 90 | `0x4eb992` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
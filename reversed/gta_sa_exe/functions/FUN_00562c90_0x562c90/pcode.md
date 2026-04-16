# P-code Listing: `FUN_00562c90`

> **Function:** `FUN_00562c90` | **Entry:** `0x562c90` | **Total ops:** 385

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00408235` | `0x55c410` | — | [method.md](../thunk_FUN_00408235_0x55c410/method.md) | No |
| `FUN_0055a070` | `0x55a070` | — | [method.md](../FUN_0055a070_0x55a070/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_006d2370` | `0x6d2370` | — | [method.md](../FUN_006d2370_0x6d2370/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_005625f0` | `0x5625f0` | — | [method.md](../FUN_005625f0_0x5625f0/method.md) | No |
| `FUN_00561c90` | `0x561c90` | — | [method.md](../FUN_00561c90_0x561c90/method.md) | No |
| `FUN_00441770` | `0x441770` | — | [method.md](../FUN_00441770_0x441770/method.md) | No |
| `FUN_00562760` | `0x562760` | — | [method.md](../FUN_00562760_0x562760/method.md) | No |
| `FID_conflict:_wprintf` | `0x821982` | — | [method.md](../FID_conflict_wprintf_0x821982/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| bool | bool | — |
| char | char | — |
| byte | byte | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x562c98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x562c98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x562c9c` | **LOAD** | `(unique, 0x10000248, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x562c9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x562c9c` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000248, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5 | `0x562ca0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000025a, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 6 | `0x562ca0` | **CBRANCH** | `` | `(ram, 0x562cdf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 7 | `0x562ca0` | **CAST** | `(unique, 0x1000025a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x562ca2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x562ca4` | **CBRANCH** | `` | `(ram, 0x562cb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x562ca6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x562ca6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x562ca6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x562ca6` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x562ca6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x562cb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 16 | `0x562cb2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x562cb2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x562cb2` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x562cb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x562cb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000272, 4), (const, 0x1, 1)` | Store value to memory address |
| 21 | `0x562cb5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x562cb5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x562cb5` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x562cb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x562cb5` | **CAST** | `(unique, 0x10000272, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x562cb9` | **LOAD** | `(unique, 0x1000024c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x562cb9` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x562cb9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x562cb9` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x562cb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x562cb9` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000024c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 32 | `0x562cbc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x562cbe` | **CBRANCH** | `` | `(ram, 0x562d22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x562cc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x562cc6` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 36 | `0x562cc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x562ccf` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3e8, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 38 | `0x562ccf` | **CBRANCH** | `` | `(ram, 0x562d22, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x562cd1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x562cd1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 41 | `0x562cd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 42 | `0x562cd1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x562cd1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x562cd1` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x562cd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x562cda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 47 | `0x562cda` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x562cda` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x562cda` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x562cda` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x562cdd` | **BRANCH** | `` | `(ram, 0x562d22, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x562cdf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x562ce1` | **CBRANCH** | `` | `(ram, 0x562d22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x562ce3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x562ce3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x562ce6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x562ce6` | **INT2FLOAT** | `(unique, 0x10000087, 4)` | `(unique, 0x1000025e, 4)` | P-code operation |
| 58 | `0x562ce6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x562ce6` | **CAST** | `(unique, 0x1000025e, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x562ce9` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000262, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 61 | `0x562ce9` | **CAST** | `(unique, 0x10000262, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x562ceb` | **CBRANCH** | `` | `(ram, 0x562cf3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x562ced` | **FLOAT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x10000087, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 64 | `0x562cf3` | **MULTIEQUAL** | `(unique, 0x10000083, 4)` | `(unique, 0x10000087, 4), (unique, 0x1000007f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x562cf9` | **CALL** | `` | `(ram, 0x55c410, 8), (const, 0x33, 4), (unique, 0x10000083...` | Direct function call |
| 66 | `0x562cf9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x562cf9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x562cf9` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x562cfe` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x562cfe` | **INT2FLOAT** | `(unique, 0x100000a3, 4)` | `(unique, 0x10000266, 4)` | P-code operation |
| 71 | `0x562cfe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x562cfe` | **CAST** | `(unique, 0x10000266, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x562d01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x562d01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x562d04` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000026a, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 76 | `0x562d04` | **CAST** | `(unique, 0x1000026a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x562d06` | **CBRANCH** | `` | `(ram, 0x562d0e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x562d08` | **FLOAT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x100000a3, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x562d0e` | **MULTIEQUAL** | `(unique, 0x1000009f, 4)` | `(unique, 0x100000a3, 4), (unique, 0x1000009b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x562d16` | **CALL** | `` | `(ram, 0x55a070, 8), (const, 0x34, 4), (unique, 0x1000009f...` | Direct function call |
| 81 | `0x562d16` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x562d16` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x562d16` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x428, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x562d1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000026e, 4), (const, 0x0, 1)` | Store value to memory address |
| 85 | `0x562d1e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x562d1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x562d1e` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x562d1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x562d1e` | **CAST** | `(unique, 0x1000026e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x562d22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x562d22` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x562d22` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x562d22` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x562d22` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x562d2a` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 96 | `0x562d32` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 97 | `0x562d32` | **CBRANCH** | `` | `(ram, 0x562d3c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x562d36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x562d36` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x562d36` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x562d36` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x562d36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x562d39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 104 | `0x562d39` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x562d39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x562d39` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x562d39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x562d3c` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x562d3c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x562d3c` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x562d41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x562d41` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 113 | `0x562d41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x562d49` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x3e9, 4)` | Unsigned integer less-than (<) |
| 115 | `0x562d49` | **CBRANCH** | `` | `(ram, 0x562eef, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x562d55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81314, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x562d58` | **CBRANCH** | `` | `(ram, 0x562d64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x562d5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81314, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x562d5e` | **CBRANCH** | `` | `(ram, 0x562d64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x562d60` | **COPY** | `(unique, 0x10000174, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x562d62` | **BRANCH** | `` | `(ram, 0x562d66, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x562d64` | **COPY** | `(unique, 0x10000173, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x562d66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x562d66` | **MULTIEQUAL** | `(unique, 0x10000170, 1)` | `(unique, 0x10000174, 1), (unique, 0x10000173, 1)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x562d66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x562d6a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000276, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 127 | `0x562d6a` | **CBRANCH** | `` | `(ram, 0x562d79, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x562d6a` | **CAST** | `(unique, 0x10000276, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x562d6e` | **CBRANCH** | `` | `(ram, 0x562dce, 1), (unique, 0x10000170, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x562d75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x562d77` | **CBRANCH** | `` | `(ram, 0x562dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x562d7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 133 | `0x562d7d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x562d7d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x562d7d` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x562d85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x562d87` | **CBRANCH** | `` | `(ram, 0x562dd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x562d8d` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 139 | `0x562d8d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x562d8d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x562d8d` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x562d97` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d2370, 8)` | Direct function call |
| 143 | `0x562d97` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x562d97` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x562d97` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x562d9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x562d9e` | **CBRANCH** | `` | `(ram, 0x562dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x562da4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 149 | `0x562da4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x562da4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x562da4` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x562da9` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 153 | `0x562da9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x562da9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x562db2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x562db5` | **CBRANCH** | `` | `(ram, 0x562dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x562dbb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 158 | `0x562dbb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x562dbb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x562dbb` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x562dc0` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(register, 0x0, 4), (const, 0x594, 4)` | Integer addition |
| 162 | `0x562dc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x562dc0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x562dc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x562dcc` | **CBRANCH** | `` | `(ram, 0x562dd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x562dce` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x562dce` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x562dce` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x562dd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 170 | `0x562dd4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x562dd4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x562dd4` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x562dd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x562dd7` | **BRANCH** | `` | `(ram, 0x562e42, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x562dd9` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x562dd9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x562dd9` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x562dd9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x562de0` | **CALL** | `(unique, 0x10000282, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 180 | `0x562de0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x562de0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x562de0` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x562de0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x562de5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 185 | `0x562df6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x562df6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x562df9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x562df9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x562e02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5625f0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 190 | `0x562e02` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x562e02` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x562e02` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x562e0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x562e0c` | **CBRANCH** | `` | `(ram, 0x562e42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x562e16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 196 | `0x562e18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 197 | `0x562e18` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x562e18` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x562e18` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x562e18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x562e1b` | **CBRANCH** | `` | `(ram, 0x562e22, 1), (unique, 0x10000170, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x562e1d` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 203 | `0x562e20` | **BRANCH** | `` | `(ram, 0x562e23, 1)` | Unconditional jump to target address |
| | | | | | |
| 204 | `0x562e22` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 205 | `0x562e23` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x562e25` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000286, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 207 | `0x562e25` | **CAST** | `(unique, 0x10000286, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x562e27` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 209 | `0x562e2a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 210 | `0x562e2a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x562e2a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x562e2a` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x562e2e` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 214 | `0x562e2f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 215 | `0x562e31` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 216 | `0x562e31` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x562e31` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x562e31` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 219 | `0x562e33` | **CALL** | `` | `(ram, 0x561c90, 8)` | Direct function call |
| 220 | `0x562e33` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x562e33` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x562e33` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x562e3a` | **CALL** | `` | `(ram, 0x441770, 8), (const, 0x1, 4)` | Direct function call |
| 224 | `0x562e3a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x562e3a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x562e3a` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x562e42` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x562e42` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x562e42` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x562e44` | **CALL** | `` | `(ram, 0x562760, 8)` | Direct function call |
| 231 | `0x562e44` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x562e44` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x562e44` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x562e49` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x562e4b` | **COPY** | `(unique, 0x1000017f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x562e4d` | **COPY** | `(unique, 0x1000018a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x562e51` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x7d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x562e57` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x562e60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 240 | `0x562e60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 241 | `0x562e60` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x562e60` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x562e60` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x562e60` | **MULTIEQUAL** | `(unique, 0x1000017b, 1)` | `(unique, 0x1000017f, 1), (unique, 0x1000017d, 1)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x562e60` | **MULTIEQUAL** | `(unique, 0x10000189, 1)` | `(unique, 0x1000018a, 1), (unique, 0x10000187, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x562e63` | **CBRANCH** | `` | `(ram, 0x562e72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x562e65` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 248 | `0x562e69` | **CBRANCH** | `` | `(ram, 0x562e74, 1), (unique, 0x1000017b, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x562e6b` | **COPY** | `(unique, 0x10000188, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x562e70` | **BRANCH** | `` | `(ram, 0x562e74, 1)` | Unconditional jump to target address |
| | | | | | |
| 251 | `0x562e72` | **COPY** | `(unique, 0x1000017e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x562e74` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x562e74` | **MULTIEQUAL** | `(unique, 0x1000017d, 1)` | `(unique, 0x1000017b, 1), (unique, 0x1000017b, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x562e74` | **MULTIEQUAL** | `(unique, 0x10000187, 1)` | `(unique, 0x10000189, 1), (unique, 0x10000188, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x562e74` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x562e77` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 257 | `0x562e77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 258 | `0x562e78` | **CBRANCH** | `` | `(ram, 0x562e60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x562e7a` | **LOAD** | `(unique, 0x10000250, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x562e7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 261 | `0x562e7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 262 | `0x562e7a` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000250, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 263 | `0x562e7d` | **CBRANCH** | `` | `(ram, 0x562e8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x562e84` | **CALL** | `` | `(ram, 0x821982, 8), (unique, 0x1000018f, 4)` | Direct function call |
| 265 | `0x562e84` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x562e84` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x562e84` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x562e84` | **COPY** | `(unique, 0x1000018f, 4)` | `(const, 0x864e64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x562e8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000028a, 4), (register, 0x...` | Store value to memory address |
| 270 | `0x562e8c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x562e8c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x562e8c` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x562e8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 274 | `0x562e8c` | **CAST** | `(unique, 0x1000028a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x562e8f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x562e8f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x562e8f` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x562e95` | **CBRANCH** | `` | `(ram, 0x562eef, 1), (unique, 0x10000187, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x562e9c` | **CALL** | `` | `(ram, 0x821982, 8), (unique, 0x1000018b, 4)` | Direct function call |
| 280 | `0x562e9c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x562e9c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x562e9c` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x562e9c` | **COPY** | `(unique, 0x1000018b, 4)` | `(const, 0x864e34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x562ea4` | **COPY** | `(unique, 0x10000163, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x562ea6` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x562ea8` | **BRANCH** | `` | `(ram, 0x562eb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 287 | `0x562eb0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x562eb0` | **MULTIEQUAL** | `(unique, 0x1000015d, 1)` | `(unique, 0x10000163, 1), (unique, 0x1000015e, 1)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x562eb0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x562eb0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x562eb0` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 292 | `0x562eb3` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(register, 0x8, 4), (const, 0x7d, 4)` | Integer addition |
| 293 | `0x562eb3` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x10000207, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x562eba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 295 | `0x562eba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 296 | `0x562ebd` | **CBRANCH** | `` | `(ram, 0x562ee8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 297 | `0x562ebd` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 298 | `0x562ebd` | **COPY** | `(unique, 0x10000259, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x562ebf` | **INT_LESS** | `(unique, 0x1000023f, 1)` | `(unique, 0x10000247, 1), (const, 0xa, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 300 | `0x562ec4` | **CBRANCH** | `` | `(ram, 0x562ee4, 1), (unique, 0x1000023f, 1)` | Conditional branch based on boolean condition |
| 301 | `0x562ec4` | **MULTIEQUAL** | `(unique, 0x10000240, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x562ec4` | **MULTIEQUAL** | `(unique, 0x10000247, 1)` | `(unique, 0x10000258, 1), (unique, 0x10000259, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 303 | `0x562ed3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 304 | `0x562ed3` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x10000240, 4), (const, 0x7d, 4)` | Integer addition |
| 305 | `0x562ed3` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x10000213, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x562eda` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 307 | `0x562edc` | **CBRANCH** | `` | `(ram, 0x562efa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 308 | `0x562edc` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000240, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 309 | `0x562ede` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| 310 | `0x562ede` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 311 | `0x562ee2` | **COPY** | `(unique, 0x10000258, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x562ee6` | **CBRANCH** | `` | `(ram, 0x562eef, 1), (unique, 0x1000015d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x562ee8` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer addition |
| 314 | `0x562ee8` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| 315 | `0x562ee8` | **MULTIEQUAL** | `(unique, 0x1000015e, 1)` | `(unique, 0x1000015d, 1), (unique, 0x1000015d, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x562ee8` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x562ee8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x562ee8` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 319 | `0x562eea` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 1), (const, 0xa, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 320 | `0x562eed` | **CBRANCH** | `` | `(ram, 0x562eb0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x562eef` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(unique, 0x1000028e, 4), (const, 0x1e, 4)` | Integer addition |
| 322 | `0x562eef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x562eef` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x562eef` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x562eef` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x562eef` | **CAST** | `(unique, 0x1000028e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 327 | `0x562eef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x562ef2` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 329 | `0x562ef2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 330 | `0x562efd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 331 | `0x562efd` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x10000240, 4), (const, 0x7d, 4)` | Integer addition |
| 332 | `0x562efd` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x1000021f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x562f04` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(unique, 0x10000240, 4), (const, 0x7d, 4)` | Integer addition |
| 334 | `0x562f04` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x1000022b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x562f0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 336 | `0x562f0b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x562f0b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x562f0b` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x562f0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 340 | `0x562f0d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x562f0d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x562f0d` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x562f13` | **COPY** | `(unique, 0x10000160, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x562f15` | **BRANCH** | `` | `(ram, 0x562ee8, 1)` | Unconditional jump to target address |
| | | | | | |
| 345 | `0x562f1c` | **LOAD** | `(unique, 0x10000254, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 346 | `0x562f1c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000296, 1), (register, 0x206, 1)` | Integer inequality comparison (!=) |
| 347 | `0x562f1c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 348 | `0x562f1c` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000254, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 349 | `0x562f1c` | **CAST** | `(unique, 0x10000296, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x562f22` | **CBRANCH** | `` | `(ram, 0x562f4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x562f26` | **CALL** | `` | `(ram, 0x561c90, 8)` | Direct function call |
| 352 | `0x562f26` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x562f26` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x562f26` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x562f2b` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x10000297, 4), (const, 0x1e, 4)` | Integer addition |
| 356 | `0x562f2b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x562f2b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 358 | `0x562f2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 359 | `0x562f2b` | **CAST** | `(unique, 0x10000297, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 360 | `0x562f2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x562f2f` | **CBRANCH** | `` | `(ram, 0x562f41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x562f33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000029f, 4), (const, 0x0, 1)` | Store value to memory address |
| 363 | `0x562f33` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x562f33` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x562f33` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x562f33` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 367 | `0x562f33` | **CAST** | `(unique, 0x1000029f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x562f40` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 369 | `0x562f40` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 370 | `0x562f40` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 371 | `0x562f40` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x562f46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a3, 4), (const, 0x1, 1)` | Store value to memory address |
| 373 | `0x562f46` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x562f46` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x562f46` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x562f46` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xa6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 377 | `0x562f46` | **CAST** | `(unique, 0x100002a3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x562f4c` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x562f4c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x562f4c` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 381 | `0x562f53` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 382 | `0x562f53` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 383 | `0x562f53` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 384 | `0x562f53` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
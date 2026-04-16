# P-code Listing: `FUN_0042ce40`

> **Function:** `FUN_0042ce40` | **Entry:** `0x42ce40` | **Total ops:** 195

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_00425440` | `0x425440` | — | [method.md](../FUN_00425440_0x425440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42ce40` | **COPY** | `(unique, 0x10000222, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x42ce47` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x42ce4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 3 | `0x42ce4c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x42ce58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x42ce5a` | **CBRANCH** | `` | `(ram, 0x42ce64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x42ce5c` | **COPY** | `(unique, 0x10000083, 4)` | `(const, 0x42300000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x42ce62` | **BRANCH** | `` | `(ram, 0x42ce6a, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x42ce64` | **COPY** | `(unique, 0x100000cb, 4)` | `(const, 0x41300000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x42ce6a` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(stack, 0x4, 4), (const, 0x3db, 4)` | Integer addition |
| 10 | `0x42ce6a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x42ce6a` | **MULTIEQUAL** | `(unique, 0x10000087, 4)` | `(unique, 0x10000083, 4), (unique, 0x100000cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x42ce6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x42ce70` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 14 | `0x42ce74` | **INT_AND** | `(stack, 0x4, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 15 | `0x42ce78` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x10000222, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x42ce78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x42ce78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x42ce7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x42ce7d` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 20 | `0x42ce7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x42ce80` | **CBRANCH** | `` | `(ram, 0x42ce85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x42ce82` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x10000222, 4), (const, 0x4, 4)` | Integer addition |
| 23 | `0x42ce82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x42ce85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x42ce85` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x42ce87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x42ce89` | **FLOAT_SUB** | `(unique, 0x1000008f, 4)` | `(unique, 0xa900, 4), (unique, 0x10000087, 4)` | Floating-point subtraction |
| | | | | | |
| 28 | `0x42ce8b` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 29 | `0x42ce8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x42ce92` | **CBRANCH** | `` | `(ram, 0x42ce97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x42ce94` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x10000222, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x42ce94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x42ce97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x42ce97` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x42ce9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 36 | `0x42ce9b` | **FLOAT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x10000087, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x42ce9d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 38 | `0x42cea4` | **CBRANCH** | `` | `(ram, 0x42cea9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x42cea6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 40 | `0x42cea9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x42cea9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x42ceab` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 43 | `0x42ceab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x42ceab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x42ceae` | **FLOAT_SUB** | `(unique, 0x100000a7, 4)` | `(unique, 0xa900, 4), (unique, 0x10000087, 4)` | Floating-point subtraction |
| | | | | | |
| 46 | `0x42ceb4` | **CBRANCH** | `` | `(ram, 0x42cebb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x42ceb6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 48 | `0x42ceb9` | **BRANCH** | `` | `(ram, 0x42cebe, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x42cebb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 50 | `0x42cebe` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 51 | `0x42cebe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x42cebe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x42cebe` | **FLOAT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x10000087, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 54 | `0x42cebe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x42cecc` | **FLOAT_MULT** | `(unique, 0x100000e7, 4)` | `(unique, 0x1000008f, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x42ced2` | **FLOAT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000e7, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 57 | `0x42cedc` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000eb, 4)` | P-code operation |
| | | | | | |
| 58 | `0x42cedf` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 59 | `0x42cedf` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x42cee7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 61 | `0x42cee7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x42ceee` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 63 | `0x42ceee` | **CBRANCH** | `` | `(ram, 0x42cf0f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x42cef7` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000eb, 4)` | P-code operation |
| | | | | | |
| 65 | `0x42cefa` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 66 | `0x42cefa` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x42cf02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 68 | `0x42cf02` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x42cf0d` | **BRANCH** | `` | `(ram, 0x42cf15, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x42cf0f` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x42cf15` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x42cf15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x42cf1c` | **FLOAT_MULT** | `(unique, 0x10000113, 4)` | `(unique, 0x100000a7, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x42cf22` | **FLOAT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x10000113, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 75 | `0x42cf2c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000117, 4)` | P-code operation |
| | | | | | |
| 76 | `0x42cf2f` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 77 | `0x42cf2f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x42cf37` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 79 | `0x42cf37` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x42cf3e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 81 | `0x42cf3e` | **CBRANCH** | `` | `(ram, 0x42cf59, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x42cf47` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000117, 4)` | P-code operation |
| | | | | | |
| 83 | `0x42cf4a` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 84 | `0x42cf4a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x42cf52` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 86 | `0x42cf52` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x42cf59` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x42cf59` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x42cf60` | **FLOAT_MULT** | `(unique, 0x10000143, 4)` | `(unique, 0x100000bf, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x42cf66` | **FLOAT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x10000143, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 91 | `0x42cf70` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000147, 4)` | P-code operation |
| | | | | | |
| 92 | `0x42cf73` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 93 | `0x42cf73` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x42cf7b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 95 | `0x42cf7b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x42cf83` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 97 | `0x42cf83` | **CBRANCH** | `` | `(ram, 0x42cfa0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x42cf8c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000147, 4)` | P-code operation |
| | | | | | |
| 99 | `0x42cf8f` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 100 | `0x42cf8f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x42cf97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 102 | `0x42cf97` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x42cf9e` | **BRANCH** | `` | `(ram, 0x42cfa5, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x42cfa0` | **COPY** | `(register, 0xc, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x42cfa5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x42cfa5` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x42cfac` | **FLOAT_MULT** | `(unique, 0x10000177, 4)` | `(unique, 0x100000af, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x42cfb2` | **FLOAT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000177, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 109 | `0x42cfbc` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000017b, 4)` | P-code operation |
| | | | | | |
| 110 | `0x42cfbf` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 111 | `0x42cfbf` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x42cfc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 113 | `0x42cfc7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x42cfcf` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 115 | `0x42cfcf` | **CBRANCH** | `` | `(ram, 0x42cfee, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x42cfd8` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000017b, 4)` | P-code operation |
| | | | | | |
| 117 | `0x42cfdb` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 118 | `0x42cfdb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x42cfe3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 120 | `0x42cfe3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x42cfec` | **BRANCH** | `` | `(ram, 0x42cff6, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x42cfee` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x42cff6` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 124 | `0x42cff6` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x42cff6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x42cfff` | **CBRANCH** | `` | `(ram, 0x42d00a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x42d001` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 128 | `0x42d008` | **BRANCH** | `` | `(ram, 0x42d018, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x42d00a` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 130 | `0x42d00a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x42d00f` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x42d018` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x10000222, 4), (const, 0x3d0, 4)` | Integer addition |
| 133 | `0x42d018` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x42d018` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 135 | `0x42d018` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x42d018` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x42d027` | **INT2FLOAT** | `(unique, 0x100001af, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 138 | `0x42d033` | **INT_SLESSEQUAL** | `(unique, 0x10000207, 1)` | `(unique, 0x1000024e, 4), (stack, 0xffffffffffffffe0, 4)` | Signed integer less-than-or-equal (<=) |
| 139 | `0x42d033` | **CBRANCH** | `` | `(ram, 0x42d0a1, 1), (unique, 0x10000207, 1)` | Conditional branch based on boolean condition |
| 140 | `0x42d033` | **MULTIEQUAL** | `(unique, 0x10000208, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x42d033` | **MULTIEQUAL** | `(unique, 0x1000020c, 4)` | `(unique, 0x100001af, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x42d033` | **MULTIEQUAL** | `(unique, 0x10000210, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x42d033` | **CAST** | `(unique, 0x1000024e, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x42d037` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000252, 4), (register, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 145 | `0x42d037` | **CBRANCH** | `` | `(ram, 0x42d094, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 146 | `0x42d037` | **CAST** | `(unique, 0x10000252, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x42d039` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x10000208, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 148 | `0x42d03c` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer multiplication |
| 149 | `0x42d03c` | **COPY** | `(unique, 0x10000226, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x42d040` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(unique, 0x10000222, 4), (const, 0x3d0, 4)` | Integer addition |
| 151 | `0x42d040` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x42d040` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 153 | `0x42d040` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000226, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x42d040` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000210, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x42d040` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000020c, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x42d040` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x42d054` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x42d058` | **INT2FLOAT** | `(unique, 0x100001bb, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 159 | `0x42d06e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 160 | `0x42d071` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 161 | `0x42d076` | **PTRSUB** | `(unique, 0x10000212, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x42d076` | **INT_MULT** | `(unique, 0x1000021a, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 163 | `0x42d076` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000212, 4), (unique, 0x1000021a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x42d07f` | **CALL** | `` | `(ram, 0x425440, 8), (unique, 0x6f00, 4), (unique, 0x10000...` | Direct function call |
| 165 | `0x42d07f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x42d07f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x42d087` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 168 | `0x42d08a` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x1000025a, 4), (register, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 169 | `0x42d08a` | **CBRANCH** | `` | `(ram, 0x42d040, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x42d08a` | **CAST** | `(unique, 0x1000025a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x42d094` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000210, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x42d094` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000020c, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x42d098` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x10000208, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 174 | `0x42d0a1` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(unique, 0x10000222, 4), (const, 0x429, 4)` | Integer addition |
| 175 | `0x42d0a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x42d0a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x42d0a7` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(unique, 0x10000222, 4), (const, 0x3db, 4)` | Integer addition |
| 178 | `0x42d0a7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x42d0a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x42d0ad` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 181 | `0x42d0af` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(unique, 0x10000222, 4), (const, 0x429, 4)` | Integer addition |
| 182 | `0x42d0af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 183 | `0x42d0af` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000210, 2), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x42d0af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x42d0b9` | **INT_LEFT** | `(register, 0x0, 1)` | `(stack, 0x4, 1), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 186 | `0x42d0bb` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 187 | `0x42d0bf` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Bitwise AND |
| | | | | | |
| 188 | `0x42d0c1` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 189 | `0x42d0c3` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x10000222, 4), (const, 0x3db, 4)` | Integer addition |
| 190 | `0x42d0c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 191 | `0x42d0c3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x42d0c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x42d0d0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 194 | `0x42d0d0` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |
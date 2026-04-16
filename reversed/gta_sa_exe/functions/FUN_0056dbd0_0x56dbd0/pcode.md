# P-code Listing: `FUN_0056dbd0`

> **Function:** `FUN_0056dbd0` | **Entry:** `0x56dbd0` | **Total ops:** 249

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56dbd7` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x56dbd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x56dbd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x56dbda` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 4 | `0x56dbda` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x56dbda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x56dbde` | **FLOAT_MULT** | `(unique, 0x1000005d, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x56dbe5` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 8 | `0x56dbe5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x56dbe5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x56dbe9` | **FLOAT_MULT** | `(unique, 0x10000089, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x56dbef` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x56dbf1` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 13 | `0x56dbf1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x56dbf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x56dbf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x56dbf8` | **FLOAT_MULT** | `(unique, 0x100000cd, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x56dbff` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x56dc09` | **FLOAT_MULT** | `(unique, 0x10000071, 4)` | `(unique, 0x1000005d, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x56dc13` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(unique, 0x10000089, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x56dc1d` | **FLOAT_MULT** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000cd, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x56dc23` | **CBRANCH** | `` | `(ram, 0x56dc2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x56dc25` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 23 | `0x56dc25` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x56dc28` | **BRANCH** | `` | `(ram, 0x56dc2d, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x56dc2a` | **INT_ADD** | `(unique, 0x10000431, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 26 | `0x56dc2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x56dc2d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x56dc34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 29 | `0x56dc34` | **FLOAT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x10000071, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x56dc3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x56dc3c` | **FLOAT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000a1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 32 | `0x56dc3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x56dc43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x56dc43` | **FLOAT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x100000e1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 35 | `0x56dc43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x56dc4e` | **FLOAT_SUB** | `(unique, 0x10000119, 4)` | `(unique, 0x10000109, 4), (const, 0x40400000, 4)` | Floating-point subtraction |
| | | | | | |
| 37 | `0x56dc58` | **FLOAT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000109, 4), (const, 0x40400000, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x56dc66` | **FLOAT_SUB** | `(unique, 0x10000159, 4)` | `(unique, 0x100000b5, 4), (const, 0x40400000, 4)` | Floating-point subtraction |
| | | | | | |
| 39 | `0x56dc74` | **FLOAT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x100000b5, 4), (const, 0x40400000, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x56dc7e` | **FLOAT_MULT** | `(unique, 0x10000135, 4)` | `(unique, 0x10000119, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x56dc84` | **FLOAT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x10000135, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x56dc8e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000139, 4)` | P-code operation |
| | | | | | |
| 43 | `0x56dc91` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 44 | `0x56dc91` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x56dc99` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 46 | `0x56dc99` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x56dca0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 48 | `0x56dca0` | **CBRANCH** | `` | `(ram, 0x56dcc1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x56dca9` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000139, 4)` | P-code operation |
| | | | | | |
| 50 | `0x56dcac` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 51 | `0x56dcac` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x56dcb4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 53 | `0x56dcb4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x56dcbf` | **BRANCH** | `` | `(ram, 0x56dcc7, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x56dcc1` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x56dcc7` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x56dcc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x56dcce` | **FLOAT_MULT** | `(unique, 0x10000189, 4)` | `(unique, 0x10000159, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x56dcd4` | **FLOAT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000189, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x56dcde` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000018d, 4)` | P-code operation |
| | | | | | |
| 61 | `0x56dce1` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 62 | `0x56dce1` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x56dce9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 64 | `0x56dce9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x56dcf0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 66 | `0x56dcf0` | **CBRANCH** | `` | `(ram, 0x56dd0b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x56dcf9` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000018d, 4)` | P-code operation |
| | | | | | |
| 68 | `0x56dcfc` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 69 | `0x56dcfc` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x56dd04` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 71 | `0x56dd04` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x56dd0b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x56dd0b` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x56dd12` | **FLOAT_MULT** | `(unique, 0x100001b9, 4)` | `(unique, 0x1000014d, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x56dd18` | **FLOAT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001b9, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x56dd22` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001bd, 4)` | P-code operation |
| | | | | | |
| 77 | `0x56dd25` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 78 | `0x56dd25` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x56dd2d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 80 | `0x56dd2d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x56dd39` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 82 | `0x56dd39` | **CBRANCH** | `` | `(ram, 0x56dd58, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x56dd42` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001bd, 4)` | P-code operation |
| | | | | | |
| 84 | `0x56dd45` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 85 | `0x56dd45` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x56dd4d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 87 | `0x56dd4d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x56dd56` | **BRANCH** | `` | `(ram, 0x56dd5c, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x56dd58` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x56dd5c` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x56dd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x56dd63` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(unique, 0x10000165, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x56dd69` | **FLOAT_ADD** | `(unique, 0x100001f1, 4)` | `(unique, 0x100001ed, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 94 | `0x56dd73` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001f1, 4)` | P-code operation |
| | | | | | |
| 95 | `0x56dd76` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 96 | `0x56dd76` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x56dd7e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 98 | `0x56dd7e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x56dd85` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 100 | `0x56dd85` | **CBRANCH** | `` | `(ram, 0x56dda4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x56dd8e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001f1, 4)` | P-code operation |
| | | | | | |
| 102 | `0x56dd91` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 103 | `0x56dd91` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x56dd99` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 105 | `0x56dd99` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x56dda2` | **BRANCH** | `` | `(ram, 0x56dda8, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x56dda4` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x56dda8` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x56dda8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x56ddaf` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x56ddb4` | **CBRANCH** | `` | `(ram, 0x56ddba, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x56ddb6` | **INT_ADD** | `(register, 0x14, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 113 | `0x56ddb8` | **BRANCH** | `` | `(ram, 0x56ddc3, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x56ddba` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 115 | `0x56ddba` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x668, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x56ddbf` | **COPY** | `(register, 0x14, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x56ddc3` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x14, 2), (register, 0x14, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x56ddc9` | **COPY** | `(ram, 0xb7cd78, 2)` | `(register, 0x14, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x56ddd4` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000439, 4)` | Signed integer less-than (<) |
| 120 | `0x56ddd4` | **CBRANCH** | `` | `(ram, 0x56df41, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 121 | `0x56ddd4` | **CAST** | `(unique, 0x10000439, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x56dde0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x56dde0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x56dde4` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x1000043d, 4), (stack, 0xffffffffffffffd0, 4)` | Signed integer less-than-or-equal (<=) |
| 125 | `0x56dde4` | **CBRANCH** | `` | `(ram, 0x56df22, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 126 | `0x56dde4` | **CAST** | `(unique, 0x1000043d, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x56ddea` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 128 | `0x56dded` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 129 | `0x56ddf0` | **COPY** | `(unique, 0x10000405, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x56ddf2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000405, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x56ddf2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100003fe, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x56ddf4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 133 | `0x56ddf7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 134 | `0x56ddfc` | **LOAD** | `(unique, 0x10000441, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 135 | `0x56ddfc` | **PTRSUB** | `(unique, 0x100003b9, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x56ddfc` | **INT_MULT** | `(unique, 0x100003c5, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 137 | `0x56ddfc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003b9, 4), (unique, 0x100003c5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 138 | `0x56ddfc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x56de03` | **INT_NOTEQUAL** | `(unique, 0x100003fd, 1)` | `(unique, 0x100003f9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x56de05` | **CBRANCH** | `` | `(ram, 0x56df0d, 1), (unique, 0x100003fd, 1)` | Conditional branch based on boolean condition |
| 141 | `0x56de05` | **MULTIEQUAL** | `(unique, 0x100003f9, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x56de05` | **MULTIEQUAL** | `(unique, 0x100003fe, 4)` | `(unique, 0x10000409, 4), (unique, 0x1000040d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x56de05` | **COPY** | `(unique, 0x10000409, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x56de10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003f9, 4)` | Load value from memory address |
| | | | | | |
| 145 | `0x56de12` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 146 | `0x56de12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x56de12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x56de15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x56de17` | **LOAD** | `(unique, 0x10000449, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x56de17` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f9, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x56de17` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x56de1a` | **CBRANCH** | `` | `(ram, 0x56de21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x56de1c` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 154 | `0x56de1c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x56de1f` | **BRANCH** | `` | `(ram, 0x56de24, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x56de21` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 157 | `0x56de21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x56de24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 159 | `0x56de24` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x56de26` | **FLOAT_SUB** | `(unique, 0x10000231, 4)` | `(unique, 0xa900, 4), (unique, 0x10000109, 4)` | Floating-point subtraction |
| | | | | | |
| 161 | `0x56de2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x56de2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x56de31` | **FLOAT_SUB** | `(unique, 0x1000023d, 4)` | `(unique, 0xa900, 4), (unique, 0x100000b5, 4)` | Floating-point subtraction |
| | | | | | |
| 164 | `0x56de39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x56de39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x56de3c` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(unique, 0x17200, 4), (const, 0x140, 4)` | Integer addition |
| 167 | `0x56de3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 168 | `0x56de3c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x56de42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000251, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 170 | `0x56de42` | **INT_AND** | `(unique, 0x10000251, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 171 | `0x56de45` | **FLOAT_SUB** | `(unique, 0x10000249, 4)` | `(unique, 0xa900, 4), (unique, 0x100000f9, 4)` | Floating-point subtraction |
| | | | | | |
| 172 | `0x56de4d` | **CBRANCH** | `` | `(ram, 0x56df05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 173 | `0x56de4d` | **COPY** | `(unique, 0x1000040d, 4)` | `(unique, 0x100003fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x56de53` | **INT_ADD** | `(unique, 0x10000459, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 175 | `0x56de53` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x56de53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x14, 2)` | Integer inequality comparison (!=) |
| 177 | `0x56de53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000459, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x56de57` | **CBRANCH** | `` | `(ram, 0x56df05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 179 | `0x56de57` | **COPY** | `(unique, 0x10000411, 4)` | `(unique, 0x100003fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x56de61` | **FLOAT_MULT** | `(unique, 0x1000025b, 4)` | `(unique, 0x10000249, 4), (unique, 0x10000249, 4)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x56de69` | **FLOAT_MULT** | `(unique, 0x10000287, 4)` | `(unique, 0x1000023d, 4), (unique, 0x1000023d, 4)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x56de6d` | **FLOAT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x10000287, 4), (unique, 0x1000025b, 4)` | Floating-point addition |
| | | | | | |
| 183 | `0x56de73` | **FLOAT_MULT** | `(unique, 0x1000027b, 4)` | `(unique, 0x10000231, 4), (unique, 0x10000231, 4)` | Floating-point multiplication |
| | | | | | |
| 184 | `0x56de77` | **FLOAT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x1000027b, 4), (unique, 0x10000263, 4)` | Floating-point addition |
| | | | | | |
| 185 | `0x56de79` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000026f, 4), (const, 0x40900000, 4)` | Floating-point less-than |
| | | | | | |
| 186 | `0x56de84` | **CBRANCH** | `` | `(ram, 0x56df05, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 187 | `0x56de84` | **COPY** | `(unique, 0x10000415, 4)` | `(unique, 0x100003fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x56de8e` | **INT_ADD** | `(unique, 0x1000045d, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 189 | `0x56de8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x56de8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x56de91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x56de91` | **FLOAT_MULT** | `(unique, 0x1000029b, 4)` | `(unique, 0x10000249, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 193 | `0x56de91` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x56de98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x56de98` | **FLOAT_MULT** | `(unique, 0x1000034f, 4)` | `(unique, 0x1000023d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 196 | `0x56de98` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x56de9b` | **FLOAT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x1000034f, 4), (unique, 0x1000029b, 4)` | Floating-point addition |
| | | | | | |
| 198 | `0x56dea1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 199 | `0x56dea1` | **FLOAT_MULT** | `(unique, 0x10000343, 4)` | `(unique, 0x10000231, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 200 | `0x56dea3` | **FLOAT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x10000343, 4), (unique, 0x100002a3, 4)` | Floating-point addition |
| | | | | | |
| 201 | `0x56dea5` | **FLOAT_ABS** | `(unique, 0x100002b7, 4)` | `(unique, 0x100002af, 4)` | Floating-point absolute value |
| | | | | | |
| 202 | `0x56dea7` | **FLOAT_MULT** | `(unique, 0x100002bb, 4)` | `(unique, 0x100002b7, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 203 | `0x56deb1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x56deb1` | **FLOAT_MULT** | `(unique, 0x10000363, 4)` | `(unique, 0x10000249, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 205 | `0x56deb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x56deb8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x56deb8` | **FLOAT_MULT** | `(unique, 0x1000038f, 4)` | `(unique, 0x1000023d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 208 | `0x56deb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x56debb` | **FLOAT_ADD** | `(unique, 0x1000036b, 4)` | `(unique, 0x1000038f, 4), (unique, 0x10000363, 4)` | Floating-point addition |
| | | | | | |
| 210 | `0x56dec1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x56dec1` | **FLOAT_MULT** | `(unique, 0x10000383, 4)` | `(unique, 0x10000231, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 212 | `0x56dec1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x56dec4` | **FLOAT_ADD** | `(unique, 0x10000377, 4)` | `(unique, 0x10000383, 4), (unique, 0x1000036b, 4)` | Floating-point addition |
| | | | | | |
| 214 | `0x56dec6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000377, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 215 | `0x56ded0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x56ded0` | **FLOAT_MULT** | `(unique, 0x1000031b, 4)` | `(unique, 0x10000249, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 217 | `0x56ded0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x56ded7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x56ded7` | **FLOAT_MULT** | `(unique, 0x10000327, 4)` | `(unique, 0x1000023d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 220 | `0x56ded7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x56dedc` | **FLOAT_ADD** | `(unique, 0x10000313, 4)` | `(unique, 0x10000327, 4), (unique, 0x1000031b, 4)` | Floating-point addition |
| | | | | | |
| 222 | `0x56dee5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x56dee5` | **FLOAT_MULT** | `(unique, 0x10000333, 4)` | `(unique, 0x10000231, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 224 | `0x56dee5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x56dee8` | **FLOAT_ADD** | `(unique, 0x10000307, 4)` | `(unique, 0x10000333, 4), (unique, 0x10000313, 4)` | Floating-point addition |
| | | | | | |
| 226 | `0x56deea` | **CBRANCH** | `` | `(ram, 0x56def2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x56deec` | **FLOAT_SUB** | `(unique, 0x100002fb, 4)` | `(const, 0x41200000, 4), (unique, 0x10000307, 4)` | Floating-point subtraction |
| | | | | | |
| 228 | `0x56def2` | **FLOAT_ADD** | `(unique, 0x100002eb, 4)` | `(unique, 0x100002f7, 4), (unique, 0x100002bb, 4)` | Floating-point addition |
| 229 | `0x56def2` | **MULTIEQUAL** | `(unique, 0x100002f7, 4)` | `(unique, 0x10000307, 4), (unique, 0x100002fb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x56def4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002eb, 4), (const, 0x447a0000, 4)` | Floating-point less-than |
| | | | | | |
| 231 | `0x56deff` | **CBRANCH** | `` | `(ram, 0x56df05, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 232 | `0x56deff` | **COPY** | `(unique, 0x10000419, 4)` | `(unique, 0x100003fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x56df01` | **COPY** | `(unique, 0x1000041d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x56df11` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 235 | `0x56df14` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000461, 4), (stack, 0xffffffffffffffd0, 4)` | Signed integer less-than-or-equal (<=) |
| 236 | `0x56df14` | **CBRANCH** | `` | `(ram, 0x56ddf2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 237 | `0x56df14` | **CAST** | `(unique, 0x10000461, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x56df22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100003fe, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x56df26` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 240 | `0x56df2d` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000465, 4), (stack, 0xffffffffffffffd8, 4)` | Signed integer less-than-or-equal (<=) |
| 241 | `0x56df2d` | **CBRANCH** | `` | `(ram, 0x56dde0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 242 | `0x56df2d` | **CAST** | `(unique, 0x10000465, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x56df33` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x56df3e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 245 | `0x56df3e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x56df44` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x56df4a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 248 | `0x56df4a` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ABS** | Floating-point absolute value |
| **RETURN** | Return from current function |
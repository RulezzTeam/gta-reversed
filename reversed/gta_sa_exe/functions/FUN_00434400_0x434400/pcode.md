# P-code Listing: `FUN_00434400`

> **Function:** `FUN_00434400` | **Entry:** `0x434400` | **Total ops:** 272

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
| `FUN_00432420` | `0x432420` | — | [method.md](../FUN_00432420_0x432420/method.md) | No |
| `FUN_00425440` | `0x425440` | — | [method.md](../FUN_00425440_0x425440/method.md) | No |
| `FUN_0042d4f0` | `0x42d4f0` | — | [method.md](../FUN_0042d4f0_0x42d4f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x434400` | **COPY** | `(unique, 0x1000028f, 4)` | `(unique, 0x10000297, 4)` | Direct copy/assignment of a value |
| 1 | `0x434400` | **CAST** | `(unique, 0x10000297, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x434408` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x1000029b, 4), (const, 0x3b9, 4)` | Integer addition |
| 3 | `0x434408` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x434408` | **CAST** | `(unique, 0x1000029b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x434408` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x43440e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x434410` | **CBRANCH** | `` | `(ram, 0x43476a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x434416` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x434418` | **CBRANCH** | `` | `(ram, 0x43476a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x43441e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x434420` | **CBRANCH** | `` | `(ram, 0x43476a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x434426` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x100002b3, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x434426` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x434426` | **CAST** | `(unique, 0x100002b3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 15 | `0x434426` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x43442c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x43442e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x434430` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 19 | `0x434430` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x434433` | **CBRANCH** | `` | `(ram, 0x434438, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x434435` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(unique, 0x100002bf, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x434435` | **CAST** | `(unique, 0x100002bf, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 23 | `0x434435` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x434438` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x434438` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x43443a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x43443c` | **FLOAT_SUB** | `(unique, 0x10000087, 4)` | `(unique, 0xa900, 4), (const, 0x41600000, 4)` | Floating-point subtraction |
| | | | | | |
| 28 | `0x434442` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 29 | `0x434442` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x434449` | **CBRANCH** | `` | `(ram, 0x43444e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x43444b` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(unique, 0x100002cb, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x43444b` | **CAST** | `(unique, 0x100002cb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 33 | `0x43444b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x43444e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x43444e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x434450` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x434452` | **FLOAT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0xa900, 4), (const, 0x41600000, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x434458` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 39 | `0x43445f` | **CBRANCH** | `` | `(ram, 0x434464, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x434461` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002d3, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x434461` | **CAST** | `(unique, 0x100002d3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x434464` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x434464` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x434466` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 45 | `0x434466` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x434466` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x434469` | **FLOAT_SUB** | `(unique, 0x100000a7, 4)` | `(unique, 0xa900, 4), (const, 0x41600000, 4)` | Floating-point subtraction |
| | | | | | |
| 48 | `0x434473` | **CBRANCH** | `` | `(ram, 0x43447a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x434475` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 50 | `0x434478` | **BRANCH** | `` | `(ram, 0x43447d, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x43447a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002db, 4), (const, 0x4, 4)` | Integer addition |
| 52 | `0x43447a` | **CAST** | `(unique, 0x100002db, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x43447d` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 54 | `0x43447d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x43447d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x43447d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x434483` | **FLOAT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0xa900, 4), (const, 0x41600000, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x434491` | **FLOAT_MULT** | `(unique, 0x100000c3, 4)` | `(unique, 0x10000087, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x434497` | **FLOAT_ADD** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000c3, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x4344a1` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000c7, 4)` | P-code operation |
| | | | | | |
| 61 | `0x4344a4` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 62 | `0x4344a4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4344a4` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100000c7, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x4344ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 65 | `0x4344ac` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4344ac` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x4344b3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 68 | `0x4344b3` | **CBRANCH** | `` | `(ram, 0x4344d4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x4344bc` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 70 | `0x4344bf` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 71 | `0x4344bf` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4344bf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x4344c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 74 | `0x4344c7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4344c7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x4344d2` | **BRANCH** | `` | `(ram, 0x4344da, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x4344d4` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x4344da` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4344da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x4344e1` | **FLOAT_MULT** | `(unique, 0x100000ef, 4)` | `(unique, 0x100000a7, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x4344e7` | **FLOAT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x100000ef, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x4344f1` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000f3, 4)` | P-code operation |
| | | | | | |
| 83 | `0x4344f4` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 84 | `0x4344f4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4344f4` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100000f3, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x4344fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 87 | `0x4344fc` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4344fc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x434503` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 90 | `0x434503` | **CBRANCH** | `` | `(ram, 0x43451e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x43450c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 92 | `0x43450f` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 93 | `0x43450f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x43450f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x434517` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 96 | `0x434517` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x434517` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x43451e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x43451e` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x434525` | **FLOAT_MULT** | `(unique, 0x1000011f, 4)` | `(unique, 0x10000097, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x43452b` | **FLOAT_ADD** | `(unique, 0x10000123, 4)` | `(unique, 0x1000011f, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x434535` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000123, 4)` | P-code operation |
| | | | | | |
| 103 | `0x434538` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 104 | `0x434538` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x434538` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x10000123, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x434540` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 107 | `0x434540` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x434540` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x43454c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 110 | `0x43454c` | **CBRANCH** | `` | `(ram, 0x43456b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x434555` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 112 | `0x434558` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 113 | `0x434558` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x434558` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x434560` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 116 | `0x434560` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x434560` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x434569` | **BRANCH** | `` | `(ram, 0x43456f, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x43456b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x43456f` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x43456f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x434576` | **FLOAT_MULT** | `(unique, 0x10000153, 4)` | `(unique, 0x100000b3, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x43457c` | **FLOAT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x10000153, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 124 | `0x434586` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000157, 4)` | P-code operation |
| | | | | | |
| 125 | `0x434589` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 126 | `0x434589` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x434589` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x10000157, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x434591` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 129 | `0x434591` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x434591` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x434598` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 132 | `0x434598` | **CBRANCH** | `` | `(ram, 0x4345b7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x4345a1` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 134 | `0x4345a4` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 135 | `0x4345a4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4345a4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 137 | `0x4345ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 138 | `0x4345ac` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4345ac` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x4345b5` | **BRANCH** | `` | `(ram, 0x4345bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x4345b7` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x4345bb` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 143 | `0x4345bb` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x4345bb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x4345bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x4345c4` | **CBRANCH** | `` | `(ram, 0x4345cf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x4345c6` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 148 | `0x4345cd` | **BRANCH** | `` | `(ram, 0x4345dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x4345cf` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 150 | `0x4345cf` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4345cf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x4345d4` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x4345dd` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(unique, 0x1000028f, 4), (const, 0x3d0, 4)` | Integer addition |
| 154 | `0x4345dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 155 | `0x4345dd` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 156 | `0x4345dd` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x4345dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x4345ee` | **INT2FLOAT** | `(unique, 0x10000193, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 159 | `0x4345f8` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(unique, 0x1000028f, 4), (const, 0x3d4, 4)` | Integer addition |
| 160 | `0x4345f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 161 | `0x4345f8` | **FLOAT_MULT** | `(unique, 0x1000018f, 4)` | `(unique, 0x10000193, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 162 | `0x4345f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x434602` | **INT_SLESSEQUAL** | `(unique, 0x10000283, 1)` | `(unique, 0x100002eb, 4), (stack, 0xfffffffffffffff0, 4)` | Signed integer less-than-or-equal (<=) |
| 164 | `0x434602` | **CBRANCH** | `` | `(ram, 0x43471d, 1), (unique, 0x10000283, 1)` | Conditional branch based on boolean condition |
| 165 | `0x434602` | **MULTIEQUAL** | `(unique, 0x10000284, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x434602` | **MULTIEQUAL** | `(unique, 0x10000288, 4)` | `(unique, 0x1000018f, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x434602` | **MULTIEQUAL** | `(unique, 0x1000028c, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x434602` | **CAST** | `(unique, 0x100002eb, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x434614` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x100002ef, 4), (stack, 0xffffffffffffffe8, 4)` | Signed integer less-than-or-equal (<=) |
| 170 | `0x434614` | **CBRANCH** | `` | `(ram, 0x43470c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 171 | `0x434614` | **CAST** | `(unique, 0x100002ef, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x43461a` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000284, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 173 | `0x43461d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 174 | `0x434624` | **BRANCH** | `` | `(ram, 0x434630, 1)` | Unconditional jump to target address |
| 175 | `0x434624` | **COPY** | `(unique, 0x10000293, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x434630` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000293, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x434630` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000028c, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x434630` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000288, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x434632` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 180 | `0x434635` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 181 | `0x43463a` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(unique, 0x1000028f, 4), (const, 0x3b9, 4)` | Integer addition |
| 182 | `0x43463a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 183 | `0x43463a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 184 | `0x43463a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x434641` | **PTRSUB** | `(unique, 0x10000257, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x434641` | **INT_MULT** | `(unique, 0x10000263, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 187 | `0x434641` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000257, 4), (unique, 0x10000263, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x434648` | **CBRANCH** | `` | `(ram, 0x434682, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x43464a` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(unique, 0x1000028f, 4), (const, 0x3d0, 4)` | Integer addition |
| 190 | `0x43464a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x43464a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 192 | `0x43464a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x43465e` | **INT2FLOAT** | `(unique, 0x100001ac, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 194 | `0x434662` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x434666` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(unique, 0x1000028f, 4), (const, 0x3d4, 4)` | Integer addition |
| 196 | `0x434666` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 197 | `0x434666` | **FLOAT_MULT** | `(unique, 0x100001a8, 4)` | `(unique, 0x100001ac, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 198 | `0x434666` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x43467a` | **CALL** | `` | `(ram, 0x432420, 8), (unique, 0x6f00, 4), (unique, 0x10000...` | Direct function call |
| 200 | `0x43467a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x43467a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x434682` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x434682` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x43469a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 205 | `0x4346b0` | **PTRSUB** | `(unique, 0x1000025b, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 206 | `0x4346b0` | **INT_MULT** | `(unique, 0x10000273, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 207 | `0x4346b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4), (unique, 0x10000273, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x4346b5` | **CALL** | `` | `(ram, 0x425440, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 209 | `0x4346b5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4346b5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x4346d8` | **PTRSUB** | `(unique, 0x1000025f, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x4346d8` | **INT_MULT** | `(unique, 0x1000027b, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 213 | `0x4346d8` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000025f, 4), (unique, 0x1000027b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x4346ef` | **CALL** | `` | `(ram, 0x42d4f0, 8), (register, 0x1c, 4), (unique, 0x10000...` | Direct function call |
| 215 | `0x4346ef` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4346ef` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x4346fb` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 218 | `0x4346fe` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x100002ff, 4), (stack, 0xffffffffffffffe8, 4)` | Signed integer less-than-or-equal (<=) |
| 219 | `0x4346fe` | **CBRANCH** | `` | `(ram, 0x434626, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 220 | `0x4346fe` | **CAST** | `(unique, 0x100002ff, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x43470c` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000028c, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x43470c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000288, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x434710` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000284, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 224 | `0x43471d` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(unique, 0x1000028f, 4), (const, 0x429, 4)` | Integer addition |
| 225 | `0x43471d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 226 | `0x43471d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x434723` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(unique, 0x1000028f, 4), (const, 0x3b9, 4)` | Integer addition |
| 228 | `0x434723` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 229 | `0x434723` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x43472a` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 231 | `0x43472d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 232 | `0x434730` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(unique, 0x1000028f, 4), (const, 0x429, 4)` | Integer addition |
| 233 | `0x434730` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 234 | `0x434730` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000028c, 2), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x434730` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x434737` | **CBRANCH** | `` | `(ram, 0x434761, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x434739` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 238 | `0x43473b` | **CBRANCH** | `` | `(ram, 0x434761, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x43473d` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(unique, 0x1000028f, 4), (const, 0x3d0, 4)` | Integer addition |
| 240 | `0x43473d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 241 | `0x43473d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 242 | `0x43473d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x434748` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 244 | `0x43474c` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(unique, 0x1000028f, 4), (const, 0x3d4, 4)` | Integer addition |
| 245 | `0x43474c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 246 | `0x43474c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 247 | `0x43474c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 248 | `0x43474c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x434753` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000288, 4)` | P-code operation |
| 250 | `0x434753` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 251 | `0x434757` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 252 | `0x434757` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 253 | `0x434760` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 254 | `0x434760` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x434761` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000288, 4)` | P-code operation |
| | | | | | |
| 256 | `0x434769` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 257 | `0x434769` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x43476a` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x100002a3, 4), (const, 0x3d0, 4)` | Integer addition |
| 259 | `0x43476a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 260 | `0x43476a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 261 | `0x43476a` | **CAST** | `(unique, 0x100002a3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 262 | `0x43476a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x434775` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 264 | `0x434779` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x100002ab, 4), (const, 0x3d4, 4)` | Integer addition |
| 265 | `0x434779` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 266 | `0x434779` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 267 | `0x434779` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 268 | `0x434779` | **CAST** | `(unique, 0x100002ab, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 269 | `0x434779` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x434783` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 271 | `0x434783` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
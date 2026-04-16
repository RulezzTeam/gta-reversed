# P-code Listing: `FUN_004e4ae0`

> **Function:** `FUN_004e4ae0` | **Entry:** `0x4e4ae0` | **Total ops:** 313

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e4afa` | **BRANCHIND** | `` | `(stack, 0x4, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x4e4b03` | **CALL** | `(unique, 0x1000018a, 10)` | `(ram, 0x558e40, 8), (const, 0x15, 4)` | Direct function call |
| 2 | `0x4e4b03` | **INDIRECT** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4e4b03` | **INDIRECT** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4e4b03` | **INDIRECT** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4e4b03` | **INDIRECT** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4e4b03` | **INDIRECT** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4e4b03` | **INDIRECT** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4e4b03` | **INDIRECT** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4e4b03` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000018a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4e4b08` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 11 | `0x4e4b0e` | **CALL** | `(unique, 0x10000194, 10)` | `(ram, 0x558e40, 8), (const, 0x17, 4)` | Direct function call |
| 12 | `0x4e4b0e` | **INDIRECT** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4e4b0e` | **INDIRECT** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4e4b0e` | **INDIRECT** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4e4b0e` | **INDIRECT** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4e4b0e` | **INDIRECT** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4e4b0e` | **INDIRECT** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4e4b0e` | **INDIRECT** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4e4b0e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000194, 10)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4e4b13` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 21 | `0x4e4b13` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 22 | `0x4e4b1a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 23 | `0x4e4b1a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x4e4b20` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 25 | `0x4e4b28` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 26 | `0x4e4b2b` | **CBRANCH** | `` | `(ram, 0x4e4b65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4e4b2f` | **CALL** | `(unique, 0x1000019e, 10)` | `(ram, 0x558e40, 8), (const, 0x15, 4)` | Direct function call |
| 28 | `0x4e4b2f` | **INDIRECT** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4e4b2f` | **INDIRECT** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4e4b2f` | **INDIRECT** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4e4b2f` | **INDIRECT** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4e4b2f` | **INDIRECT** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4e4b2f` | **INDIRECT** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4e4b2f` | **INDIRECT** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4e4b2f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000019e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4e4b34` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 37 | `0x4e4b3a` | **CALL** | `(unique, 0x100001a8, 10)` | `(ram, 0x558e40, 8), (const, 0x17, 4)` | Direct function call |
| 38 | `0x4e4b3a` | **INDIRECT** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4e4b3a` | **INDIRECT** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4e4b3a` | **INDIRECT** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4e4b3a` | **INDIRECT** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4e4b3a` | **INDIRECT** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4e4b3a` | **INDIRECT** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4e4b3a` | **INDIRECT** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4e4b3a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001a8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4e4b3f` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 47 | `0x4e4b3f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 48 | `0x4e4b46` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 49 | `0x4e4b46` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x4e4b4c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 51 | `0x4e4b58` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 52 | `0x4e4b5b` | **CBRANCH** | `` | `(ram, 0x4e4b65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4e4b5d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 54 | `0x4e4b63` | **BRANCH** | `` | `(ram, 0x4e4bb8, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x4e4b65` | **MULTIEQUAL** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4), (ram, 0x8c8120, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4e4b65` | **MULTIEQUAL** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4), (ram, 0x8c8124, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4e4b65` | **MULTIEQUAL** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4), (ram, 0x8c8128, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x4e4b65` | **MULTIEQUAL** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4), (ram, 0x8c812c, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x4e4b65` | **MULTIEQUAL** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4), (ram, 0x8c8130, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x4e4b65` | **MULTIEQUAL** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4), (ram, 0xb61c14, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x4e4b65` | **MULTIEQUAL** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4), (ram, 0xb61c18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x4e4b67` | **CALL** | `(unique, 0x100001b2, 10)` | `(ram, 0x558e40, 8), (const, 0x15, 4)` | Direct function call |
| 63 | `0x4e4b67` | **INDIRECT** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4e4b67` | **INDIRECT** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4e4b67` | **INDIRECT** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4e4b67` | **INDIRECT** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4e4b67` | **INDIRECT** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4e4b67` | **INDIRECT** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4e4b67` | **INDIRECT** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4e4b67` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001b2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4e4b6c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 72 | `0x4e4b72` | **CALL** | `(unique, 0x100001bc, 10)` | `(ram, 0x558e40, 8), (const, 0x17, 4)` | Direct function call |
| 73 | `0x4e4b72` | **INDIRECT** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4e4b72` | **INDIRECT** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4e4b72` | **INDIRECT** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4e4b72` | **INDIRECT** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4e4b72` | **INDIRECT** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4e4b72` | **INDIRECT** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4e4b72` | **INDIRECT** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4e4b72` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001bc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4e4b77` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 82 | `0x4e4b77` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 83 | `0x4e4b7e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 84 | `0x4e4b7e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x4e4b84` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 86 | `0x4e4b8c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 87 | `0x4e4b8f` | **CBRANCH** | `` | `(ram, 0x4e4b99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x4e4b91` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 89 | `0x4e4b97` | **BRANCH** | `` | `(ram, 0x4e4bb8, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x4e4b9b` | **CALL** | `(unique, 0x100001c6, 10)` | `(ram, 0x558e40, 8), (const, 0x15, 4)` | Direct function call |
| 91 | `0x4e4b9b` | **INDIRECT** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4e4b9b` | **INDIRECT** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4e4b9b` | **INDIRECT** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4e4b9b` | **INDIRECT** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4e4b9b` | **INDIRECT** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4e4b9b` | **INDIRECT** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4e4b9b` | **INDIRECT** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4e4b9b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001c6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4e4ba0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 100 | `0x4e4ba6` | **CALL** | `(unique, 0x100001d0, 10)` | `(ram, 0x558e40, 8), (const, 0x17, 4)` | Direct function call |
| 101 | `0x4e4ba6` | **INDIRECT** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4e4ba6` | **INDIRECT** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4e4ba6` | **INDIRECT** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4e4ba6` | **INDIRECT** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4e4ba6` | **INDIRECT** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4e4ba6` | **INDIRECT** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4e4ba6` | **INDIRECT** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4e4ba6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001d0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4e4bab` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 110 | `0x4e4bab` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 111 | `0x4e4bb2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 112 | `0x4e4bb2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 113 | `0x4e4bb8` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3ff0000000000000, 8)` | P-code operation |
| 114 | `0x4e4bb8` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| 115 | `0x4e4bb8` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x4e4bb8` | **MULTIEQUAL** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4), (ram, 0x8c8120, 4), (ram, 0x8c8120, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x4e4bb8` | **MULTIEQUAL** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4), (ram, 0x8c8124, 4), (ram, 0x8c8124, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x4e4bb8` | **MULTIEQUAL** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4), (ram, 0x8c8128, 4), (ram, 0x8c8128, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x4e4bb8` | **MULTIEQUAL** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4), (ram, 0x8c812c, 4), (ram, 0x8c812c, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x4e4bb8` | **MULTIEQUAL** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4), (ram, 0x8c8130, 4), (ram, 0x8c8130, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x4e4bb8` | **MULTIEQUAL** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4), (ram, 0xb61c14, 4), (ram, 0xb61c14, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x4e4bb8` | **MULTIEQUAL** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4), (ram, 0xb61c18, 4), (ram, 0xb61c18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x4e4bbe` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 124 | `0x4e4bbe` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x4e4bc4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb61c14, 4)` | P-code operation |
| | | | | | |
| 126 | `0x4e4bca` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8c8120, 4)` | P-code operation |
| 127 | `0x4e4bca` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 128 | `0x4e4bd0` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 129 | `0x4e4bd2` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8c8120, 4)` | P-code operation |
| 130 | `0x4e4bd2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 131 | `0x4e4bd8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 132 | `0x4e4bd8` | **COPY** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4)` | Direct copy/assignment of a value |
| 133 | `0x4e4bd8` | **COPY** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4)` | Direct copy/assignment of a value |
| 134 | `0x4e4bd8` | **COPY** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4)` | Direct copy/assignment of a value |
| 135 | `0x4e4bd8` | **COPY** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4)` | Direct copy/assignment of a value |
| 136 | `0x4e4bd8` | **COPY** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4)` | Direct copy/assignment of a value |
| 137 | `0x4e4bd8` | **COPY** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4)` | Direct copy/assignment of a value |
| 138 | `0x4e4bd8` | **COPY** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x4e4bdd` | **CALL** | `(unique, 0x1000013a, 10)` | `(ram, 0x558e40, 8), (const, 0x15, 4)` | Direct function call |
| 140 | `0x4e4bdd` | **INDIRECT** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4e4bdd` | **INDIRECT** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4e4bdd` | **INDIRECT** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4e4bdd` | **INDIRECT** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4e4bdd` | **INDIRECT** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4e4bdd` | **INDIRECT** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4e4bdd` | **INDIRECT** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4e4bdd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000013a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x4e4be2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 149 | `0x4e4be8` | **CALL** | `(unique, 0x10000144, 10)` | `(ram, 0x558e40, 8), (const, 0x17, 4)` | Direct function call |
| 150 | `0x4e4be8` | **INDIRECT** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4e4be8` | **INDIRECT** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4e4be8` | **INDIRECT** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4e4be8` | **INDIRECT** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4e4be8` | **INDIRECT** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4e4be8` | **INDIRECT** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4e4be8` | **INDIRECT** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4e4be8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000144, 10)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x4e4bed` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 159 | `0x4e4bed` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 160 | `0x4e4bf4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 161 | `0x4e4bf4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 162 | `0x4e4bfa` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 163 | `0x4e4c02` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 164 | `0x4e4c05` | **CBRANCH** | `` | `(ram, 0x4e4c3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x4e4c09` | **CALL** | `(unique, 0x1000014e, 10)` | `(ram, 0x558e40, 8), (const, 0x15, 4)` | Direct function call |
| 166 | `0x4e4c09` | **INDIRECT** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4e4c09` | **INDIRECT** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4e4c09` | **INDIRECT** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4e4c09` | **INDIRECT** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4e4c09` | **INDIRECT** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4e4c09` | **INDIRECT** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4e4c09` | **INDIRECT** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4e4c09` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000014e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x4e4c0e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 175 | `0x4e4c14` | **CALL** | `(unique, 0x10000158, 10)` | `(ram, 0x558e40, 8), (const, 0x17, 4)` | Direct function call |
| 176 | `0x4e4c14` | **INDIRECT** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4e4c14` | **INDIRECT** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4e4c14` | **INDIRECT** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4e4c14` | **INDIRECT** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4e4c14` | **INDIRECT** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4e4c14` | **INDIRECT** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4e4c14` | **INDIRECT** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4e4c14` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000158, 10)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x4e4c19` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 185 | `0x4e4c19` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 186 | `0x4e4c20` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 187 | `0x4e4c20` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x4e4c26` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 189 | `0x4e4c32` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 190 | `0x4e4c35` | **CBRANCH** | `` | `(ram, 0x4e4c3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x4e4c37` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 192 | `0x4e4c3d` | **BRANCH** | `` | `(ram, 0x4e4c92, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x4e4c3f` | **MULTIEQUAL** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4), (ram, 0x8c8120, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x4e4c3f` | **MULTIEQUAL** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4), (ram, 0x8c8124, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x4e4c3f` | **MULTIEQUAL** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4), (ram, 0x8c8128, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4e4c3f` | **MULTIEQUAL** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4), (ram, 0x8c812c, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x4e4c3f` | **MULTIEQUAL** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4), (ram, 0x8c8130, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4e4c3f` | **MULTIEQUAL** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4), (ram, 0xb61c14, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4e4c3f` | **MULTIEQUAL** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4), (ram, 0xb61c18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x4e4c41` | **CALL** | `(unique, 0x10000162, 10)` | `(ram, 0x558e40, 8), (const, 0x15, 4)` | Direct function call |
| 201 | `0x4e4c41` | **INDIRECT** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4e4c41` | **INDIRECT** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4e4c41` | **INDIRECT** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4e4c41` | **INDIRECT** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4e4c41` | **INDIRECT** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4e4c41` | **INDIRECT** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4e4c41` | **INDIRECT** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4e4c41` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000162, 10)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x4e4c46` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 210 | `0x4e4c4c` | **CALL** | `(unique, 0x1000016c, 10)` | `(ram, 0x558e40, 8), (const, 0x17, 4)` | Direct function call |
| 211 | `0x4e4c4c` | **INDIRECT** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4e4c4c` | **INDIRECT** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4e4c4c` | **INDIRECT** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4e4c4c` | **INDIRECT** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4e4c4c` | **INDIRECT** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4e4c4c` | **INDIRECT** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4e4c4c` | **INDIRECT** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4e4c4c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000016c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x4e4c51` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 220 | `0x4e4c51` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 221 | `0x4e4c58` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 222 | `0x4e4c58` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x4e4c5e` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 224 | `0x4e4c66` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 225 | `0x4e4c69` | **CBRANCH** | `` | `(ram, 0x4e4c73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x4e4c6b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 227 | `0x4e4c71` | **BRANCH** | `` | `(ram, 0x4e4c92, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x4e4c75` | **CALL** | `(unique, 0x10000176, 10)` | `(ram, 0x558e40, 8), (const, 0x15, 4)` | Direct function call |
| 229 | `0x4e4c75` | **INDIRECT** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4e4c75` | **INDIRECT** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4e4c75` | **INDIRECT** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4e4c75` | **INDIRECT** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4e4c75` | **INDIRECT** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4e4c75` | **INDIRECT** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4e4c75` | **INDIRECT** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4e4c75` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000176, 10)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x4e4c7a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 238 | `0x4e4c80` | **CALL** | `(unique, 0x10000180, 10)` | `(ram, 0x558e40, 8), (const, 0x17, 4)` | Direct function call |
| 239 | `0x4e4c80` | **INDIRECT** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4e4c80` | **INDIRECT** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4e4c80` | **INDIRECT** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4e4c80` | **INDIRECT** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4e4c80` | **INDIRECT** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4e4c80` | **INDIRECT** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4e4c80` | **INDIRECT** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4e4c80` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000180, 10)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x4e4c85` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 248 | `0x4e4c85` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 249 | `0x4e4c8c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 250 | `0x4e4c8c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 251 | `0x4e4c92` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3ff0000000000000, 8)` | P-code operation |
| 252 | `0x4e4c92` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| 253 | `0x4e4c92` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x4e4c92` | **MULTIEQUAL** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4), (ram, 0x8c8120, 4), (ram, 0x8c8120, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x4e4c92` | **MULTIEQUAL** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4), (ram, 0x8c8124, 4), (ram, 0x8c8124, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x4e4c92` | **MULTIEQUAL** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4), (ram, 0x8c8128, 4), (ram, 0x8c8128, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x4e4c92` | **MULTIEQUAL** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4), (ram, 0x8c812c, 4), (ram, 0x8c812c, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x4e4c92` | **MULTIEQUAL** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4), (ram, 0x8c8130, 4), (ram, 0x8c8130, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x4e4c92` | **MULTIEQUAL** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4), (ram, 0xb61c14, 4), (ram, 0xb61c14, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x4e4c92` | **MULTIEQUAL** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4), (ram, 0xb61c18, 4), (ram, 0xb61c18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x4e4c98` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 262 | `0x4e4c98` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 263 | `0x4e4c9e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb61c18, 4)` | P-code operation |
| | | | | | |
| 264 | `0x4e4ca4` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8c8124, 4)` | P-code operation |
| 265 | `0x4e4ca4` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 266 | `0x4e4caa` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 267 | `0x4e4cac` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8c8124, 4)` | P-code operation |
| 268 | `0x4e4cac` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 269 | `0x4e4cb2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 270 | `0x4e4cb2` | **COPY** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4)` | Direct copy/assignment of a value |
| 271 | `0x4e4cb2` | **COPY** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4)` | Direct copy/assignment of a value |
| 272 | `0x4e4cb2` | **COPY** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4)` | Direct copy/assignment of a value |
| 273 | `0x4e4cb2` | **COPY** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4)` | Direct copy/assignment of a value |
| 274 | `0x4e4cb2` | **COPY** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4)` | Direct copy/assignment of a value |
| 275 | `0x4e4cb2` | **COPY** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4)` | Direct copy/assignment of a value |
| 276 | `0x4e4cb2` | **COPY** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x4e4cb5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8c8128, 4)` | P-code operation |
| | | | | | |
| 278 | `0x4e4cbb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 279 | `0x4e4cbb` | **COPY** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4)` | Direct copy/assignment of a value |
| 280 | `0x4e4cbb` | **COPY** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4)` | Direct copy/assignment of a value |
| 281 | `0x4e4cbb` | **COPY** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4)` | Direct copy/assignment of a value |
| 282 | `0x4e4cbb` | **COPY** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4)` | Direct copy/assignment of a value |
| 283 | `0x4e4cbb` | **COPY** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4)` | Direct copy/assignment of a value |
| 284 | `0x4e4cbb` | **COPY** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4)` | Direct copy/assignment of a value |
| 285 | `0x4e4cbb` | **COPY** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x4e4cbe` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8c812c, 4)` | P-code operation |
| | | | | | |
| 287 | `0x4e4cc4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 288 | `0x4e4cc4` | **COPY** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4)` | Direct copy/assignment of a value |
| 289 | `0x4e4cc4` | **COPY** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4)` | Direct copy/assignment of a value |
| 290 | `0x4e4cc4` | **COPY** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4)` | Direct copy/assignment of a value |
| 291 | `0x4e4cc4` | **COPY** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4)` | Direct copy/assignment of a value |
| 292 | `0x4e4cc4` | **COPY** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4)` | Direct copy/assignment of a value |
| 293 | `0x4e4cc4` | **COPY** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4)` | Direct copy/assignment of a value |
| 294 | `0x4e4cc4` | **COPY** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x4e4cc7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8c8130, 4)` | P-code operation |
| | | | | | |
| 296 | `0x4e4ccd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 297 | `0x4e4ccd` | **COPY** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4)` | Direct copy/assignment of a value |
| 298 | `0x4e4ccd` | **COPY** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4)` | Direct copy/assignment of a value |
| 299 | `0x4e4ccd` | **COPY** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4)` | Direct copy/assignment of a value |
| 300 | `0x4e4ccd` | **COPY** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4)` | Direct copy/assignment of a value |
| 301 | `0x4e4ccd` | **COPY** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4)` | Direct copy/assignment of a value |
| 302 | `0x4e4ccd` | **COPY** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4)` | Direct copy/assignment of a value |
| 303 | `0x4e4ccd` | **COPY** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x4e4cd0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 305 | `0x4e4cd6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 306 | `0x4e4cd6` | **COPY** | `(ram, 0x8c8120, 4)` | `(ram, 0x8c8120, 4)` | Direct copy/assignment of a value |
| 307 | `0x4e4cd6` | **COPY** | `(ram, 0x8c8124, 4)` | `(ram, 0x8c8124, 4)` | Direct copy/assignment of a value |
| 308 | `0x4e4cd6` | **COPY** | `(ram, 0x8c8128, 4)` | `(ram, 0x8c8128, 4)` | Direct copy/assignment of a value |
| 309 | `0x4e4cd6` | **COPY** | `(ram, 0x8c812c, 4)` | `(ram, 0x8c812c, 4)` | Direct copy/assignment of a value |
| 310 | `0x4e4cd6` | **COPY** | `(ram, 0x8c8130, 4)` | `(ram, 0x8c8130, 4)` | Direct copy/assignment of a value |
| 311 | `0x4e4cd6` | **COPY** | `(ram, 0xb61c14, 4)` | `(ram, 0xb61c14, 4)` | Direct copy/assignment of a value |
| 312 | `0x4e4cd6` | **COPY** | `(ram, 0xb61c18, 4)` | `(ram, 0xb61c18, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
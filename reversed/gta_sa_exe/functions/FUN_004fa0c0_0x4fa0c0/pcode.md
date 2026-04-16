# P-code Listing: `FUN_004fa0c0`

> **Function:** `FUN_004fa0c0` | **Entry:** `0x4fa0c0` | **Total ops:** 85

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `FUN_004f9e90` | `0x4f9e90` | — | [method.md](../FUN_004f9e90_0x4f9e90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fa0c5` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000a9, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x4fa0c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4fa0c5` | **CAST** | `(unique, 0x100000a9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x4fa0c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4fa0c9` | **FLOAT_ABS** | `(unique, 0x10000017, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 5 | `0x4fa0cb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f400000, 4), (unique, 0x10000017, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 6 | `0x4fa0d3` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000b1, 4), (const, 0x10, 4)` | Integer addition |
| 7 | `0x4fa0d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4fa0d3` | **CAST** | `(unique, 0x100000b1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x4fa0d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4fa0db` | **CBRANCH** | `` | `(ram, 0x4fa0e5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4fa0df` | **COPY** | `(unique, 0x10000027, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4fa0e5` | **MULTIEQUAL** | `(unique, 0x1000001b, 4)` | `(unique, 0x10000017, 4), (unique, 0x10000027, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x4fa0e5` | **FLOAT_MULT** | `(unique, 0x1000001f, 4)` | `(unique, 0x1000001b, 4), (const, 0x3faaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x4fa0eb` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x17200, 4), (const, 0x5ac, 4)` | Integer addition |
| 15 | `0x4fa0eb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x4fa0eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4fa0f1` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x4fa0f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x4fa0f7` | **CBRANCH** | `` | `(ram, 0x4fa10a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4fa0fd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000001f, 4), (const, 0x3727c5ac, 4)` | Floating-point less-than |
| | | | | | |
| 21 | `0x4fa108` | **CBRANCH** | `` | `(ram, 0x4fa114, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4fa10a` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4fa112` | **BRANCH** | `` | `(ram, 0x4fa152, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x4fa114` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 25 | `0x4fa114` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x4fa114` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 27 | `0x4fa114` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4fa11b` | **CBRANCH** | `` | `(ram, 0x4fa135, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4fa122` | **CALL** | `(unique, 0x100000cb, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x1000001f, 4)` | Direct function call |
| 30 | `0x4fa122` | **INDIRECT** | `(ram, 0x8cbed8, 4)` | `(ram, 0x8cbed8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4fa122` | **INDIRECT** | `(ram, 0x8cbedc, 4)` | `(ram, 0x8cbedc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4fa122` | **INDIRECT** | `(ram, 0x8cbeec, 4)` | `(ram, 0x8cbeec, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4fa122` | **INDIRECT** | `(ram, 0x8cbef0, 4)` | `(ram, 0x8cbef0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4fa122` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4fa122` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000cb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4fa127` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 37 | `0x4fa127` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x4fa12d` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbedc, 4)` | P-code operation |
| 39 | `0x4fa12d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 40 | `0x4fa133` | **BRANCH** | `` | `(ram, 0x4fa14b, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x4fa13a` | **CALL** | `(unique, 0x100000c1, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x1000001f, 4)` | Direct function call |
| 42 | `0x4fa13a` | **INDIRECT** | `(ram, 0x8cbed8, 4)` | `(ram, 0x8cbed8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4fa13a` | **INDIRECT** | `(ram, 0x8cbedc, 4)` | `(ram, 0x8cbedc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4fa13a` | **INDIRECT** | `(ram, 0x8cbeec, 4)` | `(ram, 0x8cbeec, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4fa13a` | **INDIRECT** | `(ram, 0x8cbef0, 4)` | `(ram, 0x8cbef0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4fa13a` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4fa13a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000c1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4fa13f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 49 | `0x4fa13f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x4fa145` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbed8, 4)` | P-code operation |
| 51 | `0x4fa145` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 52 | `0x4fa14b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 53 | `0x4fa14b` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x4fa14b` | **MULTIEQUAL** | `(ram, 0x8cbed8, 4)` | `(ram, 0x8cbed8, 4), (ram, 0x8cbed8, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4fa14b` | **MULTIEQUAL** | `(ram, 0x8cbedc, 4)` | `(ram, 0x8cbedc, 4), (ram, 0x8cbedc, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4fa14b` | **MULTIEQUAL** | `(ram, 0x8cbeec, 4)` | `(ram, 0x8cbeec, 4), (ram, 0x8cbeec, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4fa14b` | **MULTIEQUAL** | `(ram, 0x8cbef0, 4)` | `(ram, 0x8cbef0, 4), (ram, 0x8cbef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x4fa14b` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x4fa152` | **MULTIEQUAL** | `(ram, 0x8cbed8, 4)` | `(ram, 0x8cbed8, 4), (ram, 0x8cbed8, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x4fa152` | **MULTIEQUAL** | `(ram, 0x8cbedc, 4)` | `(ram, 0x8cbedc, 4), (ram, 0x8cbedc, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x4fa152` | **MULTIEQUAL** | `(ram, 0x8cbeec, 4)` | `(ram, 0x8cbeec, 4), (ram, 0x8cbeec, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x4fa152` | **MULTIEQUAL** | `(ram, 0x8cbef0, 4)` | `(ram, 0x8cbef0, 4), (ram, 0x8cbef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4fa152` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4fa152` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x4fa156` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0x1000001f, 4), (const, 0x3e4ccccc, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x4fa15c` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x10000050, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x4fa16c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f000000, 4), (ram, 0xc8132c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 68 | `0x4fa177` | **CBRANCH** | `` | `(ram, 0x4fa195, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x4fa17f` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(ram, 0x8cbeec, 4), (unique, 0x10000054, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x4fa18d` | **FLOAT_ADD** | `(unique, 0x100000a1, 4)` | `(ram, 0x8cbef0, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x4fa195` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x100000a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4fa195` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000095, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x4fa1a7` | **CALL** | `` | `(ram, 0x4f9e90, 8), (const, 0x6, 4), (const, 0x2, 4), (co...` | Direct function call |
| 74 | `0x4fa1a7` | **INDIRECT** | `(ram, 0x8cbed8, 4)` | `(ram, 0x8cbed8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4fa1a7` | **INDIRECT** | `(ram, 0x8cbedc, 4)` | `(ram, 0x8cbedc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4fa1a7` | **INDIRECT** | `(ram, 0x8cbeec, 4)` | `(ram, 0x8cbeec, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4fa1a7` | **INDIRECT** | `(ram, 0x8cbef0, 4)` | `(ram, 0x8cbef0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4fa1a7` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x4fa1ae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 80 | `0x4fa1ae` | **COPY** | `(ram, 0x8cbed8, 4)` | `(ram, 0x8cbed8, 4)` | Direct copy/assignment of a value |
| 81 | `0x4fa1ae` | **COPY** | `(ram, 0x8cbedc, 4)` | `(ram, 0x8cbedc, 4)` | Direct copy/assignment of a value |
| 82 | `0x4fa1ae` | **COPY** | `(ram, 0x8cbeec, 4)` | `(ram, 0x8cbeec, 4)` | Direct copy/assignment of a value |
| 83 | `0x4fa1ae` | **COPY** | `(ram, 0x8cbef0, 4)` | `(ram, 0x8cbef0, 4)` | Direct copy/assignment of a value |
| 84 | `0x4fa1ae` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |
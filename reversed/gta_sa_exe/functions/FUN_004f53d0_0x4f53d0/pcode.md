# P-code Listing: `FUN_004f53d0`

> **Function:** `FUN_004f53d0` | **Entry:** `0x4f53d0` | **Total ops:** 90

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9d90` | `0x4d9d90` | — | [method.md](../FUN_004d9d90_0x4d9d90/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f53d5` | **FLOAT_SUB** | `(unique, 0x10000070, 4)` | `(stack, 0x4, 4), (ram, 0x8cbbf4, 4)` | Floating-point subtraction |
| | | | | | |
| 1 | `0x4f53e3` | **FLOAT_SUB** | `(unique, 0x100000a0, 4)` | `(const, 0x3f800000, 4), (ram, 0x8cbbf4, 4)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x4f53e9` | **FLOAT_DIV** | `(unique, 0x10000074, 4)` | `(unique, 0x10000070, 4), (unique, 0x100000a0, 4)` | Floating-point division |
| | | | | | |
| 3 | `0x4f53eb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000074, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 4 | `0x4f53f6` | **CBRANCH** | `` | `(ram, 0x4f5415, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4f5406` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000074, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 6 | `0x4f5409` | **CBRANCH** | `` | `(ram, 0x4f5415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4f540d` | **COPY** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4f5413` | **BRANCH** | `` | `(ram, 0x4f542a, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x4f5415` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000074, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 10 | `0x4f5420` | **CBRANCH** | `` | `(ram, 0x4f542a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4f5424` | **COPY** | `(unique, 0x10000094, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4f542a` | **MULTIEQUAL** | `(unique, 0x10000078, 4)` | `(unique, 0x10000098, 4), (unique, 0x10000074, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x4f5430` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 14 | `0x4f5430` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x4f5430` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4f5436` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x4f5438` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(ram, 0xb6ba2c, 4), (unique, 0x10000078, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x4f543a` | **FLOAT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x10000084, 4), (ram, 0x8cbc14, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x4f5446` | **CBRANCH** | `` | `(ram, 0x4f548b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4f5454` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 21 | `0x4f5457` | **CBRANCH** | `` | `(ram, 0x4f5461, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4f5459` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 23 | `0x4f545f` | **BRANCH** | `` | `(ram, 0x4f54a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x4f546d` | **CALL** | `(unique, 0x100000dd, 10)` | `(ram, 0x4d9d90, 8), (stack, 0x8, 4), (const, 0x5, 4), (un...` | Direct function call |
| 25 | `0x4f546d` | **INDIRECT** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4f546d` | **INDIRECT** | `(ram, 0x8cbc14, 4)` | `(ram, 0x8cbc14, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4f546d` | **INDIRECT** | `(ram, 0x8cbc40, 4)` | `(ram, 0x8cbc40, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4f546d` | **INDIRECT** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4f546d` | **INDIRECT** | `(ram, 0xb6ba2c, 4)` | `(ram, 0xb6ba2c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4f546d` | **PTRSUB** | `(unique, 0x100000cb, 4)` | `(const, 0x0, 4), (const, 0x8cc114, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x4f546d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000dd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4f5472` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 33 | `0x4f547b` | **CALL** | `(unique, 0x100000e7, 10)` | `(ram, 0x4d9e50, 8), (unique, 0xa900, 4)` | Direct function call |
| 34 | `0x4f547b` | **INDIRECT** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4f547b` | **INDIRECT** | `(ram, 0x8cbc14, 4)` | `(ram, 0x8cbc14, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4f547b` | **INDIRECT** | `(ram, 0x8cbc40, 4)` | `(ram, 0x8cbc40, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4f547b` | **INDIRECT** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4f547b` | **INDIRECT** | `(ram, 0xb6ba2c, 4)` | `(ram, 0xb6ba2c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4f547b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000e7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4f5480` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 41 | `0x4f5480` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x4f5489` | **BRANCH** | `` | `(ram, 0x4f54a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x4f5492` | **FLOAT_SUB** | `(unique, 0x10000040, 4)` | `(const, 0x3f800000, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 44 | `0x4f5499` | **CALL** | `(unique, 0x100000d3, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x10000040, 4)` | Direct function call |
| 45 | `0x4f5499` | **INDIRECT** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4f5499` | **INDIRECT** | `(ram, 0x8cbc14, 4)` | `(ram, 0x8cbc14, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4f5499` | **INDIRECT** | `(ram, 0x8cbc40, 4)` | `(ram, 0x8cbc40, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4f5499` | **INDIRECT** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4f5499` | **INDIRECT** | `(ram, 0xb6ba2c, 4)` | `(ram, 0xb6ba2c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4f5499` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000d3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4f549e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| 52 | `0x4f549e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x4f54a7` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 54 | `0x4f54a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x4f54a7` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4f54a7` | **MULTIEQUAL** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4), (ram, 0x8cbbf4, 4), (ram, 0x8cbbf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4f54a7` | **MULTIEQUAL** | `(ram, 0x8cbc14, 4)` | `(ram, 0x8cbc14, 4), (ram, 0x8cbc14, 4), (ram, 0x8cbc14, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x4f54a7` | **MULTIEQUAL** | `(ram, 0x8cbc40, 4)` | `(ram, 0x8cbc40, 4), (ram, 0x8cbc40, 4), (ram, 0x8cbc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x4f54a7` | **MULTIEQUAL** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4), (ram, 0x8cbc44, 4), (ram, 0x8cbc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x4f54a7` | **MULTIEQUAL** | `(ram, 0xb6ba2c, 4)` | `(ram, 0xb6ba2c, 4), (ram, 0xb6ba2c, 4), (ram, 0xb6ba2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x4f54a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4f54aa` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x17200, 4), (const, 0x42b, 4)` | Integer addition |
| 63 | `0x4f54aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x4f54aa` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 65 | `0x4f54aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x4f54aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4f54b1` | **CBRANCH** | `` | `(ram, 0x4f54c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x4f54b7` | **FLOAT_SUB** | `(unique, 0x100000b6, 4)` | `(unique, 0x10000088, 4), (ram, 0x8cbc44, 4)` | Floating-point subtraction |
| | | | | | |
| 69 | `0x4f54c1` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x17200, 4), (const, 0x4c8, 4)` | Integer addition |
| 70 | `0x4f54c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x4f54c1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000088, 4), (unique, 0x100000b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4f54c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4f54c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x4f54c9` | **CBRANCH** | `` | `(ram, 0x4f54d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x4f54d1` | **FLOAT_ADD** | `(unique, 0x100000c3, 4)` | `(ram, 0x8cbc40, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x4f54d9` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 77 | `0x4f54d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x4f54d9` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 79 | `0x4f54d9` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 80 | `0x4f54d9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x100000c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4f54d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4f54e0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 83 | `0x4f54e0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 84 | `0x4f54e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 85 | `0x4f54e4` | **COPY** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4)` | Direct copy/assignment of a value |
| 86 | `0x4f54e4` | **COPY** | `(ram, 0x8cbc14, 4)` | `(ram, 0x8cbc14, 4)` | Direct copy/assignment of a value |
| 87 | `0x4f54e4` | **COPY** | `(ram, 0x8cbc40, 4)` | `(ram, 0x8cbc40, 4)` | Direct copy/assignment of a value |
| 88 | `0x4f54e4` | **COPY** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4)` | Direct copy/assignment of a value |
| 89 | `0x4f54e4` | **COPY** | `(ram, 0xb6ba2c, 4)` | `(ram, 0xb6ba2c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
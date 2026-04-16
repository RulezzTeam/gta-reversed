# P-code Listing: `FUN_004f54f0`

> **Function:** `FUN_004f54f0` | **Entry:** `0x4f54f0` | **Total ops:** 54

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f54f5` | **FLOAT_SUB** | `(unique, 0x1000004c, 4)` | `(stack, 0x4, 4), (ram, 0x8cbbf4, 4)` | Floating-point subtraction |
| | | | | | |
| 1 | `0x4f5503` | **FLOAT_SUB** | `(unique, 0x1000007c, 4)` | `(const, 0x3f800000, 4), (ram, 0x8cbbf4, 4)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x4f5509` | **FLOAT_DIV** | `(unique, 0x10000050, 4)` | `(unique, 0x1000004c, 4), (unique, 0x1000007c, 4)` | Floating-point division |
| | | | | | |
| 3 | `0x4f550b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000050, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 4 | `0x4f5516` | **CBRANCH** | `` | `(ram, 0x4f5535, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4f5526` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000050, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 6 | `0x4f5529` | **CBRANCH** | `` | `(ram, 0x4f5535, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4f552d` | **COPY** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4f5533` | **BRANCH** | `` | `(ram, 0x4f554a, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x4f5535` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000050, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 10 | `0x4f5540` | **CBRANCH** | `` | `(ram, 0x4f554a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4f5544` | **COPY** | `(unique, 0x10000070, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4f554a` | **MULTIEQUAL** | `(unique, 0x10000054, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000050, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x4f5550` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 14 | `0x4f5550` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x4f5550` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4f5556` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x4f5558` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(ram, 0xb6ba28, 4), (unique, 0x10000054, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x4f555a` | **FLOAT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x10000060, 4), (ram, 0x8cbc0c, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x4f5566` | **CBRANCH** | `` | `(ram, 0x4f558f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4f5574` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f7d70a4, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 21 | `0x4f5577` | **CBRANCH** | `` | `(ram, 0x4f558f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4f5585` | **CALL** | `(unique, 0x100000a2, 10)` | `(ram, 0x4d9d90, 8), (stack, 0x8, 4), (const, 0x5, 4), (un...` | Direct function call |
| 23 | `0x4f5585` | **INDIRECT** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4f5585` | **INDIRECT** | `(ram, 0x8cbc0c, 4)` | `(ram, 0x8cbc0c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4f5585` | **INDIRECT** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4f5585` | **INDIRECT** | `(ram, 0xb6ba28, 4)` | `(ram, 0xb6ba28, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4f5585` | **PTRSUB** | `(unique, 0x1000009a, 4)` | `(const, 0x0, 4), (const, 0x8cc13c, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x4f5585` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000a2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4f558d` | **BRANCH** | `` | `(ram, 0x4f5595, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x4f558f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 31 | `0x4f5595` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x4f5595` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x4f5595` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x4f5595` | **MULTIEQUAL** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4), (ram, 0x8cbbf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x4f5595` | **MULTIEQUAL** | `(ram, 0x8cbc0c, 4)` | `(ram, 0x8cbc0c, 4), (ram, 0x8cbc0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x4f5595` | **MULTIEQUAL** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4), (ram, 0x8cbc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x4f5595` | **MULTIEQUAL** | `(ram, 0xb6ba28, 4)` | `(ram, 0xb6ba28, 4), (ram, 0xb6ba28, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x4f5595` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4f5598` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x17200, 4), (const, 0x42b, 4)` | Integer addition |
| 40 | `0x4f5598` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x4f5598` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 42 | `0x4f5598` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x4f5598` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4f55a0` | **CBRANCH** | `` | `(ram, 0x4f55b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4f55a8` | **FLOAT_MULT** | `(unique, 0x10000092, 4)` | `(ram, 0x8cbc48, 4), (unique, 0x10000064, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x4f55b0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 47 | `0x4f55b0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 48 | `0x4f55b0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000092, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x4f55b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 50 | `0x4f55b4` | **COPY** | `(ram, 0x8cbbf4, 4)` | `(ram, 0x8cbbf4, 4)` | Direct copy/assignment of a value |
| 51 | `0x4f55b4` | **COPY** | `(ram, 0x8cbc0c, 4)` | `(ram, 0x8cbc0c, 4)` | Direct copy/assignment of a value |
| 52 | `0x4f55b4` | **COPY** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4)` | Direct copy/assignment of a value |
| 53 | `0x4f55b4` | **COPY** | `(ram, 0xb6ba28, 4)` | `(ram, 0xb6ba28, 4)` | Direct copy/assignment of a value |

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
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT2FLOAT** | P-code operation |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
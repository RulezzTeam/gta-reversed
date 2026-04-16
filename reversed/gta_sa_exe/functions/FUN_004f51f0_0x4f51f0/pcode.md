# P-code Listing: `FUN_004f51f0`

> **Function:** `FUN_004f51f0` | **Entry:** `0x4f51f0` | **Total ops:** 104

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
| float10 | float10 | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f51f3` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x4f51f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4f51f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4f51f6` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 4 | `0x4f51f6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4f51f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1c9, 2)` | Integer equality comparison (==) |
| 6 | `0x4f51f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4f51fc` | **CBRANCH** | `` | `(ram, 0x4f520e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4f51fe` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cbc00, 4)` | P-code operation |
| | | | | | |
| 9 | `0x4f5205` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x41f00000, 4)` | P-code operation |
| 10 | `0x4f5205` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x4f520b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 12 | `0x4f520b` | **COPY** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4)` | Direct copy/assignment of a value |
| 13 | `0x4f520b` | **COPY** | `(ram, 0x8cbc00, 4)` | `(ram, 0x8cbc00, 4)` | Direct copy/assignment of a value |
| 14 | `0x4f520b` | **COPY** | `(ram, 0x8cbc40, 4)` | `(ram, 0x8cbc40, 4)` | Direct copy/assignment of a value |
| 15 | `0x4f520b` | **COPY** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4)` | Direct copy/assignment of a value |
| 16 | `0x4f520b` | **COPY** | `(ram, 0xb6ba24, 4)` | `(ram, 0xb6ba24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4f5212` | **FLOAT_DIV** | `(unique, 0x10000067, 4)` | `(stack, 0x4, 4), (ram, 0x8cbbf0, 4)` | Floating-point division |
| | | | | | |
| 18 | `0x4f5218` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000067, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 19 | `0x4f5223` | **CBRANCH** | `` | `(ram, 0x4f5242, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4f5233` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000067, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 21 | `0x4f5236` | **CBRANCH** | `` | `(ram, 0x4f5242, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4f523a` | **COPY** | `(unique, 0x10000087, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4f5240` | **BRANCH** | `` | `(ram, 0x4f5257, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x4f5242` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000067, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 25 | `0x4f524d` | **CBRANCH** | `` | `(ram, 0x4f5257, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4f5251` | **COPY** | `(unique, 0x10000083, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x4f5257` | **MULTIEQUAL** | `(unique, 0x1000006b, 4)` | `(unique, 0x10000087, 4), (unique, 0x10000067, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x4f525d` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 29 | `0x4f525d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x4f525d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4f5263` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x4f5265` | **FLOAT_MULT** | `(unique, 0x10000073, 4)` | `(ram, 0xb6ba24, 4), (unique, 0x1000006b, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x4f5267` | **FLOAT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x10000073, 4), (ram, 0x8cbc00, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x4f5273` | **CBRANCH** | `` | `(ram, 0x4f529f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4f5281` | **CALL** | `(unique, 0x100000cc, 10)` | `(ram, 0x4d9d90, 8), (stack, 0x8, 4), (const, 0x5, 4), (un...` | Direct function call |
| 36 | `0x4f5281` | **INDIRECT** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4f5281` | **INDIRECT** | `(ram, 0x8cbc00, 4)` | `(ram, 0x8cbc00, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4f5281` | **INDIRECT** | `(ram, 0x8cbc40, 4)` | `(ram, 0x8cbc40, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4f5281` | **INDIRECT** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4f5281` | **INDIRECT** | `(ram, 0xb6ba24, 4)` | `(ram, 0xb6ba24, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4f5281` | **PTRSUB** | `(unique, 0x100000b2, 4)` | `(const, 0x0, 4), (const, 0x8cc0c4, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x4f5281` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000cc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4f5286` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 44 | `0x4f528f` | **CALL** | `(unique, 0x100000d6, 10)` | `(ram, 0x4d9e50, 8), (unique, 0xa900, 4)` | Direct function call |
| 45 | `0x4f528f` | **INDIRECT** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4f528f` | **INDIRECT** | `(ram, 0x8cbc00, 4)` | `(ram, 0x8cbc00, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4f528f` | **INDIRECT** | `(ram, 0x8cbc40, 4)` | `(ram, 0x8cbc40, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4f528f` | **INDIRECT** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4f528f` | **INDIRECT** | `(ram, 0xb6ba24, 4)` | `(ram, 0xb6ba24, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4f528f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000d6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4f5294` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 52 | `0x4f5294` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x4f529d` | **BRANCH** | `` | `(ram, 0x4f52cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x4f52ab` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 55 | `0x4f52ae` | **CBRANCH** | `` | `(ram, 0x4f52b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4f52b0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 57 | `0x4f52b6` | **BRANCH** | `` | `(ram, 0x4f52cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x4f52bd` | **CALL** | `(unique, 0x100000c2, 10)` | `(ram, 0x4d9e50, 8), (stack, 0x8, 4)` | Direct function call |
| 59 | `0x4f52bd` | **INDIRECT** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4f52bd` | **INDIRECT** | `(ram, 0x8cbc00, 4)` | `(ram, 0x8cbc00, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4f52bd` | **INDIRECT** | `(ram, 0x8cbc40, 4)` | `(ram, 0x8cbc40, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4f52bd` | **INDIRECT** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4f52bd` | **INDIRECT** | `(ram, 0xb6ba24, 4)` | `(ram, 0xb6ba24, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4f52bd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000c2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4f52c2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| 66 | `0x4f52c2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x4f52cb` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 68 | `0x4f52cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x4f52cb` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4f52cb` | **MULTIEQUAL** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4), (ram, 0x8cbbf0, 4), (ram, 0x8cbbf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4f52cb` | **MULTIEQUAL** | `(ram, 0x8cbc00, 4)` | `(ram, 0x8cbc00, 4), (ram, 0x8cbc00, 4), (ram, 0x8cbc00, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4f52cb` | **MULTIEQUAL** | `(ram, 0x8cbc40, 4)` | `(ram, 0x8cbc40, 4), (ram, 0x8cbc40, 4), (ram, 0x8cbc40, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4f52cb` | **MULTIEQUAL** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4), (ram, 0x8cbc44, 4), (ram, 0x8cbc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4f52cb` | **MULTIEQUAL** | `(ram, 0xb6ba24, 4)` | `(ram, 0xb6ba24, 4), (ram, 0xb6ba24, 4), (ram, 0xb6ba24, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4f52cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4f52ce` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x17200, 4), (const, 0x42b, 4)` | Integer addition |
| 77 | `0x4f52ce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x4f52ce` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 79 | `0x4f52ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x4f52ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4f52d5` | **CBRANCH** | `` | `(ram, 0x4f52e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x4f52db` | **FLOAT_SUB** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000077, 4), (ram, 0x8cbc44, 4)` | Floating-point subtraction |
| | | | | | |
| 83 | `0x4f52e5` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x17200, 4), (const, 0x4c8, 4)` | Integer addition |
| 84 | `0x4f52e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x4f52e5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000077, 4), (unique, 0x1000009d, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x4f52e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4f52eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x4f52ed` | **CBRANCH** | `` | `(ram, 0x4f52fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x4f52f5` | **FLOAT_ADD** | `(unique, 0x100000aa, 4)` | `(ram, 0x8cbc40, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x4f52fd` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 91 | `0x4f52fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x4f52fd` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 93 | `0x4f52fd` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 94 | `0x4f52fd` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x100000aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4f52fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x4f5304` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 97 | `0x4f5304` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 98 | `0x4f5308` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 99 | `0x4f5308` | **COPY** | `(ram, 0x8cbbf0, 4)` | `(ram, 0x8cbbf0, 4)` | Direct copy/assignment of a value |
| 100 | `0x4f5308` | **COPY** | `(ram, 0x8cbc00, 4)` | `(ram, 0x8cbc00, 4)` | Direct copy/assignment of a value |
| 101 | `0x4f5308` | **COPY** | `(ram, 0x8cbc40, 4)` | `(ram, 0x8cbc40, 4)` | Direct copy/assignment of a value |
| 102 | `0x4f5308` | **COPY** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4)` | Direct copy/assignment of a value |
| 103 | `0x4f5308` | **COPY** | `(ram, 0xb6ba24, 4)` | `(ram, 0xb6ba24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
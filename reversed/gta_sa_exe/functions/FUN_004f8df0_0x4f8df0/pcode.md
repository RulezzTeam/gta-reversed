# P-code Listing: `FUN_004f8df0`

> **Function:** `FUN_004f8df0` | **Entry:** `0x4f8df0` | **Total ops:** 106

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
| `FUN_004f87d0` | `0x4f87d0` | — | [method.md](../FUN_004f87d0_0x4f87d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f8dfb` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x4f8dfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4f8dfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4f8dfe` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 4 | `0x4f8dfe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x4f8dfe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4f8e04` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4f8e07` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 8 | `0x4f8e07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x4f8e09` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4f8e11` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4f8e19` | **CBRANCH** | `` | `(ram, 0x4f8eea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4f8e1f` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x17200, 4), (const, 0x49c, 4)` | Integer addition |
| 13 | `0x4f8e1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x4f8e1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4f8e25` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 16 | `0x4f8e30` | **CBRANCH** | `` | `(ram, 0x4f8e40, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4f8e32` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x17200, 4), (const, 0x4b4, 4)` | Integer addition |
| 18 | `0x4f8e32` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x4f8e32` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4f8e38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x4f8e3a` | **CBRANCH** | `` | `(ram, 0x4f8eea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4f8e40` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x17200, 4), (const, 0x961, 4)` | Integer addition |
| 23 | `0x4f8e40` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x4f8e40` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4f8e46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x4f8e48` | **CBRANCH** | `` | `(ram, 0x4f8e55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4f8e4a` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x4f8e4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4f8e4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4f8e4d` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 31 | `0x4f8e4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4f8e4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4f8e50` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 34 | `0x4f8e50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x4f8e50` | **FLOAT_DIV** | `(unique, 0x10000068, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 36 | `0x4f8e50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4f8e53` | **BRANCH** | `` | `(ram, 0x4f8e77, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x4f8e55` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x17200, 4), (const, 0x962, 4)` | Integer addition |
| 39 | `0x4f8e55` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x4f8e55` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4f8e5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x4f8e5d` | **CBRANCH** | `` | `(ram, 0x4f8e71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x4f8e5f` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x17200, 4), (const, 0x964, 4)` | Integer addition |
| 44 | `0x4f8e5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x4f8e5f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4f8e65` | **FLOAT_MULT** | `(unique, 0x10000022, 4)` | `(unique, 0xa900, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x4f8e6b` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4), (const, 0x964, 4)` | Integer addition |
| 48 | `0x4f8e6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 49 | `0x4f8e6b` | **INDIRECT** | `(ram, 0x8cbd24, 4)` | `(ram, 0x8cbd24, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4f8e6b` | **INDIRECT** | `(ram, 0x8cbd28, 4)` | `(ram, 0x8cbd28, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4f8e6b` | **INDIRECT** | `(ram, 0x8cbd2c, 4)` | `(ram, 0x8cbd2c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4f8e6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4f8e71` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x17200, 4), (const, 0x964, 4)` | Integer addition |
| 54 | `0x4f8e71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x4f8e71` | **MULTIEQUAL** | `(ram, 0x8cbd24, 4)` | `(ram, 0x8cbd24, 4), (ram, 0x8cbd24, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4f8e71` | **MULTIEQUAL** | `(ram, 0x8cbd28, 4)` | `(ram, 0x8cbd28, 4), (ram, 0x8cbd28, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4f8e71` | **MULTIEQUAL** | `(ram, 0x8cbd2c, 4)` | `(ram, 0x8cbd2c, 4), (ram, 0x8cbd2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x4f8e71` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4f8e77` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000006c, 4), (const, 0x0, 4)` | Floating-point less-than |
| 60 | `0x4f8e77` | **MULTIEQUAL** | `(ram, 0x8cbd24, 4)` | `(ram, 0x8cbd24, 4), (ram, 0x8cbd24, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x4f8e77` | **MULTIEQUAL** | `(ram, 0x8cbd28, 4)` | `(ram, 0x8cbd28, 4), (ram, 0x8cbd28, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x4f8e77` | **MULTIEQUAL** | `(ram, 0x8cbd2c, 4)` | `(ram, 0x8cbd2c, 4), (ram, 0x8cbd2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4f8e77` | **MULTIEQUAL** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000068, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x4f8e86` | **CBRANCH** | `` | `(ram, 0x4f8e8e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x4f8e88` | **FLOAT_NEG** | `(unique, 0x10000074, 4)` | `(unique, 0x1000006c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 66 | `0x4f8e8e` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 67 | `0x4f8e8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x4f8e8e` | **MULTIEQUAL** | `(unique, 0x10000070, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000074, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4f8e8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4f8e91` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x17200, 4), (const, 0x49c, 4)` | Integer addition |
| 71 | `0x4f8e91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 72 | `0x4f8e91` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4f8e97` | **COPY** | `(register, 0x18, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x4f8e9c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 75 | `0x4f8ea7` | **CBRANCH** | `` | `(ram, 0x4f8eae, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x4f8ea9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x4f8eae` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x4f8eb4` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(ram, 0x8cbd28, 4), (unique, 0x10000070, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x4f8eb6` | **FLOAT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x10000078, 4), (ram, 0x8cbd24, 4)` | Floating-point addition |
| | | | | | |
| 80 | `0x4f8ec8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000070, 4)` | Floating-point less-than |
| | | | | | |
| 81 | `0x4f8ecb` | **CBRANCH** | `` | `(ram, 0x4f8eea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x4f8ed2` | **CALL** | `(unique, 0x100000d4, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x10000070, 4)` | Direct function call |
| 83 | `0x4f8ed2` | **INDIRECT** | `(ram, 0x8cbd24, 4)` | `(ram, 0x8cbd24, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4f8ed2` | **INDIRECT** | `(ram, 0x8cbd28, 4)` | `(ram, 0x8cbd28, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4f8ed2` | **INDIRECT** | `(ram, 0x8cbd2c, 4)` | `(ram, 0x8cbd2c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4f8ed2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000d4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4f8ed7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 88 | `0x4f8ed7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x4f8ee0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbd2c, 4)` | P-code operation |
| 90 | `0x4f8ee0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 91 | `0x4f8ee6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 92 | `0x4f8eea` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4f8eea` | **MULTIEQUAL** | `(ram, 0x8cbd24, 4)` | `(ram, 0x8cbd24, 4), (ram, 0x8cbd24, 4), (ram, 0x8cbd24, 4...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4f8eea` | **MULTIEQUAL** | `(ram, 0x8cbd28, 4)` | `(ram, 0x8cbd28, 4), (ram, 0x8cbd28, 4), (ram, 0x8cbd28, 4...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4f8eea` | **MULTIEQUAL** | `(ram, 0x8cbd2c, 4)` | `(ram, 0x8cbd2c, 4), (ram, 0x8cbd2c, 4), (ram, 0x8cbd2c, 4...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4f8eea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x4f8eea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x4f8ef7` | **CALL** | `` | `(ram, 0x4f87d0, 8), (register, 0x18, 4), (stack, 0xffffff...` | Direct function call |
| 99 | `0x4f8ef7` | **INDIRECT** | `(ram, 0x8cbd24, 4)` | `(ram, 0x8cbd24, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4f8ef7` | **INDIRECT** | `(ram, 0x8cbd28, 4)` | `(ram, 0x8cbd28, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4f8ef7` | **INDIRECT** | `(ram, 0x8cbd2c, 4)` | `(ram, 0x8cbd2c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x4f8f01` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 103 | `0x4f8f01` | **COPY** | `(ram, 0x8cbd24, 4)` | `(ram, 0x8cbd24, 4)` | Direct copy/assignment of a value |
| 104 | `0x4f8f01` | **COPY** | `(ram, 0x8cbd28, 4)` | `(ram, 0x8cbd28, 4)` | Direct copy/assignment of a value |
| 105 | `0x4f8f01` | **COPY** | `(ram, 0x8cbd2c, 4)` | `(ram, 0x8cbd2c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_DIV** | Floating-point division |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
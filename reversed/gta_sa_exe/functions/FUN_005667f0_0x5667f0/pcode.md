# P-code Listing: `FUN_005667f0`

> **Function:** `FUN_005667f0` | **Entry:** `0x5667f0` | **Total ops:** 73

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005df100` | `0x5df100` | — | [method.md](../FUN_005df100_0x5df100/method.md) | No |
| `FUN_00610f20` | `0x610f20` | — | [method.md](../FUN_00610f20_0x610f20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5667f0` | **COPY** | `(unique, 0x100000aa, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5667fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5667fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x5667fe` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x566806` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 5 | `0x566806` | **CBRANCH** | `` | `(ram, 0x5668e0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x56680e` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x566810` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x566810` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x566810` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x566810` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x566810` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x566813` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 13 | `0x566813` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 14 | `0x566813` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 15 | `0x566813` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x566817` | **CBRANCH** | `` | `(ram, 0x5668cb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x56681d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000aa, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x56681f` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 19 | `0x56681f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x566821` | **CBRANCH** | `` | `(ram, 0x5668cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x566829` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 22 | `0x566829` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x56682e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x566830` | **CBRANCH** | `` | `(ram, 0x5668cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x566838` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df100, 8)` | Direct function call |
| 26 | `0x566838` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x56683d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x56683f` | **CBRANCH** | `` | `(ram, 0x5668cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x566845` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 30 | `0x566845` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x566845` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x566848` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x56684a` | **CBRANCH** | `` | `(ram, 0x566851, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x56684c` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 35 | `0x56684c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x56684f` | **BRANCH** | `` | `(ram, 0x566854, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x566851` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 38 | `0x566851` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x566854` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 40 | `0x566854` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x566856` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x566856` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x566859` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x566859` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x566864` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 46 | `0x566875` | **CBRANCH** | `` | `(ram, 0x5668cb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x56687b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 48 | `0x56687b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| | | | | | |
| 49 | `0x566881` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x566884` | **CBRANCH** | `` | `(ram, 0x5668cb, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x56688a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 52 | `0x566893` | **CBRANCH** | `` | `(ram, 0x5668cb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x566899` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0x14, 4)` | Floating-point less-than |
| 54 | `0x566899` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0x14, 4)` | Floating-point equality comparison |
| | | | | | |
| 55 | `0x56689f` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x5668a2` | **CBRANCH** | `` | `(ram, 0x5668cb, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5668a8` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 58 | `0x5668b1` | **CBRANCH** | `` | `(ram, 0x5668cb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x5668b7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0x18, 4)` | Floating-point less-than |
| 60 | `0x5668b7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0x18, 4)` | Floating-point equality comparison |
| | | | | | |
| 61 | `0x5668bd` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x5668c0` | **CBRANCH** | `` | `(ram, 0x5668cb, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5668c3` | **CALL** | `` | `(ram, 0x610f20, 8), (register, 0x18, 4)` | Direct function call |
| 64 | `0x5668c3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x5668cb` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x5668cf` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 67 | `0x5668d0` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x7c4, 4)` | Integer addition |
| | | | | | |
| 68 | `0x5668d8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 69 | `0x5668d8` | **CBRANCH** | `` | `(ram, 0x566810, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x5668e0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x5668e5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 72 | `0x5668e5` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |
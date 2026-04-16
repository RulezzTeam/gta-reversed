# P-code Listing: `FUN_0070c500`

> **Function:** `FUN_0070c500` | **Entry:** `0x70c500` | **Total ops:** 186

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `thunk_FUN_00401efa` | `0x70ba00` | — | [method.md](../thunk_FUN_00401efa_0x70ba00/method.md) | No |
| `FUN_00707390` | `0x707390` | — | [method.md](../FUN_00707390_0x707390/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| float * | float | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70c509` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x70c50b` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 2 | `0x70c50b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x70c50e` | **CBRANCH** | `` | `(ram, 0x70c515, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x70c510` | **PTRSUB** | `(unique, 0x10000211, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x70c510` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x70c515` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 7 | `0x70c515` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x70c51b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x70c51b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x70c526` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x70c526` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x70c52d` | **FLOAT_SUB** | `(unique, 0x1000002f, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x70c531` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 14 | `0x70c538` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x70c540` | **FLOAT_SUB** | `(unique, 0x1000005b, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x70c546` | **FLOAT_MULT** | `(unique, 0x10000053, 4)` | `(unique, 0x1000005b, 4), (unique, 0x1000005b, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x70c54a` | **FLOAT_MULT** | `(unique, 0x10000043, 4)` | `(unique, 0x1000002f, 4), (unique, 0x1000002f, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x70c54c` | **FLOAT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x10000043, 4), (unique, 0x10000053, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x70c552` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x70c552` | **PTRSUB** | `(unique, 0x100001f1, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x70c552` | **INT_MULT** | `(unique, 0x100001fd, 4)` | `(register, 0x8, 4), (const, 0x11c, 4)` | Integer multiplication |
| 22 | `0x70c552` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001f1, 4), (unique, 0x100001fd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x70c559` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x70c565` | **CBRANCH** | `` | `(ram, 0x70c57a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x70c567` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x25, 2)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x70c56b` | **CBRANCH** | `` | `(ram, 0x70c57a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x70c572` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f851, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x70c574` | **CBRANCH** | `` | `(ram, 0x70c57a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x70c576` | **COPY** | `(unique, 0x10000175, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x70c578` | **BRANCH** | `` | `(ram, 0x70c57c, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x70c57a` | **COPY** | `(unique, 0x10000174, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x70c57c` | **MULTIEQUAL** | `(unique, 0x10000172, 1)` | `(unique, 0x10000175, 1), (unique, 0x10000174, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x70c580` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000047, 4), (const, 0x44364000, 4)` | Floating-point less-than |
| | | | | | |
| 34 | `0x70c58b` | **CBRANCH** | `` | `(ram, 0x70c597, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x70c58d` | **BOOL_NEGATE** | `(unique, 0x10000173, 1)` | `(unique, 0x10000172, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 36 | `0x70c58f` | **CBRANCH** | `` | `(ram, 0x70c74a, 1), (unique, 0x10000173, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x70c599` | **CBRANCH** | `` | `(ram, 0x70c5d8, 1), (unique, 0x10000176, 1)` | Conditional branch based on boolean condition |
| 38 | `0x70c599` | **BOOL_NEGATE** | `(unique, 0x10000176, 1)` | `(unique, 0x10000172, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 39 | `0x70c59b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x70c59d` | **CBRANCH** | `` | `(ram, 0x70c5a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x70c59f` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 42 | `0x70c59f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x70c5a4` | **BRANCH** | `` | `(ram, 0x70c5ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x70c5ab` | **PTRSUB** | `(unique, 0x10000215, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x70c5ab` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x70c5ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x70c5ad` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x70c5ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x70c5b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x70c5b0` | **FLOAT_SUB** | `(unique, 0x1000017b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 51 | `0x70c5b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x70c5b3` | **FLOAT_MULT** | `(unique, 0x1000017f, 4)` | `(unique, 0x1000017b, 4), (ram, 0xb6f108, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x70c5b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x70c5bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 55 | `0x70c5bb` | **FLOAT_SUB** | `(unique, 0x10000197, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 56 | `0x70c5bd` | **FLOAT_MULT** | `(unique, 0x1000018f, 4)` | `(unique, 0x10000197, 4), (ram, 0xb6f104, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x70c5c3` | **FLOAT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x1000018f, 4), (unique, 0x1000017f, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x70c5c9` | **FLOAT_NEG** | `(unique, 0x10000187, 4)` | `(stack, 0x30, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 59 | `0x70c5cb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000183, 4), (unique, 0x10000187, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 60 | `0x70c5d2` | **CBRANCH** | `` | `(ram, 0x70c74a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x70c5dc` | **FLOAT_SQRT** | `(unique, 0x10000093, 4)` | `(unique, 0x10000047, 4)` | Floating-point square root |
| | | | | | |
| 62 | `0x70c5e2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41a20000, 4), (unique, 0x10000093, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 63 | `0x70c5ed` | **CBRANCH** | `` | `(ram, 0x70c653, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x70c5f1` | **CBRANCH** | `` | `(ram, 0x70c653, 1), (unique, 0x100001ac, 1)` | Conditional branch based on boolean condition |
| 65 | `0x70c5f1` | **BOOL_NEGATE** | `(unique, 0x100001ac, 1)` | `(unique, 0x10000172, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 66 | `0x70c618` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 67 | `0x70c618` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x70c618` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x70c618` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x70c618` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x70c618` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x70c618` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x70c630` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 74 | `0x70c630` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x70c630` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x70c630` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x70c630` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x70c630` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x70c630` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x70c648` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 81 | `0x70c648` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x70c648` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x70c648` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x70c648` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x70c648` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x70c648` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x70c653` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x70c653` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x70c653` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x70c653` | **MULTIEQUAL** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (ram, 0xb6f104, 4), (ram, 0xb6f104, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x70c653` | **MULTIEQUAL** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (ram, 0xb6f108, 4), (ram, 0xb6f108, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x70c653` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x70c653` | **MULTIEQUAL** | `(unique, 0x100001e0, 1)` | `(stack, 0x24, 1), (stack, 0x24, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x70c653` | **MULTIEQUAL** | `(unique, 0x100001e6, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x70c653` | **MULTIEQUAL** | `(unique, 0x100001ec, 1)` | `(stack, 0x2c, 1), (stack, 0x2c, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x70c658` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 97 | `0x70c658` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x70c658` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x70c65b` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 100 | `0x70c65b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x70c65b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x70c65e` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 103 | `0x70c65e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x70c65e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x70c663` | **FLOAT_MULT** | `(unique, 0x100001cd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x70c667` | **FLOAT_MULT** | `(unique, 0x100001d5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x70c669` | **FLOAT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001cd, 4)` | Floating-point addition |
| | | | | | |
| 108 | `0x70c66d` | **FLOAT_MULT** | `(unique, 0x100001b1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x70c66f` | **FLOAT_ADD** | `(unique, 0x100001b5, 4)` | `(unique, 0x100001b1, 4), (unique, 0x100001c9, 4)` | Floating-point addition |
| | | | | | |
| 110 | `0x70c671` | **FLOAT_SQRT** | `(unique, 0x100001b9, 4)` | `(unique, 0x100001b5, 4)` | Floating-point square root |
| | | | | | |
| 111 | `0x70c679` | **FLOAT_MULT** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001b9, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x70c687` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001bd, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 113 | `0x70c68a` | **CBRANCH** | `` | `(ram, 0x70c6f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x70c690` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 115 | `0x70c690` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x70c690` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x70c690` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x70c690` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x70c690` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x70c690` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x70c698` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x70c69a` | **CBRANCH** | `` | `(ram, 0x70c6f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x70c6e1` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 124 | `0x70c6e6` | **CALL** | `` | `(ram, 0x70ba00, 8), (register, 0x18, 4), (const, 0x2, 4),...` | Direct function call |
| 125 | `0x70c6e6` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x70c6e6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x70c6e6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x70c6e6` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x70c6e6` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x70c6e6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x70c6f3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 132 | `0x70c6f3` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 133 | `0x70c6f3` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 134 | `0x70c6f3` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 135 | `0x70c6f3` | **COPY** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4)` | Direct copy/assignment of a value |
| 136 | `0x70c6f3` | **COPY** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4)` | Direct copy/assignment of a value |
| 137 | `0x70c6f3` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x70c6f4` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x70c6f4` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x70c6f4` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x70c6f4` | **MULTIEQUAL** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (ram, 0xb6f104, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x70c6f4` | **MULTIEQUAL** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (ram, 0xb6f108, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x70c6f4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x70c6f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 145 | `0x70c6f8` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x70c6f8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x70c6f8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x70c6f8` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x70c6f8` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x70c6f8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x70c705` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x70c741` | **CALL** | `` | `(ram, 0x707390, 8), (const, 0x2, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 153 | `0x70c741` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x70c741` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x70c741` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x70c741` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x70c741` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x70c741` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x70c74a` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 160 | `0x70c74a` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 161 | `0x70c74a` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 162 | `0x70c74a` | **COPY** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4)` | Direct copy/assignment of a value |
| 163 | `0x70c74a` | **COPY** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4)` | Direct copy/assignment of a value |
| 164 | `0x70c74a` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x70c74e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 166 | `0x70c74e` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 167 | `0x70c74e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 168 | `0x70c74e` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 169 | `0x70c74e` | **COPY** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4)` | Direct copy/assignment of a value |
| 170 | `0x70c74e` | **COPY** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4)` | Direct copy/assignment of a value |
| 171 | `0x70c74e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 172 | `0x70c74e` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 173 | `0x70c74e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 174 | `0x70c74e` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 175 | `0x70c74e` | **COPY** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4)` | Direct copy/assignment of a value |
| 176 | `0x70c74e` | **COPY** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4)` | Direct copy/assignment of a value |
| 177 | `0x70c74e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 178 | `0x70c74e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 179 | `0x70c74e` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 180 | `0x70c74e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 181 | `0x70c74e` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 182 | `0x70c74e` | **COPY** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4)` | Direct copy/assignment of a value |
| 183 | `0x70c74e` | **COPY** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4)` | Direct copy/assignment of a value |
| 184 | `0x70c74e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 185 | `0x70c74e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SQRT** | Floating-point square root |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
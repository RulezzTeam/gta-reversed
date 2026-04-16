# P-code Listing: `thunk_FUN_0156f450`

> **Function:** `thunk_FUN_0156f450` | **Entry:** `0x470750` | **Total ops:** 98

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156f45c` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000005a, 4)` | Integer addition |
| 1 | `0x156f45c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x156f45c` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x156f45c` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(ram, 0xa49963, 4), (const, 0x3, 4)` | Integer addition |
| 4 | `0x156f45c` | **CAST** | `(unique, 0x10000076, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| 5 | `0x156f45c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x156f462` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007e, 4), (unique, 0x1000005e, 4)` | Integer addition |
| 7 | `0x156f462` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x156f462` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x156f462` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 10 | `0x156f462` | **CAST** | `(unique, 0x1000007e, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| 11 | `0x156f462` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x156f468` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000052, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 13 | `0x156f468` | **PTRSUB** | `(unique, 0x10000052, 4)` | `(const, 0x0, 4), (const, 0xa49968, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x156f46e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000086, 4)` | Load value from memory address |
| 15 | `0x156f46e` | **CAST** | `(unique, 0x10000086, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x156f470` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000056, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 17 | `0x156f470` | **PTRSUB** | `(unique, 0x10000056, 4)` | `(const, 0x0, 4), (const, 0xa49970, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x156f473` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 19 | `0x156f473` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x156f473` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 21 | `0x156f473` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x156f47b` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4), (const, 0xa40, 4)` | Integer addition |
| 23 | `0x156f47b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 24 | `0x156f47b` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x156f47b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x156f481` | **COPY** | `(unique, 0x10000040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x156f489` | **CBRANCH** | `` | `(ram, 0x156f4ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x156f48f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x156f48f` | **MULTIEQUAL** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (ram, 0xa49963, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x156f48f` | **MULTIEQUAL** | `(unique, 0x1000003e, 2)` | `(register, 0x4, 2), (unique, 0x10000040, 2)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x156f48f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x156f493` | **COPY** | `(register, 0x8, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x156f498` | **COPY** | `(unique, 0x1000006a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x156f49b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 35 | `0x156f49b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x156f49b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x156f49b` | **MULTIEQUAL** | `(unique, 0x10000072, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000006e, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x156f49b` | **COPY** | `(register, 0x18, 4)` | `(unique, 0x10000072, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x156f49d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x156f49e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 41 | `0x156f4a0` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x156f4a1` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 43 | `0x156f4a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x156f4a2` | **CBRANCH** | `` | `(ram, 0x156f49b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 45 | `0x156f4a2` | **COPY** | `(unique, 0x1000006e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x156f4a4` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x156f4a6` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 48 | `0x156f4a6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x156f4a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x156f4ad` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 51 | `0x156f4ad` | **CBRANCH** | `` | `(ram, 0x156f4d3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x156f4af` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 53 | `0x156f4af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x156f4b2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x156f4b2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x156f4b2` | **MULTIEQUAL** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (ram, 0xa49963, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x156f4b2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x156f4b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x14, 4), (unique, 0x7600, 4)` | Direct function call |
| 59 | `0x156f4b8` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x156f4c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x156f4c2` | **CBRANCH** | `` | `(ram, 0x156f505, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x156f4c4` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 63 | `0x156f4c4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x156f4c4` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 65 | `0x156f4c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x156f4cb` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 67 | `0x156f4cc` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x156f4d1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x1000009e, 4)` | Signed integer less-than (<) |
| 69 | `0x156f4d1` | **CBRANCH** | `` | `(ram, 0x156f4b2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 70 | `0x156f4d1` | **CAST** | `(unique, 0x1000009e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x156f4d3` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 72 | `0x156f4d3` | **MULTIEQUAL** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (ram, 0xa49963, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x156f4d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x156f4d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a2, 4)` | Load value from memory address |
| 75 | `0x156f4d6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x156f4d6` | **MULTIEQUAL** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (ram, 0xa49963, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x156f4d6` | **CAST** | `(unique, 0x100000a2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x156f4dc` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 79 | `0x156f4df` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 80 | `0x156f4e1` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 81 | `0x156f4e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 82 | `0x156f4e1` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x156f4e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x156f4e8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x156f4eb` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| 86 | `0x156f4eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 87 | `0x156f4eb` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x156f4eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x156f4ef` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x1000003e, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 90 | `0x156f4f0` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 91 | `0x156f4f0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x156f4f0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 93 | `0x156f4f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x156f4fb` | **CBRANCH** | `` | `(ram, 0x156f48f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x156f4ff` | **MULTIEQUAL** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (ram, 0xa49963, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x156f504` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 97 | `0x156f504` | **COPY** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
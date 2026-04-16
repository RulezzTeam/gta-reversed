# P-code Listing: `FUN_006cf030`

> **Function:** `FUN_006cf030` | **Entry:** `0x6cf030` | **Total ops:** 162

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01561f20` | `0x4594c0` | — | [method.md](../thunk_FUN_01561f20_0x4594c0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00564a20` | `0x564a20` | — | [method.md](../FUN_00564a20_0x564a20/method.md) | No |
| `FUN_00406d10` | `0x406d10` | — | [method.md](../FUN_00406d10_0x406d10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| char | char | — |
| int * | int | — |
| short | short | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cf036` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x6cf036` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x131, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x6cf03c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x6cf03e` | **CBRANCH** | `` | `(ram, 0x6cf176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6cf045` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x6cf04a, 4)` | Direct copy/assignment of a value |
| 5 | `0x6cf045` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4594c0, 8)` | Direct function call |
| 6 | `0x6cf045` | **INDIRECT** | `(ram, 0x8d3470, 4)` | `(ram, 0x8d3470, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6cf045` | **INDIRECT** | `(ram, 0x8d3474, 4)` | `(ram, 0x8d3474, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6cf045` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x6cf04d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x6cf04f` | **CBRANCH** | `` | `(ram, 0x6cf176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6cf055` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x1000011b, 4), (const, 0x22, 4)` | Integer addition |
| 12 | `0x6cf055` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x6cf055` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x262, 2)` | Integer inequality comparison (!=) |
| 14 | `0x6cf055` | **CAST** | `(unique, 0x1000011b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 15 | `0x6cf055` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6cf05b` | **CBRANCH** | `` | `(ram, 0x6cf176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6cf061` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x6cf064` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x6cf066` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x6cf06d` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x6cf075` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x6cf07d` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x6cf085` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6cf08d` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x6cf095` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6cf09d` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(unique, 0x17200, 4), (const, 0xec, 4)` | Integer addition |
| 27 | `0x6cf09d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x6cf09d` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 29 | `0x6cf09d` | **INDIRECT** | `(ram, 0x8d3470, 4)` | `(ram, 0x8d3470, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6cf09d` | **INDIRECT** | `(ram, 0x8d3474, 4)` | `(ram, 0x8d3474, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6cf09d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6cf09d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000117, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6cf09d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6cf09d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6cf09d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6cf09d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6cf09d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6cf09d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6cf09d` | **COPY** | `(unique, 0x10000117, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 40 | `0x6cf09d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6cf0a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x6cf0a5` | **CBRANCH** | `` | `(ram, 0x6cf176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6cf0b7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x6cf0be` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x6cf0c5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x6cf0cf` | **CALL** | `` | `(ram, 0x564a20, 8), (unique, 0x7600, 4), (const, 0x412000...` | Direct function call |
| 47 | `0x6cf0cf` | **INDIRECT** | `(ram, 0x8d3470, 4)` | `(ram, 0x8d3470, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6cf0cf` | **INDIRECT** | `(ram, 0x8d3474, 4)` | `(ram, 0x8d3474, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6cf0cf` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6cf0cf` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6cf0cf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6cf0cf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6cf0cf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6cf0cf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6cf0cf` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6cf0cf` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x6cf0d4` | **COPY** | `(register, 0xc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x6cf0d9` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 59 | `0x6cf0de` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (stack, 0xffffffffffffff8c, 2)` | Signed integer less-than (<) |
| 60 | `0x6cf0de` | **CBRANCH** | `` | `(ram, 0x6cf174, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x6cf0e4` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0xc, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x6cf0e4` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(register, 0xc, 2), (register, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x6cf0e4` | **MULTIEQUAL** | `(ram, 0x8d3470, 4)` | `(ram, 0x8d3470, 4), (ram, 0x8d3470, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x6cf0e4` | **MULTIEQUAL** | `(ram, 0x8d3474, 4)` | `(ram, 0x8d3474, 4), (ram, 0x8d3474, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x6cf0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x6cf0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x6cf0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x6cf0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x6cf0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x6cf0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x6cf0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x6cf0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x6cf0e7` | **LOAD** | `(unique, 0x10000127, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 74 | `0x6cf0e7` | **PTRSUB** | `(unique, 0x10000107, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x6cf0e7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000107, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6cf0e7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6cf0eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x6cf0ed` | **CBRANCH** | `` | `(ram, 0x6cf158, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x6cf0ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x6cf0f4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x6cf0fb` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x17200, 4), (const, 0xf0, 4)` | Integer addition |
| 82 | `0x6cf0fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x6cf0fb` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 84 | `0x6cf0fb` | **INDIRECT** | `(ram, 0x8d3470, 4)` | `(ram, 0x8d3470, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6cf0fb` | **INDIRECT** | `(ram, 0x8d3474, 4)` | `(ram, 0x8d3474, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6cf0fb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6cf0fb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6cf0fb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6cf0fb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6cf0fb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6cf0fb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6cf0fb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6cf0fb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6cf0fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x6cf101` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x6cf103` | **CBRANCH** | `` | `(ram, 0x6cf158, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x6cf109` | **FLOAT_SUB** | `(unique, 0x100000c1, 4)` | `(unique, 0x1000012f, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point subtraction |
| 98 | `0x6cf109` | **CAST** | `(unique, 0x1000012f, 4)` | `(stack, 0xffffffffffffff90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x6cf111` | **FLOAT_SUB** | `(unique, 0x100000d9, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point subtraction |
| | | | | | |
| 100 | `0x6cf119` | **FLOAT_SUB** | `(unique, 0x10000092, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 101 | `0x6cf11d` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000092, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x6cf123` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000d9, 4), (unique, 0x100000d9, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x6cf127` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000c1, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x6cf129` | **FLOAT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000d5, 4)` | Floating-point addition |
| | | | | | |
| 105 | `0x6cf12b` | **FLOAT_SQRT** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000c9, 4)` | Floating-point square root |
| | | | | | |
| 106 | `0x6cf131` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000cd, 4), (ram, 0x8d3470, 4)` | Floating-point less-than |
| | | | | | |
| 107 | `0x6cf13c` | **CBRANCH** | `` | `(ram, 0x6cf158, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x6cf143` | **CALL** | `(unique, 0x10000133, 10)` | `(ram, 0x406d10, 8), (unique, 0x10000092, 4)` | Direct function call |
| 109 | `0x6cf143` | **INDIRECT** | `(ram, 0x8d3470, 4)` | `(ram, 0x8d3470, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6cf143` | **INDIRECT** | `(ram, 0x8d3474, 4)` | `(ram, 0x8d3474, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6cf143` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6cf143` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6cf143` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6cf143` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6cf143` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6cf143` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6cf143` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6cf143` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6cf143` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000133, 10)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x6cf148` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x8d3474, 4)` | P-code operation |
| 121 | `0x6cf148` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 122 | `0x6cf156` | **CBRANCH** | `` | `(ram, 0x6cf167, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x6cf158` | **INT_ADD** | `(register, 0xc, 2)` | `(register, 0xc, 2), (const, 0x1, 2)` | Integer addition |
| 124 | `0x6cf158` | **MULTIEQUAL** | `(ram, 0x8d3470, 4)` | `(ram, 0x8d3470, 4), (ram, 0x8d3470, 4), (ram, 0x8d3470, 4...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x6cf158` | **MULTIEQUAL** | `(ram, 0x8d3474, 4)` | `(ram, 0x8d3474, 4), (ram, 0x8d3474, 4), (ram, 0x8d3474, 4...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x6cf158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x6cf158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x6cf158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x6cf158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6cf158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6cf158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6cf158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x6cf158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x6cf159` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 135 | `0x6cf15e` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(stack, 0xffffffffffffff8c, 2), (register, 0xc, 2)` | Signed integer less-than-or-equal (<=) |
| 136 | `0x6cf15e` | **CBRANCH** | `` | `(ram, 0x6cf0e4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x6cf166` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 138 | `0x6cf166` | **COPY** | `(ram, 0x8d3470, 4)` | `(ram, 0x8d3470, 4)` | Direct copy/assignment of a value |
| 139 | `0x6cf166` | **COPY** | `(ram, 0x8d3474, 4)` | `(ram, 0x8d3474, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x6cf167` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 141 | `0x6cf16e` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x17200, 4), (const, 0xf4, 4)` | Integer addition |
| 142 | `0x6cf16e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x6cf16e` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 144 | `0x6cf16e` | **INDIRECT** | `(ram, 0x8d3470, 4)` | `(ram, 0x8d3470, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6cf16e` | **INDIRECT** | `(ram, 0x8d3474, 4)` | `(ram, 0x8d3474, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6cf16e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6cf16e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6cf16e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6cf16e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6cf16e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6cf16e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6cf16e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6cf16e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x6cf176` | **MULTIEQUAL** | `(ram, 0x8d3470, 4)` | `(ram, 0x8d3470, 4), (ram, 0x8d3470, 4), (ram, 0x8d3470, 4...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x6cf176` | **MULTIEQUAL** | `(ram, 0x8d3474, 4)` | `(ram, 0x8d3474, 4), (ram, 0x8d3474, 4), (ram, 0x8d3474, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x6cf17a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 157 | `0x6cf17a` | **COPY** | `(ram, 0x8d3470, 4)` | `(ram, 0x8d3470, 4)` | Direct copy/assignment of a value |
| 158 | `0x6cf17a` | **COPY** | `(ram, 0x8d3474, 4)` | `(ram, 0x8d3474, 4)` | Direct copy/assignment of a value |
| 159 | `0x6cf17a` | **COPY** | `(ram, 0x8d3470, 4)` | `(ram, 0x8d3470, 4)` | Direct copy/assignment of a value |
| 160 | `0x6cf17a` | **COPY** | `(ram, 0x8d3474, 4)` | `(ram, 0x8d3474, 4)` | Direct copy/assignment of a value |
| 161 | `0x6cf17a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |
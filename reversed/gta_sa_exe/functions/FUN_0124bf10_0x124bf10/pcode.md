# P-code Listing: `FUN_0124bf10`

> **Function:** `FUN_0124bf10` | **Entry:** `0x124bf10` | **Total ops:** 334

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0124bf81` | `0x124bf81` | — | [method.md](../FUN_0124bf81_0x124bf81/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `?` | `0x17751851` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| byte | byte | — |
| undefined8 | undefined8 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x124bf10` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x124bf42` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x124bf49` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x124bf51` | **COPY** | `(unique, 0xa300, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x124bf5e` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000bb, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x124bf65` | **COPY** | `(unique, 0x100001b2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 6 | `0x124bf65` | **COPY** | `(unique, 0x100001ba, 4)` | `(unique, 0x100001be, 4)` | Direct copy/assignment of a value |
| 7 | `0x124bf65` | **CAST** | `(unique, 0x100001be, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x124bf67` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x124bf67` | **CBRANCH** | `` | `(ram, 0x124bf69, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x124bf67` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 11 | `0x124bf67` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 12 | `0x124bf67` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 13 | `0x124bf67` | **BRANCH** | `` | `(ram, 0x124bf67, 1)` | Unconditional jump to target address |
| 14 | `0x124bf67` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x124bf67` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001b2, 4), (unique, 0x100001b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x124bf67` | **MULTIEQUAL** | `(unique, 0x100000bb, 4)` | `(unique, 0x100001ba, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x124bf67` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x124bf67` | **COPY** | `(unique, 0x100001b6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x124bf75` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x124bf7a, 4)` | Direct copy/assignment of a value |
| 20 | `0x124bf75` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x124bf81, 8)` | Direct function call |
| 21 | `0x124bf75` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x124bf75` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x124bf75` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x124bf75` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x124bf75` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x124bf75` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x124bf75` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x124bf75` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x124bf75` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x124bf75` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x124bf75` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x124bf75` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x124bf75` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 34 | `0x124bf75` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000019a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x124bf75` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x124bf75` | **INT_RIGHT** | `(unique, 0x1000019a, 8)` | `(unique, 0x100001c2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x124bf75` | **CAST** | `(unique, 0x100001c2, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x124bf7a` | **LOAD** | `(unique, 0x100001a2, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 39 | `0x124bf7a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x124bf7a` | **SUBPIECE** | `(register, 0x104, 2)` | `(unique, 0x100001a2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 41 | `0x124bf7d` | **INT_ADD** | `(unique, 0x15100, 4)` | `(unique, 0x100001ca, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x124bf7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ce, 4), (register, 0x...` | Store value to memory address |
| 43 | `0x124bf7d` | **SUBPIECE** | `(register, 0x0, 1)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 44 | `0x124bf7d` | **CAST** | `(unique, 0x100001ca, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 45 | `0x124bf7d` | **CAST** | `(unique, 0x100001ce, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x124bf7e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 47 | `0x124bf80` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 48 | `0x124bf80` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x4, 4)` | Store value to memory address |
| 49 | `0x124bf80` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x8, 4)` | Store value to memory address |
| 50 | `0x124bf80` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0xc, 4)` | Store value to memory address |
| 51 | `0x124bf80` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x100001...` | Store value to memory address |
| 52 | `0x124bf80` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x100001...` | Store value to memory address |
| 53 | `0x124bf80` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x100001...` | Store value to memory address |
| 54 | `0x124bf80` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x15100, 4)` | Store value to memory address |
| 55 | `0x124bf80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x124bf80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x124bf80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x124bf80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x124bf80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x124bf80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x124bf80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x124bf80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x124bf80` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x124bf80` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x124bf80` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x124bf80` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x124bf80` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x124bf80` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x124bf80` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x124bf80` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x124bf80` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x124bf80` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x124bf80` | **CAST** | `(unique, 0x100001d2, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 74 | `0x124bf80` | **CAST** | `(unique, 0x100001d6, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 75 | `0x124bf80` | **CAST** | `(unique, 0x100001da, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x124bf81` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 77 | `0x124bf81` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xa8, 4)` | Integer addition |
| 78 | `0x124bf81` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 79 | `0x124bf81` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x124bf88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 81 | `0x124bf88` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 82 | `0x124bf88` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x124bf88` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x124bf88` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x124bf88` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x124bf88` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x124bf88` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x124bf88` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x124bf88` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x124bf88` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x124bf88` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x124bf8b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 93 | `0x124bf8b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0xa6, 4)` | Unsigned integer less-than (<) |
| 94 | `0x124bf8b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 95 | `0x124bf8b` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(unique, 0xa300, 4), (const, 0xa6, 4)` | Produce signed borrow flag from subtraction |
| 96 | `0x124bf8b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 97 | `0x124bf8b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffff5a, 4)` | Integer addition |
| 98 | `0x124bf8b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 99 | `0x124bf8b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 100 | `0x124bf8b` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100001de, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 101 | `0x124bf8b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 102 | `0x124bf8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 103 | `0x124bf8b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 104 | `0x124bf8b` | **INT_AND** | `(unique, 0x49800, 4)` | `(unique, 0xa300, 4), (const, 0xff, 4)` | Bitwise AND |
| 105 | `0x124bf8b` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 106 | `0x124bf8b` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 107 | `0x124bf8b` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 108 | `0x124bf8b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x124bf8b` | **CAST** | `(unique, 0x100001de, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x124bf92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 111 | `0x124bf92` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 112 | `0x124bf92` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x124bf92` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 114 | `0x124bf92` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x124bf92` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x124bf95` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 117 | `0x124bf95` | **LOAD** | `(unique, 0x100001e2, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 118 | `0x124bf95` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x15100, 4)` | Store value to memory address |
| 119 | `0x124bf95` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 120 | `0x124bf95` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x124bf95` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x124bf98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0xa300, 4)` | Load value from memory address |
| | | | | | |
| 123 | `0x124bf9a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 124 | `0x124bf9a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x124bf9a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x124bf9a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x124bf9a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x124bf9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e6, 4), (register, 0x...` | Store value to memory address |
| 129 | `0x124bf9b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x124bf9b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x124bf9b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x124bf9b` | **CAST** | `(unique, 0x100001e6, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x124bf9c` | **LOAD** | `(unique, 0x100001a6, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 134 | `0x124bf9c` | **SUBPIECE** | `(register, 0x104, 2)` | `(unique, 0x100001a6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 135 | `0x124bf9d` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 136 | `0x124bf9d` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 137 | `0x124bf9d` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 138 | `0x124bf9d` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x124bf9d` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 140 | `0x124bf9d` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 141 | `0x124bf9d` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 142 | `0x124bf9d` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 143 | `0x124bf9d` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 144 | `0x124bf9d` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 145 | `0x124bf9d` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 146 | `0x124bf9d` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 147 | `0x124bf9d` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 148 | `0x124bf9d` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 149 | `0x124bf9d` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x124bf9d` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 151 | `0x124bf9d` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 152 | `0x124bf9d` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 153 | `0x124bf9d` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 154 | `0x124bf9d` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 155 | `0x124bf9d` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 156 | `0x124bf9d` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 157 | `0x124bf9d` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 158 | `0x124bf9d` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 159 | `0x124bf9d` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 160 | `0x124bf9d` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 161 | `0x124bf9d` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 162 | `0x124bf9d` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x124bf9d` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 164 | `0x124bf9d` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 165 | `0x124bf9d` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 166 | `0x124bf9d` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 167 | `0x124bf9d` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 168 | `0x124bf9d` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 169 | `0x124bf9d` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 170 | `0x124bf9d` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 171 | `0x124bf9d` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 172 | `0x124bf9d` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 173 | `0x124bf9d` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 174 | `0x124bf9d` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 175 | `0x124bf9d` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 176 | `0x124bf9d` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 177 | `0x124bf9d` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 178 | `0x124bf9d` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 179 | `0x124bf9d` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 180 | `0x124bf9d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| 181 | `0x124bf9d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x124bf9d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 183 | `0x124bf9d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x124bfaf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x124bfb4...` | Store value to memory address |
| 185 | `0x124bfaf` | **CALL** | `` | `(ram, 0x17751851, 8)` | Direct function call |
| 186 | `0x124bfaf` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x124bfaf` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x124bfaf` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x124bfaf` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x124bfaf` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x124bfaf` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x124bfaf` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x124bfaf` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x124bfaf` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x124bfaf` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x124bfaf` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x124bfaf` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x124bfaf` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x124bfaf` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x124bfaf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x124bfaf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x124bfaf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x124bfaf` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 204 | `0x124bfaf` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x124bfb0` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 206 | `0x124bfb0` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x280, 4), (const, 0x4000, 4)` | Bitwise AND |
| 207 | `0x124bfb0` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 208 | `0x124bfb0` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x280, 4), (const, 0x800, 4)` | Bitwise AND |
| 209 | `0x124bfb0` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 210 | `0x124bfb0` | **INT_AND** | `(unique, 0x43300, 4)` | `(register, 0x280, 4), (const, 0x400, 4)` | Bitwise AND |
| 211 | `0x124bfb0` | **INT_NOTEQUAL** | `(register, 0x20a, 1)` | `(unique, 0x43300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 212 | `0x124bfb0` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Bitwise AND |
| 213 | `0x124bfb0` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 214 | `0x124bfb0` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x280, 4), (const, 0x100, 4)` | Bitwise AND |
| 215 | `0x124bfb0` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 216 | `0x124bfb0` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x280, 4), (const, 0x80, 4)` | Bitwise AND |
| 217 | `0x124bfb0` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 218 | `0x124bfb0` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x280, 4), (const, 0x40, 4)` | Bitwise AND |
| 219 | `0x124bfb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 220 | `0x124bfb0` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x280, 4), (const, 0x10, 4)` | Bitwise AND |
| 221 | `0x124bfb0` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 222 | `0x124bfb0` | **INT_AND** | `(unique, 0x43f00, 4)` | `(register, 0x280, 4), (const, 0x4, 4)` | Bitwise AND |
| 223 | `0x124bfb0` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x43f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 224 | `0x124bfb0` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x280, 4), (const, 0x1, 4)` | Bitwise AND |
| 225 | `0x124bfb0` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 226 | `0x124bfb0` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise AND |
| 227 | `0x124bfb0` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 228 | `0x124bfb0` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x280, 4), (const, 0x40000, 4)` | Bitwise AND |
| 229 | `0x124bfb0` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 230 | `0x124bfb0` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 231 | `0x124bfb0` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x124bfb1` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 233 | `0x124bfb2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x87300, 4)` | Store value to memory address |
| 234 | `0x124bfb2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x124bfb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ea, 4), (register, 0x...` | Store value to memory address |
| 236 | `0x124bfb3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x124bfb3` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 238 | `0x124bfb3` | **CAST** | `(unique, 0x100001ea, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x124bfb4` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x124bfb5` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 241 | `0x124bfb5` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 242 | `0x124bfb5` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 243 | `0x124bfb5` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 244 | `0x124bfb5` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 245 | `0x124bfb5` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 246 | `0x124bfb5` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 247 | `0x124bfb5` | **INT_ZEXT** | `(unique, 0x44f00, 4)` | `(register, 0x20a, 1)` | Zero-extend integer to a larger bit-width |
| 248 | `0x124bfb5` | **INT_MULT** | `(unique, 0x45000, 4)` | `(unique, 0x44f00, 4), (const, 0x400, 4)` | Integer multiplication |
| 249 | `0x124bfb5` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (unique, 0x45000, 4)` | Bitwise OR |
| 250 | `0x124bfb5` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 251 | `0x124bfb5` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 252 | `0x124bfb5` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 253 | `0x124bfb5` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 254 | `0x124bfb5` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 255 | `0x124bfb5` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 256 | `0x124bfb5` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 257 | `0x124bfb5` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 258 | `0x124bfb5` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 259 | `0x124bfb5` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 260 | `0x124bfb5` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 261 | `0x124bfb5` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 262 | `0x124bfb5` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 263 | `0x124bfb5` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 264 | `0x124bfb5` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 265 | `0x124bfb5` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 266 | `0x124bfb5` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 267 | `0x124bfb5` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 268 | `0x124bfb5` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 269 | `0x124bfb5` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 270 | `0x124bfb5` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 271 | `0x124bfb5` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 272 | `0x124bfb5` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 273 | `0x124bfb5` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 274 | `0x124bfb5` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 275 | `0x124bfb5` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 276 | `0x124bfb5` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 277 | `0x124bfb5` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 278 | `0x124bfb5` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 279 | `0x124bfb5` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 280 | `0x124bfb5` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 281 | `0x124bfb5` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 282 | `0x124bfb5` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 283 | `0x124bfb5` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 284 | `0x124bfb5` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 285 | `0x124bfb5` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 286 | `0x124bfb5` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 287 | `0x124bfb5` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 288 | `0x124bfb5` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 289 | `0x124bfb5` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 290 | `0x124bfb5` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 291 | `0x124bfb5` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 292 | `0x124bfb5` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 293 | `0x124bfb5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| | | | | | |
| 294 | `0x124bfc9` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 295 | `0x124bfcd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0x3d91496...` | Store value to memory address |
| 296 | `0x124bfcd` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x124bfd5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x2005b, 4)` | Store value to memory address |
| | | | | | |
| 298 | `0x124bfdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x100001...` | Store value to memory address |
| 299 | `0x124bfdd` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 300 | `0x124bfdd` | **CAST** | `(unique, 0x100001ee, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x124bfe6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0xc, 4)` | Store value to memory address |
| 302 | `0x124bfe6` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x124bfea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0x124bf50...` | Store value to memory address |
| 304 | `0x124bfea` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 305 | `0x124bfea` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x124bfee` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x124bff1` | **LOAD** | `(unique, 0x100001f2, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 308 | `0x124bff1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x124bff1` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 310 | `0x124bff1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x124bff6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 312 | `0x124bff8` | **INT_XOR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 313 | `0x124bffa` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 314 | `0x124bffa` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Integer addition |
| 315 | `0x124bffa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 316 | `0x124bffa` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x124c000` | **LOAD** | `(unique, 0x100001aa, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 318 | `0x124c000` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 319 | `0x124c000` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f6, 4), (unique, 0xa2...` | Store value to memory address |
| 320 | `0x124c000` | **LOAD** | `(unique, 0x100001ae, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 321 | `0x124c000` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 322 | `0x124c000` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x100001aa, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 323 | `0x124c000` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x100001ae, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 324 | `0x124c000` | **CAST** | `(unique, 0x100001f6, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x124c005` | **CBRANCH** | `` | `(ram, 0x124bff1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x124c00b` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 327 | `0x124c011` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x124c015` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 329 | `0x124c015` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x1c, 4)` | Store value to memory address |
| 330 | `0x124c015` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 331 | `0x124c018` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0x330004c...` | Store value to memory address |
| 332 | `0x124c018` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x124c01c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |
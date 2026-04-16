# P-code Listing: `FUN_00565b70`

> **Function:** `FUN_00565b70` | **Entry:** `0x565b70` | **Total ops:** 118

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00564a20` | `0x564a20` | — | [method.md](../FUN_00564a20_0x564a20/method.md) | No |
| `FUN_0049cce0` | `0x49cce0` | — | [method.md](../FUN_0049cce0_0x49cce0/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0049cf90` | `0x49cf90` | — | [method.md](../FUN_0049cf90_0x49cf90/method.md) | No |
| `FUN_0049cec0` | `0x49cec0` | — | [method.md](../FUN_0049cec0_0x49cec0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| byte | byte | — |
| char | char | — |
| bool | bool | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x565b81` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x565b8c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x565b95` | **COPY** | `(unique, 0x100000af, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x565b9a` | **COPY** | `(unique, 0x100000ab, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x565b9f` | **CALL** | `` | `(ram, 0x564a20, 8), (stack, 0x4, 4), (stack, 0xc, 4), (co...` | Direct function call |
| 5 | `0x565b9f` | **INDIRECT** | `(ram, 0x8cdef0, 2)` | `(ram, 0x8cdef0, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x565b9f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 2)` | `(stack, 0xffffffffffffffb8, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x565baf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x100000d8, 2)` | Signed integer less-than (<) |
| 8 | `0x565baf` | **CBRANCH** | `` | `(ram, 0x565ca6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x565baf` | **CAST** | `(unique, 0x100000d8, 2)` | `(stack, 0xffffffffffffffb8, 2)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x565bbf` | **INT_ZEXT** | `(unique, 0x1000005a, 4)` | `(stack, 0xffffffffffffffb8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x565bc3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x565bd0` | **COPY** | `(unique, 0x100000d4, 4)` | `(unique, 0x1000005a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x565bd4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000005a, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x565bd4` | **MULTIEQUAL** | `(ram, 0x8cdef0, 2)` | `(ram, 0x8cdef0, 2), (ram, 0x8cdef0, 2)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x565bd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x7600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x565bd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100000d4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x565bd4` | **MULTIEQUAL** | `(unique, 0x100000aa, 1)` | `(unique, 0x100000ab, 1), (unique, 0x100000a7, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x565bd4` | **MULTIEQUAL** | `(unique, 0x100000ae, 1)` | `(unique, 0x100000af, 1), (unique, 0x100000ac, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x565bd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffb8, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x565bdb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49cce0, 8), (unique, 0x17200, 4)` | Direct function call |
| 21 | `0x565bdb` | **INDIRECT** | `(ram, 0x8cdef0, 2)` | `(ram, 0x8cdef0, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x565bdb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x565bdb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x565be3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x565be5` | **CBRANCH** | `` | `(ram, 0x565c66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x565be7` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x565be7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x565be7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x565bea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x565bec` | **COPY** | `(unique, 0x100000ad, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x565bf1` | **CBRANCH** | `` | `(ram, 0x565c06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x565bf5` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 33 | `0x565bf5` | **INDIRECT** | `(ram, 0x8cdef0, 2)` | `(ram, 0x8cdef0, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x565bf5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x565bf5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x565bfa` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x565bfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x565bfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x565c01` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 40 | `0x565c01` | **INDIRECT** | `(ram, 0x8cdef0, 2)` | `(ram, 0x8cdef0, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x565c01` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x565c01` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x565c06` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x565c06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x565c06` | **MULTIEQUAL** | `(ram, 0x8cdef0, 2)` | `(ram, 0x8cdef0, 2), (ram, 0x8cdef0, 2)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x565c06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x565c06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x565c06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x565c09` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 50 | `0x565c09` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x565c0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x565c10` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 53 | `0x565c10` | **INDIRECT** | `(ram, 0x8cdef0, 2)` | `(ram, 0x8cdef0, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x565c12` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 55 | `0x565c12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x565c12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x565c15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 58 | `0x565c15` | **INDIRECT** | `(ram, 0x8cdef0, 2)` | `(ram, 0x8cdef0, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x565c15` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x565c18` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 61 | `0x565c18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x565c18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x565c1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 64 | `0x565c1c` | **INDIRECT** | `(ram, 0x8cdef0, 2)` | `(ram, 0x8cdef0, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x565c1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x565c1f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49cf90, 8), (unique, 0x17200, 4)` | Direct function call |
| 67 | `0x565c1f` | **INDIRECT** | `(ram, 0x8cdef0, 2)` | `(ram, 0x8cdef0, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x565c1f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x565c1f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x565c27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x565c2d` | **CBRANCH** | `` | `(ram, 0x565c4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 72 | `0x565c2d` | **INT_ZEXT** | `(register, 0x0, 2)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x565c2d` | **COPY** | `(unique, 0x100000c8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x565c2f` | **INT_SEXT** | `(register, 0x4, 4)` | `(ram, 0x8cdef0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 75 | `0x565c36` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x100000f2, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x565c36` | **CAST** | `(unique, 0x100000f2, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x565c39` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 78 | `0x565c41` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x565c46` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100000f4, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 80 | `0x565c46` | **CBRANCH** | `` | `(ram, 0x565c4a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 81 | `0x565c46` | **COPY** | `(unique, 0x100000cc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 82 | `0x565c46` | **CAST** | `(unique, 0x100000f4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x565c48` | **COPY** | `(unique, 0x100000d0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x565c4a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c8, 4), (unique, 0x100000cc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x565c4e` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 2), (const, 0xff, 2)` | Unsigned integer less-than (<) |
| 86 | `0x565c4e` | **CBRANCH** | `` | `(ram, 0x565c5c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x565c50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0xff, 2)` | Integer equality comparison (==) |
| 88 | `0x565c50` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 89 | `0x565c55` | **CBRANCH** | `` | `(ram, 0x565c5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x565c57` | **COPY** | `(unique, 0x100000a9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x565c5c` | **MULTIEQUAL** | `(unique, 0x100000a8, 1)` | `(unique, 0x100000aa, 1), (unique, 0x100000aa, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x565c5e` | **CALL** | `` | `(ram, 0x49cec0, 8), (unique, 0x17200, 4), (register, 0x1c...` | Direct function call |
| 93 | `0x565c5e` | **INDIRECT** | `(ram, 0x8cdef0, 2)` | `(ram, 0x8cdef0, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x565c5e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x565c5e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x565c66` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x565c66` | **MULTIEQUAL** | `(ram, 0x8cdef0, 2)` | `(ram, 0x8cdef0, 2), (ram, 0x8cdef0, 2)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x565c66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x565c66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x565c66` | **MULTIEQUAL** | `(unique, 0x100000a7, 1)` | `(unique, 0x100000aa, 1), (unique, 0x100000a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x565c66` | **MULTIEQUAL** | `(unique, 0x100000ac, 1)` | `(unique, 0x100000ae, 1), (unique, 0x100000ad, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x565c6e` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x565c71` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Integer subtraction |
| 104 | `0x565c71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x565c7a` | **CBRANCH** | `` | `(ram, 0x565bd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x565c8a` | **CBRANCH** | `` | `(ram, 0x565c95, 1), (unique, 0x100000a7, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x565c8c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x565c94` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 109 | `0x565c94` | **COPY** | `(ram, 0x8cdef0, 2)` | `(ram, 0x8cdef0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x565c9b` | **CBRANCH** | `` | `(ram, 0x565ca6, 1), (unique, 0x100000ac, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x565c9d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x565ca5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 113 | `0x565ca5` | **COPY** | `(ram, 0x8cdef0, 2)` | `(ram, 0x8cdef0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x565ca6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 115 | `0x565ca6` | **MULTIEQUAL** | `(ram, 0x8cdef0, 2)` | `(ram, 0x8cdef0, 2), (ram, 0x8cdef0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x565cab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 117 | `0x565cab` | **COPY** | `(ram, 0x8cdef0, 2)` | `(ram, 0x8cdef0, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |
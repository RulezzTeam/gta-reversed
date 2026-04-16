# P-code Listing: `FUN_00598d80`

> **Function:** `FUN_00598d80` | **Entry:** `0x598d80` | **Total ops:** 231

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
| `FUN_004c4c70` | `0x4c4c70` | — | [method.md](../FUN_004c4c70_0x4c4c70/method.md) | No |
| `FUN_00598690` | `0x598690` | — | [method.md](../FUN_00598690_0x598690/method.md) | No |
| `FUN_00598430` | `0x598430` | — | [method.md](../FUN_00598430_0x598430/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x598d85` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x598d8a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x598d90` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x598d92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x598d9a` | **COPY** | `(stack, 0xffffffffffffdfec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x598da2` | **CBRANCH** | `` | `(ram, 0x598da9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x598da4` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 6 | `0x598da4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x598da7` | **BRANCH** | `` | `(ram, 0x598dae, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x598da9` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x598dae` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x598db4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffe000, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x598dbe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffdfec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x598dca` | **CALL** | `` | `(ram, 0x564a20, 8), (register, 0x0, 4), (const, 0x42c8000...` | Direct function call |
| 13 | `0x598dca` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x598dca` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x598dca` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x598dca` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x598dca` | **INDIRECT** | `(stack, 0xffffffffffffdffc, 4)` | `(stack, 0xffffffffffffdffc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x598dca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x598dd2` | **SUBPIECE** | `(stack, 0xffffffffffffdfec, 2)` | `(stack, 0xffffffffffffdfec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 20 | `0x598dd7` | **COPY** | `(stack, 0xffffffffffffdff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x598ddb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (stack, 0xffffffffffffdfec, 2)` | Signed integer less-than (<) |
| 22 | `0x598ddb` | **CBRANCH** | `` | `(ram, 0x598f14, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x598ddb` | **COPY** | `(unique, 0x10000122, 4)` | `(stack, 0xffffffffffffdff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x598de2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffe000, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x598dea` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x598df0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 27 | `0x598df0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x598df0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x7600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x598df0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x598df0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x598df0` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x598df0` | **MULTIEQUAL** | `(stack, 0xffffffffffffdff4, 4)` | `(stack, 0xffffffffffffdff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x598df0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x598df3` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 35 | `0x598df3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x598df3` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x598df3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x598df7` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 39 | `0x598df7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x598df7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x598dfa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x598dfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 43 | `0x598dfc` | **PTRSUB** | `(unique, 0x100000b5, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x598dfc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b5, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x598e07` | **CBRANCH** | `` | `(ram, 0x598ef6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x598e0d` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 47 | `0x598e0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x598e0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x598e16` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 50 | `0x598e19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (ram, 0xb72914, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x598e1b` | **CBRANCH** | `` | `(ram, 0x598e25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x598e1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x598e1f` | **CBRANCH** | `` | `(ram, 0x598ef6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x598e25` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer addition |
| 55 | `0x598e25` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x598e25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x598e28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x598e2a` | **COPY** | `(stack, 0xffffffffffffdfe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x598e32` | **CBRANCH** | `` | `(ram, 0x598ef6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x598e45` | **INT_MULT** | `(unique, 0x100000c9, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer multiplication |
| 61 | `0x598e45` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000c9, 4), (const, 0xa, 4)` | Integer addition |
| 62 | `0x598e45` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x100000cd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x598e49` | **BRANCH** | `` | `(ram, 0x598e50, 1)` | Unconditional jump to target address |
| 64 | `0x598e49` | **COPY** | `(unique, 0x1000011e, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x598e50` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x598e50` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x598e50` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x598e50` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x598e50` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x598e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfe8, 4)` | `(stack, 0xffffffffffffdfe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x598e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x598e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffdff0, 4)` | `(unique, 0x1000011e, 4), (stack, 0xffffffffffffdff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x598e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffdff4, 4)` | `(stack, 0xffffffffffffdff4, 4), (stack, 0xffffffffffffdff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x598e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffdffc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffdffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x598e50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x598e55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c4c70, 8), (stack, 0xffffffffffffdfe8, 4)` | Direct function call |
| 77 | `0x598e55` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x598e55` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x598e55` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x598e55` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x598e55` | **INDIRECT** | `(stack, 0xffffffffffffdff4, 4)` | `(stack, 0xffffffffffffdff4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x598e55` | **INDIRECT** | `(stack, 0xffffffffffffdffc, 4)` | `(stack, 0xffffffffffffdffc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x598e55` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x598e5c` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 85 | `0x598e5c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x598e5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 87 | `0x598e5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x598e60` | **CBRANCH** | `` | `(ram, 0x598edd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 89 | `0x598e60` | **COPY** | `(unique, 0x10000102, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x598e62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x598e6b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x598690, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 92 | `0x598e6b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x598e6b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x598e6b` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x598e6b` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x598e6b` | **INDIRECT** | `(stack, 0xffffffffffffdff4, 4)` | `(stack, 0xffffffffffffdff4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x598e6b` | **INDIRECT** | `(stack, 0xffffffffffffdffc, 4)` | `(stack, 0xffffffffffffdffc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x598e6b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x598e70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x598e72` | **CBRANCH** | `` | `(ram, 0x598edd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 101 | `0x598e72` | **COPY** | `(unique, 0x10000106, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x598e76` | **COPY** | `(unique, 0x100000b4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x598e7b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 104 | `0x598e7b` | **CBRANCH** | `` | `(ram, 0x598eb6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x598e7b` | **COPY** | `(unique, 0x1000010e, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x598e7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 107 | `0x598e89` | **COPY** | `(unique, 0x100000fa, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 108 | `0x598e89` | **COPY** | `(unique, 0x100000fe, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x598e90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 110 | `0x598e90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 111 | `0x598e90` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000fa, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x598e90` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000fe, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x598e90` | **MULTIEQUAL** | `(unique, 0x100000b3, 1)` | `(unique, 0x100000b4, 1), (unique, 0x100000b1, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x598e92` | **CBRANCH** | `` | `(ram, 0x598ea4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x598e94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x598e94` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x598e97` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer addition |
| 118 | `0x598e97` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x598e97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x598e9a` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(register, 0x0, 4), (const, 0x11, 4)` | Integer addition |
| 121 | `0x598e9a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x598e9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 123 | `0x598e9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x598e9d` | **CBRANCH** | `` | `(ram, 0x598ea4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x598e9f` | **COPY** | `(unique, 0x100000b2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x598ea4` | **MULTIEQUAL** | `(unique, 0x100000b1, 1)` | `(unique, 0x100000b3, 1), (unique, 0x100000b3, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x598ea4` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x598ea7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 129 | `0x598ea7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x598ea8` | **CBRANCH** | `` | `(ram, 0x598e90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x598eb4` | **CBRANCH** | `` | `(ram, 0x598edd, 1), (unique, 0x100000b1, 1)` | Conditional branch based on boolean condition |
| 132 | `0x598eb4` | **COPY** | `(unique, 0x1000010a, 4)` | `(stack, 0xffffffffffffdff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x598eb6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000010e, 4), (unique, 0x1000010a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x598ebd` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0xc, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 135 | `0x598ebd` | **CBRANCH** | `` | `(ram, 0x598edd, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x598ebf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 137 | `0x598ec6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 138 | `0x598ec6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x598ec6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x598ec6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x598ec9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 142 | `0x598ec9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x598ec9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x598ec9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x598ecc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (stack, 0xfffffff...` | Store value to memory address |
| 146 | `0x598ecc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x598ecc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x598ece` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 149 | `0x598ece` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x598ece` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x598ece` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x598ed5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000014a, 4), (const, 0x0, 1)` | Store value to memory address |
| 153 | `0x598ed5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x598ed5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x598ed5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x598ed5` | **CAST** | `(unique, 0x1000014a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x598ed9` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 158 | `0x598eda` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x598edd` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x598edd` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000106, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x598edd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x598edd` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x598edd` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x598edd` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x598edd` | **MULTIEQUAL** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (stack, 0xffffffffffffdff...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x598edd` | **MULTIEQUAL** | `(stack, 0xffffffffffffdff4, 4)` | `(stack, 0xffffffffffffdff4, 4), (stack, 0xffffffffffffdff...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x598edd` | **MULTIEQUAL** | `(stack, 0xffffffffffffdffc, 4)` | `(stack, 0xffffffffffffdffc, 4), (stack, 0xffffffffffffdff...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x598edd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x598ee5` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(stack, 0xffffffffffffdffc, 4), (const, 0xd, 4)` | Integer addition |
| 170 | `0x598ee5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x598ee5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 172 | `0x598ee5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x598ee9` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffdfe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 174 | `0x598ef0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10000152, 4)` | Signed integer less-than (<) |
| 175 | `0x598ef0` | **CBRANCH** | `` | `(ram, 0x598e4b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 176 | `0x598ef0` | **CAST** | `(unique, 0x10000152, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x598ef6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x598ef6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x598ef6` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x598ef6` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x598ef6` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x598ef6` | **MULTIEQUAL** | `(stack, 0xffffffffffffdff4, 4)` | `(stack, 0xffffffffffffdff4, 4), (stack, 0xffffffffffffdff...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x598ef6` | **MULTIEQUAL** | `(stack, 0xffffffffffffdffc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x598ef6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x598efa` | **INT_SEXT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffdfec, 2)` | Sign-extend integer to a larger bit-width |
| 186 | `0x598efa` | **SUBPIECE** | `(stack, 0xffffffffffffdfec, 2)` | `(stack, 0xffffffffffffdfec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 187 | `0x598eff` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffdff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 188 | `0x598f00` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x598f0d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 190 | `0x598f0d` | **CBRANCH** | `` | `(ram, 0x598df0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 191 | `0x598f0d` | **COPY** | `(unique, 0x10000126, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x598f14` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x598f14` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x598f14` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x598f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x598f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffdff0, 4)` | `(unique, 0x10000122, 4), (unique, 0x10000126, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x598f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffdff4, 4)` | `(stack, 0xffffffffffffdff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x598f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffdffc, 4)` | `(stack, 0xffffffffffffdffc, 4), (stack, 0xffffffffffffdff...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x598f14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x598f16` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 201 | `0x598f16` | **CBRANCH** | `` | `(ram, 0x598f39, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 202 | `0x598f16` | **COPY** | `(unique, 0x1000011a, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x598f21` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x598f21` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000011a, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x598f21` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x598f21` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x598f21` | **MULTIEQUAL** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (stack, 0xffffffffffffdfe...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x598f21` | **MULTIEQUAL** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (stack, 0xffffffffffffdff...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x598f21` | **MULTIEQUAL** | `(stack, 0xffffffffffffdff4, 4)` | `(stack, 0xffffffffffffdff4, 4), (stack, 0xffffffffffffdff...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x598f21` | **MULTIEQUAL** | `(stack, 0xffffffffffffdffc, 4)` | `(stack, 0xffffffffffffdffc, 4), (stack, 0xffffffffffffdff...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x598f21` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x598f2e` | **CALL** | `` | `(ram, 0x598430, 8), (register, 0x18, 4), (stack, 0x8, 4)` | Direct function call |
| 213 | `0x598f2e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x598f2e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x598f2e` | **INDIRECT** | `(stack, 0xffffffffffffdfec, 4)` | `(stack, 0xffffffffffffdfec, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x598f2e` | **INDIRECT** | `(stack, 0xffffffffffffdff0, 4)` | `(stack, 0xffffffffffffdff0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x598f2e` | **INDIRECT** | `(stack, 0xffffffffffffdff4, 4)` | `(stack, 0xffffffffffffdff4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x598f2e` | **INDIRECT** | `(stack, 0xffffffffffffdffc, 4)` | `(stack, 0xffffffffffffdffc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x598f2e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x598f33` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x598f36` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 222 | `0x598f36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 223 | `0x598f37` | **CBRANCH** | `` | `(ram, 0x598f21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 224 | `0x598f37` | **COPY** | `(unique, 0x10000116, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x598f39` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x598f39` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x598f3b` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x598f44` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 229 | `0x598f44` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 230 | `0x598f44` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
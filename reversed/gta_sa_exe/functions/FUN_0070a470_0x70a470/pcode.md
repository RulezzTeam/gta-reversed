# P-code Listing: `FUN_0070a470`

> **Function:** `FUN_0070a470` | **Entry:** `0x70a470` | **Total ops:** 163

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007086b0` | `0x7086b0` | — | [method.md](../FUN_007086b0_0x7086b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70a474` | **LOAD** | `(unique, 0x10000198, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x70a474` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x70a479` | **INT_NOTEQUAL** | `(unique, 0x1000017d, 1)` | `(unique, 0x10000179, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x70a47b` | **CBRANCH** | `` | `(ram, 0x70a624, 1), (unique, 0x1000017d, 1)` | Conditional branch based on boolean condition |
| 4 | `0x70a47b` | **MULTIEQUAL** | `(unique, 0x10000179, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x70a47b` | **MULTIEQUAL** | `(unique, 0x1000017e, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x1000017e, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x70a47b` | **MULTIEQUAL** | `(unique, 0x10000182, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000182, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x70a47b` | **MULTIEQUAL** | `(unique, 0x10000186, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000186, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x70a47b` | **MULTIEQUAL** | `(unique, 0x1000018a, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x1000018a, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x70a47b` | **MULTIEQUAL** | `(unique, 0x1000018e, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x1000018e, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x70a47b` | **MULTIEQUAL** | `(unique, 0x10000190, 4)` | `(ram, 0xb72914, 4), (unique, 0x10000190, 4), (ram, 0xb729...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x70a4a0` | **LOAD** | `(unique, 0x1000019c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000179, 4)` | Load value from memory address |
| 12 | `0x70a4a0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x70a4a2` | **LOAD** | `(unique, 0x100001a0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x70a4a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x70a4a2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x70a4ab` | **LOAD** | `(unique, 0x10000194, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x70a4ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x1000018e, 2)` | Integer inequality comparison (!=) |
| 18 | `0x70a4ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x70a4ab` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000194, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 20 | `0x70a4b3` | **CBRANCH** | `` | `(ram, 0x70a614, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x70a4b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a4, 4), (unique, 0x10...` | Store value to memory address |
| 22 | `0x70a4b9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x10000190, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x70a4b9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000018e, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x70a4b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x70a4b9` | **CAST** | `(unique, 0x100001a4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x70a4bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001a8, 4)` | Load value from memory address |
| 27 | `0x70a4bd` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x70a4bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x70a4bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x70a4bd` | **CAST** | `(unique, 0x100001a8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x70a4c1` | **CBRANCH** | `` | `(ram, 0x70a614, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x70a4c7` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x100001ac, 4), (const, 0x1e, 4)` | Integer addition |
| 33 | `0x70a4c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x70a4c7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0x70a4c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x70a4c7` | **CAST** | `(unique, 0x100001ac, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 37 | `0x70a4c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x70a4cb` | **CBRANCH** | `` | `(ram, 0x70a614, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x70a4d1` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x100001b4, 4), (const, 0x2f, 4)` | Integer addition |
| 40 | `0x70a4d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x70a4d1` | **CAST** | `(unique, 0x100001b4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 42 | `0x70a4d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x70a4da` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 44 | `0x70a4dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (ram, 0xb72914, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x70a4df` | **CBRANCH** | `` | `(ram, 0x70a4e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x70a4e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x70a4e3` | **CBRANCH** | `` | `(ram, 0x70a614, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x70a4e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x70a4e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x70a4ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x70a4ee` | **CBRANCH** | `` | `(ram, 0x70a503, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x70a4f2` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 53 | `0x70a4f2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x70a4f2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x70a4f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000018a, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x70a4f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000186, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x70a4f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000182, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x70a4f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000017e, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x70a4f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x70a4f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x70a4fe` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 62 | `0x70a4fe` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x70a4fe` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x70a4fe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x70a4fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x70a4fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x70a4fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x70a503` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x70a503` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x70a503` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x70a503` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000018a, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x70a503` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000186, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x70a503` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000182, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x70a503` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000017e, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x70a503` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x70a506` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 77 | `0x70a506` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x70a506` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x70a511` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f7851ec, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 80 | `0x70a514` | **CBRANCH** | `` | `(ram, 0x70a614, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x70a51a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 82 | `0x70a51c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x70a523` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 84 | `0x70a523` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x70a523` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 86 | `0x70a523` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x70a523` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x70a523` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x70a523` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x70a523` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x70a523` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x70a523` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x70a52a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point less-than |
| | | | | | |
| 94 | `0x70a533` | **CBRANCH** | `` | `(ram, 0x70a614, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x70a543` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 96 | `0x70a546` | **CBRANCH** | `` | `(ram, 0x70a614, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x70a550` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point less-than |
| | | | | | |
| 98 | `0x70a559` | **CBRANCH** | `` | `(ram, 0x70a614, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x70a569` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 100 | `0x70a56c` | **CBRANCH** | `` | `(ram, 0x70a614, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x70a572` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x70a572` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x70a575` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x70a577` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 105 | `0x70a577` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x70a57a` | **CBRANCH** | `` | `(ram, 0x70a57f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x70a57c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x70a57f` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001c8, 4), (const, 0x22, 4)` | Integer addition |
| 109 | `0x70a57f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x70a57f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 111 | `0x70a57f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x70a57f` | **CAST** | `(unique, 0x100001c8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 113 | `0x70a57f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x70a583` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(stack, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 115 | `0x70a583` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x70a583` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x70a586` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 118 | `0x70a586` | **PTRSUB** | `(unique, 0x1000013c, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x70a586` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000013c, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x70a58d` | **FLOAT_SUB** | `(unique, 0x1000007b, 4)` | `(unique, 0xa900, 4), (stack, 0x3c, 4)` | Floating-point subtraction |
| | | | | | |
| 121 | `0x70a591` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 122 | `0x70a591` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x70a591` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x70a594` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 125 | `0x70a594` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x70a594` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x70a597` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x70a597` | **FLOAT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0xa900, 4), (unique, 0x100001dc, 4)` | Floating-point addition |
| 129 | `0x70a597` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x70a597` | **CAST** | `(unique, 0x100001dc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x70a59e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000007b, 4), (unique, 0x10000083, 4)` | Floating-point less-than |
| | | | | | |
| 132 | `0x70a5a1` | **CBRANCH** | `` | `(ram, 0x70a614, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x70a5a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x70a5a5` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 135 | `0x70a5a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x70a5a8` | **CBRANCH** | `` | `(ram, 0x70a5ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x70a5aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x70a5ad` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 139 | `0x70a5ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x70a5ad` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x70a5ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x70a5b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x70a5b0` | **FLOAT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0xa900, 4), (unique, 0x100001e8, 4)` | Floating-point addition |
| 144 | `0x70a5b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x70a5b0` | **CAST** | `(unique, 0x100001e8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x70a5b3` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(stack, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 147 | `0x70a5b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x70a5b3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000009b, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 149 | `0x70a5b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x70a5bb` | **CBRANCH** | `` | `(ram, 0x70a614, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x70a60c` | **CALL** | `` | `(ram, 0x7086b0, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| 152 | `0x70a60c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x70a60c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x70a60c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x70a60c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x70a60c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x70a60c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x70a624` | **COPY** | `(ram, 0xb72914, 4)` | `(unique, 0x10000190, 4)` | Direct copy/assignment of a value |
| 159 | `0x70a624` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000018e, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x70a627` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 161 | `0x70a627` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 162 | `0x70a627` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
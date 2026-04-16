# P-code Listing: `FUN_00613a00`

> **Function:** `FUN_00613a00` | **Entry:** `0x613a00` | **Total ops:** 194

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_00611900` | `0x611900` | — | [method.md](../FUN_00611900_0x611900/method.md) | No |
| `thunk_FUN_01563a50` | `0x407d20` | — | [method.md](../thunk_FUN_01563a50_0x407d20/method.md) | No |
| `thunk_FUN_0156cd70` | `0x407d40` | — | [method.md](../thunk_FUN_0156cd70_0x407d40/method.md) | No |
| `FUN_00612f90` | `0x612f90` | — | [method.md](../FUN_00612f90_0x612f90/method.md) | No |
| `FUN_005de5a0` | `0x5de5a0` | — | [method.md](../FUN_005de5a0_0x5de5a0/method.md) | No |
| `FUN_00613260` | `0x613260` | — | [method.md](../FUN_00613260_0x613260/method.md) | No |
| `thunk_FUN_004018c3` | `0x612710` | — | [method.md](../thunk_FUN_004018c3_0x612710/method.md) | No |
| `FUN_0064f190` | `0x64f190` | — | [method.md](../FUN_0064f190_0x64f190/method.md) | No |
| `thunk_FUN_004067f2` | `0x650280` | — | [method.md](../thunk_FUN_004067f2_0x650280/method.md) | No |
| `FUN_00611570` | `0x611570` | — | [method.md](../FUN_00611570_0x611570/method.md) | No |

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
| 0 | `0x613a06` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x613a0d` | **COPY** | `(unique, 0x100000c1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x613a0f` | **CALL** | `` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 3 | `0x613a0f` | **INDIRECT** | `(ram, 0xa9b0e4, 4)` | `(ram, 0xa9b0e4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x613a18` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x613a18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x613a18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x613a1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x613a20` | **CBRANCH** | `` | `(ram, 0x613a27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x613a22` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 10 | `0x613a22` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x613a25` | **BRANCH** | `` | `(ram, 0x613a2a, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x613a27` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x613a27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x613a2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 15 | `0x613a2a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x613a2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x613a2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x613a2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x613a2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x613a36` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 21 | `0x613a36` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x613a36` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x613a36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x613a43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x611900, 8), (register, 0x4, 4)` | Direct function call |
| 25 | `0x613a43` | **INDIRECT** | `(ram, 0xa9b0e4, 4)` | `(ram, 0xa9b0e4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x613a43` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x613a43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x613a43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x613a48` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 30 | `0x613a4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x613a51` | **CBRANCH** | `` | `(ram, 0x613a68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x613a53` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 33 | `0x613a55` | **CBRANCH** | `` | `(ram, 0x613a68, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x613a5a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 35 | `0x613a5a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000118, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 36 | `0x613a5a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 37 | `0x613a5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 38 | `0x613a5a` | **PTRSUB** | `(unique, 0x10000118, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x613a62` | **CBRANCH** | `` | `(ram, 0x613b43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x613a68` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 41 | `0x613a68` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x613a68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x613a83` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 44 | `0x613a8a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x613a8f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x613a91` | **BRANCH** | `` | `(ram, 0x613b76, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x613a96` | **COPY** | `(register, 0x18, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x613a9b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x613aa0` | **BRANCH** | `` | `(ram, 0x613b76, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x613aa5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x613aaa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x613aaf` | **BRANCH** | `` | `(ram, 0x613b76, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x613ab4` | **COPY** | `(register, 0x18, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x613ab9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x613abe` | **BRANCH** | `` | `(ram, 0x613b76, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x613ac3` | **COPY** | `(register, 0x18, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x613ac8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x613acd` | **BRANCH** | `` | `(ram, 0x613b76, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x613ad2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x613ad7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407d20, 8)` | Direct function call |
| 61 | `0x613ad7` | **INDIRECT** | `(ram, 0xa9b0e4, 4)` | `(ram, 0xa9b0e4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x613ad7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x613ad7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x613ad7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x613adc` | **BRANCH** | `` | `(ram, 0x613b4d, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x613ade` | **COPY** | `(register, 0x18, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x613ae3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407d40, 8)` | Direct function call |
| 68 | `0x613ae3` | **INDIRECT** | `(ram, 0xa9b0e4, 4)` | `(ram, 0xa9b0e4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x613ae3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x613ae3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x613ae3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x613ae8` | **BRANCH** | `` | `(ram, 0x613b4d, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x613afc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x612f90, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 74 | `0x613afc` | **INDIRECT** | `(ram, 0xa9b0e4, 4)` | `(ram, 0xa9b0e4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x613afc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x613afc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x613afc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x613b04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x613b07` | **CBRANCH** | `` | `(ram, 0x613b43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x613b0f` | **COPY** | `(unique, 0x100000c4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x613b14` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0xc, 4), (const, 0xe, 4)` | Signed integer less-than (<) |
| 82 | `0x613b14` | **CBRANCH** | `` | `(ram, 0x613b2c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x613b19` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x17, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 84 | `0x613b19` | **CBRANCH** | `` | `(ram, 0x613b2c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x613b1b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xfffffff9, 4)` | Integer addition |
| | | | | | |
| 86 | `0x613b1e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0xfffffff2, 4)` | Integer addition |
| | | | | | |
| 87 | `0x613b22` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5de5a0, 8), (register, 0x0, 4)` | Direct function call |
| 88 | `0x613b22` | **INDIRECT** | `(ram, 0xa9b0e4, 4)` | `(ram, 0xa9b0e4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x613b22` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x613b22` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x613b22` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x613b2a` | **BRANCH** | `` | `(ram, 0x613b4d, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x613b32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x613260, 8), (stack, 0x14, 4), (stack, 0x4, 4)` | Direct function call |
| 94 | `0x613b32` | **INDIRECT** | `(ram, 0xa9b0e4, 4)` | `(ram, 0xa9b0e4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x613b32` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x613b32` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x613b32` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x613b3a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 99 | `0x613b3c` | **CBRANCH** | `` | `(ram, 0x613b43, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x613b3e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 101 | `0x613b3e` | **MULTIEQUAL** | `(unique, 0x100000c2, 1)` | `(unique, 0x100000c4, 1), (unique, 0x100000c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x613b3e` | **MULTIEQUAL** | `(ram, 0xa9b0e4, 4)` | `(ram, 0xa9b0e4, 4), (ram, 0xa9b0e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x613b3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x613b3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x613b3e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x613b43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 107 | `0x613b43` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x613b43` | **MULTIEQUAL** | `(unique, 0x100000c3, 1)` | `(unique, 0x100000c1, 1), (unique, 0x100000c4, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x613b43` | **MULTIEQUAL** | `(ram, 0xa9b0e4, 4)` | `(ram, 0xa9b0e4, 4), (ram, 0xa9b0e4, 4), (ram, 0xa9b0e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x613b43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x613b43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x613b43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x613b43` | **PTRSUB** | `(unique, 0x10000120, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x613b43` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000120, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x613b4a` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 116 | `0x613b4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x613b4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x613b4d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 119 | `0x613b4d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x613b4d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x17200, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x613b4d` | **MULTIEQUAL** | `(unique, 0x100000c0, 1)` | `(unique, 0x100000c4, 1), (unique, 0x100000c3, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x613b4d` | **MULTIEQUAL** | `(ram, 0xa9b0e4, 4)` | `(ram, 0xa9b0e4, 4), (ram, 0xa9b0e4, 4), (ram, 0xa9b0e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x613b4d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x613b4d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x613b4d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x613b4f` | **CBRANCH** | `` | `(ram, 0x613b56, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x613b51` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x613b56` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x613b58` | **CBRANCH** | `` | `(ram, 0x613b76, 1), (unique, 0x10000115, 1)` | Conditional branch based on boolean condition |
| 130 | `0x613b58` | **BOOL_NEGATE** | `(unique, 0x10000115, 1)` | `(unique, 0x100000c0, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 131 | `0x613b5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 132 | `0x613b5a` | **PTRSUB** | `(unique, 0x1000011c, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x613b5a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000011c, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x613b61` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 135 | `0x613b61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x613b61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x613b64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x613b66` | **CBRANCH** | `` | `(ram, 0x613b76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x613b6e` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(ram, 0xa9b0e4, 4), (const, 0x28, 4)` | Integer addition |
| 140 | `0x613b6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x613b6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x613b71` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x613b76` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x613b76` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x613b76` | **MULTIEQUAL** | `(ram, 0xa9b0e4, 4)` | `(ram, 0xa9b0e4, 4), (ram, 0xa9b0e4, 4), (ram, 0xa9b0e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x613b76` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x613b76` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x613b76` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x613b78` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x613b7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x612710, 8), (register, 0x18, 4), (register, 0x0, ...` | Direct function call |
| 151 | `0x613b7f` | **INDIRECT** | `(ram, 0xa9b0e4, 4)` | `(ram, 0xa9b0e4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x613b7f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x613b7f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x613b7f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x613b8d` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 156 | `0x613b8f` | **CBRANCH** | `` | `(ram, 0x613b95, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x613b91` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x613b93` | **BRANCH** | `` | `(ram, 0x613b9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x613b97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64f190, 8), (stack, 0x4, 4), (stack, 0x10, 4)` | Direct function call |
| 160 | `0x613b97` | **INDIRECT** | `(ram, 0xa9b0e4, 4)` | `(ram, 0xa9b0e4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x613b97` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x613b97` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x613b97` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x613b9f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x613b9f` | **MULTIEQUAL** | `(ram, 0xa9b0e4, 4)` | `(ram, 0xa9b0e4, 4), (ram, 0xa9b0e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x613b9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x613b9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x613b9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x613ba7` | **CALL** | `` | `(ram, 0x650280, 8), (register, 0x0, 4), (stack, 0x4, 4), ...` | Direct function call |
| 170 | `0x613ba7` | **INDIRECT** | `(ram, 0xa9b0e4, 4)` | `(ram, 0xa9b0e4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x613ba7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x613ba7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x613ba7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x613bb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 175 | `0x613bb5` | **CBRANCH** | `` | `(ram, 0x613bd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x613bba` | **CALL** | `` | `(ram, 0x611570, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 177 | `0x613bba` | **INDIRECT** | `(ram, 0xa9b0e4, 4)` | `(ram, 0xa9b0e4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x613bba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x613bba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x613bba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x613bc2` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x0, 4), (const, 0x598, 4)` | Integer addition |
| 182 | `0x613bc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x14, 4)` | Store value to memory address |
| 183 | `0x613bc2` | **INDIRECT** | `(ram, 0xa9b0e4, 4)` | `(ram, 0xa9b0e4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x613bc2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x613bcc` | **CALL** | `` | `(ram, 0x611570, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 186 | `0x613bcc` | **INDIRECT** | `(ram, 0xa9b0e4, 4)` | `(ram, 0xa9b0e4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x613bcc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x613bcc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x613bcc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x613bd4` | **MULTIEQUAL** | `(ram, 0xa9b0e4, 4)` | `(ram, 0xa9b0e4, 4), (ram, 0xa9b0e4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x613bd5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x613bdc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 193 | `0x613bdc` | **COPY** | `(ram, 0xa9b0e4, 4)` | `(ram, 0xa9b0e4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
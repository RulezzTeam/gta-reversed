# P-code Listing: `FUN_0063c340`

> **Function:** `FUN_0063c340` | **Entry:** `0x63c340` | **Total ops:** 135

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a390` | `0x61a390` | — | [method.md](../FUN_0061a390_0x61a390/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_0064fbb0` | `0x64fbb0` | — | [method.md](../FUN_0064fbb0_0x64fbb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| void * | void | — |
| byte | byte | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63c340` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x63c342` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x841823, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x63c34d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x63c34d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x63c361` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 5 | `0x63c361` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000c9, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x63c361` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x63c361` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x63c361` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x63c361` | **COPY** | `(unique, 0x100000c9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x63c370` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 11 | `0x63c370` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x63c370` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x63c373` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000006...` | Store value to memory address |
| 14 | `0x63c373` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x63c373` | **PTRSUB** | `(unique, 0x1000006d, 4)` | `(const, 0x0, 4), (const, 0x86e904, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x63c379` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x63c379` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x63c379` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x63c37c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x63c37c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x63c37c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x63c37f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x63c37f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x63c37f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x63c382` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x63c382` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x63c382` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x63c385` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000cd, 4), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x63c385` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x63c385` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x63c385` | **CAST** | `(unique, 0x100000cd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x63c388` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000d1, 4), (const, 0x1d, 4)` | Integer addition |
| 33 | `0x63c388` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x63c388` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x63c388` | **CAST** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 36 | `0x63c388` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x63c38b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x63c38e` | **INT_AND** | `(register, 0x4, 1)` | `(stack, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 39 | `0x63c391` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x63c391` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x63c391` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x63c394` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x63c394` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x63c394` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x63c397` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x63c397` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x63c397` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x63c39a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d9, 4), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x63c39a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x63c39a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x63c39a` | **CAST** | `(unique, 0x100000d9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x63c39d` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000dd, 4), (const, 0x59, 4)` | Integer addition |
| 53 | `0x63c39d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x63c39d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x63c39d` | **CAST** | `(unique, 0x100000dd, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 56 | `0x63c39d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x63c3a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000e5, 4)` | Load value from memory address |
| 58 | `0x63c3a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x63c3a0` | **CAST** | `(unique, 0x100000e5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x63c3a3` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 61 | `0x63c3a6` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 62 | `0x63c3a9` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xcb, 1)` | Bitwise AND |
| | | | | | |
| 63 | `0x63c3ac` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 64 | `0x63c3ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e9, 4), (register, 0x...` | Store value to memory address |
| 65 | `0x63c3ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x63c3ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x63c3ae` | **CAST** | `(unique, 0x100000e9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x63c3b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x63c3b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x63c3b5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x63c3b9` | **CBRANCH** | `` | `(ram, 0x63c3c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x63c3bc` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 73 | `0x63c3bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x63c3bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x63c3bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x63c3bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x63c3c1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x63c3c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x63c3c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x63c3c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x63c3c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x63c3c7` | **CBRANCH** | `` | `(ram, 0x63c414, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x63c3cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x1c, 4)` | Direct function call |
| 84 | `0x63c3cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x63c3cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x63c3cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x63c3cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x63c3d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x63c3d9` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 90 | `0x63c3d9` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 91 | `0x63c3de` | **CBRANCH** | `` | `(ram, 0x63c40f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x63c3e0` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 93 | `0x63c3e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x63c3e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x63c3e3` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 96 | `0x63c3e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x63c3e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x63c3e9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x63c3f0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x63c3f8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x63c400` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x63c408` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64fbb0, 8), (unique, 0x7600, 4), (const, 0x0, 4),...` | Direct function call |
| 103 | `0x63c408` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x63c408` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x63c408` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x63c408` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x63c408` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x63c408` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x63c408` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x63c40d` | **BRANCH** | `` | `(ram, 0x63c411, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x63c40f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x63c411` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 113 | `0x63c411` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x63c411` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x63c411` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x63c414` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000f5, 4)` | Load value from memory address |
| 117 | `0x63c414` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x63c414` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x63c414` | **CAST** | `(unique, 0x100000f5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x63c41b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfc, 1)` | Bitwise AND |
| | | | | | |
| 121 | `0x63c41d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f9, 4), (register, 0x...` | Store value to memory address |
| 122 | `0x63c41d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x63c41d` | **CAST** | `(unique, 0x100000f9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x63c420` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 125 | `0x63c420` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x63c423` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 127 | `0x63c423` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x63c426` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 129 | `0x63c426` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x63c42a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 131 | `0x63c42a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x63c435` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x63c43f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 134 | `0x63c43f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
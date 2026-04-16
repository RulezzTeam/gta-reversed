# P-code Listing: `FUN_0065a240`

> **Function:** `FUN_0065a240` | **Entry:** `0x65a240` | **Total ops:** 115

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0063c340` | `0x63c340` | — | [method.md](../FUN_0063c340_0x63c340/method.md) | No |
| `FUN_0061a3b0` | `0x61a3b0` | — | [method.md](../FUN_0061a3b0_0x61a3b0/method.md) | No |
| `FUN_0063ce00` | `0x63ce00` | — | [method.md](../FUN_0063ce00_0x63ce00/method.md) | No |
| `FUN_0063cb10` | `0x63cb10` | — | [method.md](../FUN_0063cb10_0x63cb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65a246` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x65a248` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x843eac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x65a24d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x65a24d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x65a24d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x65a24d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x65a24d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x65a25f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2c6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x65a265` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x2c7, 4)` | Signed integer less-than (<) |
| 9 | `0x65a265` | **CBRANCH** | `` | `(ram, 0x65a359, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x65a26b` | **CBRANCH** | `` | `(ram, 0x65a30a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x65a271` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x6d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x65a274` | **CBRANCH** | `` | `(ram, 0x65a2c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x65a276` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x65a27c` | **CBRANCH** | `` | `(ram, 0x65a36b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x65a284` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x60, 4)` | Direct function call |
| 16 | `0x65a284` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000dd, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x65a284` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x65a284` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x65a284` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x65a284` | **COPY** | `(unique, 0x100000dd, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x65a290` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x65a292` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x65a29a` | **CBRANCH** | `` | `(ram, 0x65a369, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x65a2a0` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 25 | `0x65a2a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x65a2a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x65a2aa` | **CALL** | `(unique, 0x10000101, 4)` | `(ram, 0x63c340, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 28 | `0x65a2aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x65a2aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x65a2aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x65a2aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x65a2aa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x65a2b3` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x65a2bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x65a2bf` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x65a2c4` | **CALL** | `(unique, 0x100000f5, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 37 | `0x65a2c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000d9, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x65a2c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x65a2c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x65a2c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x65a2c4` | **COPY** | `(unique, 0x100000d9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 42 | `0x65a2c4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x65a2d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x65a2d4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x65a2dc` | **CBRANCH** | `` | `(ram, 0x65a369, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x65a2e2` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 47 | `0x65a2e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x65a2e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x65a2e7` | **CALL** | `` | `(ram, 0x61a3b0, 8)` | Direct function call |
| 50 | `0x65a2e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x65a2e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x65a2e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x65a2e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x65a2ec` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100000b...` | Store value to memory address |
| 55 | `0x65a2ec` | **PTRSUB** | `(unique, 0x100000b8, 4)` | `(const, 0x0, 4), (const, 0x86f5d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x65a2f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 57 | `0x65a2f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x65a2f5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x65a2fb` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x65a307` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x65a307` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x65a30c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 63 | `0x65a30c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000d5, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x65a30c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x65a30c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x65a30c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x65a30c` | **COPY** | `(unique, 0x100000d5, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x65a318` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x65a31a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x65a322` | **CBRANCH** | `` | `(ram, 0x65a369, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x65a324` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 72 | `0x65a324` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x65a324` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x65a327` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 75 | `0x65a327` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x65a327` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x65a33a` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 78 | `0x65a341` | **CALL** | `(unique, 0x100000f1, 4)` | `(ram, 0x63ce00, 8), (unique, 0x17200, 4), (register, 0x8,...` | Direct function call |
| 79 | `0x65a341` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x65a341` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x65a341` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x65a341` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x65a341` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x65a34a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x65a356` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 86 | `0x65a356` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x65a359` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2c7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x65a35f` | **CBRANCH** | `` | `(ram, 0x65a37e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x65a36b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x65a36b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x65a36f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x65a37b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 93 | `0x65a37b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x65a380` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x24, 4)` | Direct function call |
| 95 | `0x65a380` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000d1, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x65a380` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x65a380` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x65a380` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x65a380` | **COPY** | `(unique, 0x100000d1, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x65a38c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x65a38e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x65a396` | **CBRANCH** | `` | `(ram, 0x65a369, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x65a398` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 104 | `0x65a398` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x65a398` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x65a3a5` | **CALL** | `(unique, 0x100000e5, 4)` | `(ram, 0x63cb10, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 107 | `0x65a3a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x65a3a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x65a3a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x65a3a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x65a3a5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x65a3af` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x65a3ba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 114 | `0x65a3ba` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
# P-code Listing: `FUN_004a96b6`

> **Function:** `FUN_004a96b6` | **Entry:** `0x4a96b6` | **Total ops:** 190

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f18a0` | `0x7f18a0` | — | [method.md](../FUN_007f18a0_0x7f18a0/method.md) | No |
| `FUN_004a9500` | `0x4a9500` | — | [method.md](../FUN_004a9500_0x4a9500/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_004aaf00` | `0x4aaf00` | — | [method.md](../FUN_004aaf00_0x4aaf00/method.md) | No |
| `FUN_004aa750` | `0x4aa750` | — | [method.md](../FUN_004aa750_0x4aa750/method.md) | No |
| `FUN_004a8df0` | `0x4a8df0` | — | [method.md](../FUN_004a8df0_0x4a8df0/method.md) | No |
| `FUN_0049ea50` | `0x49ea50` | — | [method.md](../FUN_0049ea50_0x49ea50/method.md) | No |
| `FUN_004aa6f0` | `0x4aa6f0` | — | [method.md](../FUN_004aa6f0_0x4aa6f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a96b6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4a96b8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8398ab, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4a96bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4a96cd` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4a96cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x4a96d3` | **CBRANCH** | `` | `(ram, 0x4a975a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4a96de` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xa9af08, 4), (const, 0x4, 4)` | Integer multiplication |
| 7 | `0x4a96de` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 8 | `0x4a96de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000120, 4)` | Load value from memory address |
| 9 | `0x4a96de` | **PTRSUB** | `(unique, 0x100000c9, 4)` | `(const, 0x0, 4), (const, 0xa9af0c, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a96de` | **CAST** | `(unique, 0x10000120, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4a96e5` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xa9af08, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 12 | `0x4a96eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x4a96eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x4a96f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 15 | `0x4a96f3` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4a96f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4a96f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x4a96f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 19 | `0x4a96f6` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4a96f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4a96f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x4a96f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x3f8000...` | Store value to memory address |
| 23 | `0x4a96f9` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4a96f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x4a96ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x4a96ff` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4a96ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4a96ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x4a9702` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x4a9702` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4a9702` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4a9702` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x4a9705` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x4a9705` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4a9705` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4a9705` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x4a9708` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x20003, 4)` | Bitwise OR |
| | | | | | |
| 38 | `0x4a970e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x4a970e` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4a970e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4a970e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x4a9711` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x4a9711` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4a9711` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4a9711` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x4a9714` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x4a9714` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4a9714` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4a9714` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x4a9717` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x4a9717` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4a9717` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4a9717` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x4a971a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x4a971a` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4a971a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4a971a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x4a971d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x4a971d` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4a971d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4a971d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x4a9720` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 63 | `0x4a9720` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4a9720` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4a9720` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x4a9723` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x4a9725` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 68 | `0x4a9725` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4a9725` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4a9725` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x4a9728` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x4a9728` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x4a972b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 74 | `0x4a972b` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4a972b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4a972b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x4a972e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x4a972e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x4a9732` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 80 | `0x4a9732` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4a9732` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4a9732` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x4a9735` | **CALL** | `` | `(ram, 0x7f18a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 84 | `0x4a9735` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4a9735` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4a9735` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000011c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4a9735` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4a9735` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4a9735` | **COPY** | `(unique, 0x1000011c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x4a974b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4a9500, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 91 | `0x4a974b` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4a974b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4a974b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4a974b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4a974b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x4a9750` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x4a9752` | **CBRANCH** | `` | `(ram, 0x4a9761, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x4a9754` | **INT_ADD** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 99 | `0x4a9766` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x104, 4)` | Direct function call |
| 100 | `0x4a9766` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4a9766` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4a9766` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4a9766` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4a9766` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x4a9772` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x4a9774` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x4a9778` | **CBRANCH** | `` | `(ram, 0x4a9783, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x4a977c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4aaf00, 8)` | Direct function call |
| 109 | `0x4a977c` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4a977c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4a977c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4a977c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4a977c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x4a9783` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x4a9783` | **MULTIEQUAL** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (ram, 0xa9af08, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x4a9783` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x4a9783` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x4a9783` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x4a978c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x4a9794` | **CALL** | `` | `(ram, 0x4aa750, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 121 | `0x4a9794` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4a9794` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4a9794` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4a9794` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4a9794` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x4a979d` | **CALL** | `` | `(ram, 0x4a8df0, 8), (register, 0x1c, 4)` | Direct function call |
| 127 | `0x4a979d` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4a979d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4a979d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4a979d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4a979d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x4a97a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ea50, 8)` | Direct function call |
| 133 | `0x4a97a7` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4a97a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4a97a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4a97a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4a97a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x4a97ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x4a97ae` | **CBRANCH** | `` | `(ram, 0x4a97b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x4a97b0` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x4a97b5` | **BRANCH** | `` | `(ram, 0x4a97e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x4a97bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ea50, 8)` | Direct function call |
| 143 | `0x4a97bc` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4a97bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4a97bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4a97bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4a97bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x4a97c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x4a97c4` | **CBRANCH** | `` | `(ram, 0x4a97cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x4a97c6` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x4a97cb` | **BRANCH** | `` | `(ram, 0x4a97e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x4a97d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ea50, 8)` | Direct function call |
| 153 | `0x4a97d2` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4a97d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4a97d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4a97d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4a97d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x4a97da` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 159 | `0x4a97da` | **CBRANCH** | `` | `(ram, 0x4a97e8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x4a97dc` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x4a97e1` | **MULTIEQUAL** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (ram, 0xa9af08, 4), (ram, 0xa9af08, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x4a97e1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x4a97e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x4a97e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x4a97e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x4a97e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x4a97e3` | **CALL** | `` | `(ram, 0x4aa6f0, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 168 | `0x4a97e3` | **INDIRECT** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4a97e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4a97e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4a97e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4a97e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x4a97e8` | **INT_ADD** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (const, 0xffffffff, 4)` | Integer addition |
| 174 | `0x4a97e8` | **MULTIEQUAL** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4), (ram, 0xa9af08, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x4a97e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x4a97f0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 177 | `0x4a97f0` | **COPY** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4)` | Direct copy/assignment of a value |
| 178 | `0x4a97f0` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 179 | `0x4a97f0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x4a97f7` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x4a9802` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 182 | `0x4a9802` | **COPY** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4)` | Direct copy/assignment of a value |
| 183 | `0x4a9802` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 184 | `0x4a9802` | **COPY** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4)` | Direct copy/assignment of a value |
| 185 | `0x4a9802` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 186 | `0x4a9802` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 187 | `0x4a9802` | **COPY** | `(ram, 0xa9af08, 4)` | `(ram, 0xa9af08, 4)` | Direct copy/assignment of a value |
| 188 | `0x4a9802` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 189 | `0x4a9802` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
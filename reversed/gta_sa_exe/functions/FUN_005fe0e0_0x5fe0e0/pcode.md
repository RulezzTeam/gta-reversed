_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005fe0e0`

> **Function:** `FUN_005fe0e0` | **Entry:** `0x5fe0e0` | **Total ops:** 1176

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_0059c050` | `0x59c050` | — | [method.md](../FUN_0059c050_0x59c050/method.md) | No |
| `FUN_0059af40` | `0x59af40` | — | [method.md](../FUN_0059af40_0x59af40/method.md) | No |
| `FUN_0059b1e0` | `0x59b1e0` | — | [method.md](../FUN_0059b1e0_0x59b1e0/method.md) | No |
| `FUN_0059b2c0` | `0x59b2c0` | — | [method.md](../FUN_0059b2c0_0x59b2c0/method.md) | No |
| `thunk_FUN_0156ff00` | `0x411a80` | — | [method.md](../thunk_FUN_0156ff00_0x411a80/method.md) | No |
| `FUN_0059bbb0` | `0x59bbb0` | — | [method.md](../FUN_0059bbb0_0x59bbb0/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007eb7c0` | `0x7eb7c0` | — | [method.md](../FUN_007eb7c0_0x7eb7c0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |
| bool | bool | — |
| float10 | float10 | — |
| undefined1[10] | undefined1[10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fe0e0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5fe0e8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83e556, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5fe0ed` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5fe0ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5fe100` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x5fe102` | **INT_ADD** | `(unique, 0x100007ce, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 6 | `0x5fe102` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5fe102` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5fe10b` | **INT_ADD** | `(unique, 0x100007d2, 4)` | `(unique, 0x17200, 4), (ram, 0xb5f878, 4)` | Integer addition |
| 9 | `0x5fe10b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 10 | `0x5fe10b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5fe110` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 12 | `0x5fe110` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5fe110` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5fe110` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100007ca, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5fe110` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5fe110` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5fe110` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5fe110` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5fe110` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5fe110` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5fe110` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5fe110` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5fe110` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5fe110` | **COPY** | `(unique, 0x100007ca, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5fe115` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x5fe117` | **INT_ADD** | `(unique, 0x100007d6, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 27 | `0x5fe117` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x5fe117` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5fe120` | **COPY** | `(unique, 0x100006d3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5fe122` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x5fe127` | **CBRANCH** | `` | `(ram, 0x5fe13a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5fe129` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x5fe12c` | **CBRANCH** | `` | `(ram, 0x5fe13a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5fe12e` | **INT_ADD** | `(unique, 0x100007da, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 35 | `0x5fe12e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x5fe12e` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 37 | `0x5fe12e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x5fe12e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5fe138` | **CBRANCH** | `` | `(ram, 0x5fe13c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5fe13a` | **COPY** | `(unique, 0x100006d2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5fe13c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5fe13c` | **MULTIEQUAL** | `(unique, 0x100006d0, 1)` | `(unique, 0x100006d3, 1), (unique, 0x100006d2, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5fe13c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x5fe147` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (unique, 0x100007de, 4)` | Floating-point less-than |
| 45 | `0x5fe147` | **CAST** | `(unique, 0x100007de, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5fe14a` | **CBRANCH** | `` | `(ram, 0x5fe15c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x5fe14c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x5fe14c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x5fe14f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100007e2, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| 50 | `0x5fe14f` | **CAST** | `(unique, 0x100007e2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5fe15a` | **CBRANCH** | `` | `(ram, 0x5fe1db, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x5fe15c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x5fe15f` | **CBRANCH** | `` | `(ram, 0x5fe1db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5fe161` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x5fe164` | **CBRANCH** | `` | `(ram, 0x5fe1db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5fe166` | **INT_ADD** | `(unique, 0x100007e6, 4)` | `(unique, 0x17200, 4), (const, 0x534, 4)` | Integer addition |
| 57 | `0x5fe166` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x5fe166` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5fe16c` | **COPY** | `(unique, 0x1000014e, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5fe172` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x5fe175` | **CBRANCH** | `` | `(ram, 0x5fe17f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x5fe179` | **COPY** | `(unique, 0x10000182, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x5fe17f` | **MULTIEQUAL** | `(unique, 0x10000152, 4)` | `(unique, 0x1000014e, 4), (unique, 0x10000182, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x5fe18b` | **FLOAT_MULT** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000152, 4), (const, 0x3dccccd0, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x5fe193` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x5fe193` | **FLOAT_MULT** | `(unique, 0x1000016a, 4)` | `(unique, 0x100007ea, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 67 | `0x5fe193` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5fe193` | **CAST** | `(unique, 0x100007ea, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5fe196` | **FLOAT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x1000016a, 4), (unique, 0x1000015a, 4)` | Floating-point addition |
| | | | | | |
| 70 | `0x5fe1a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 71 | `0x5fe1a2` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5fe1a2` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5fe1a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5fe1a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5fe1a2` | **CAST** | `(unique, 0x100007ee, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5fe1a9` | **FLOAT_MULT** | `(unique, 0x1000018e, 4)` | `(unique, 0x10000162, 4), (const, 0x3f060a92, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x5fe1af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x5fe1af` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100007f2, 4), (unique, 0x1000018e, 4)` | Floating-point less-than-or-equal |
| 79 | `0x5fe1af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x5fe1af` | **CAST** | `(unique, 0x100007f2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5fe1b7` | **CBRANCH** | `` | `(ram, 0x5fe1be, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x5fe1b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 83 | `0x5fe1b9` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5fe1b9` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5fe1b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5fe1b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5fe1b9` | **CAST** | `(unique, 0x100007fe, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5fe1bc` | **BRANCH** | `` | `(ram, 0x5fe1db, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x5fe1c4` | **FLOAT_MULT** | `(unique, 0x1000019e, 4)` | `(unique, 0x10000162, 4), (const, 0xbf1c61aa, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x5fe1ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x5fe1ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x5fe1cf` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100007f6, 4), (unique, 0x1000019e, 4)` | Floating-point less-than |
| 93 | `0x5fe1cf` | **CAST** | `(unique, 0x100007f6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5fe1d2` | **CBRANCH** | `` | `(ram, 0x5fe1d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x5fe1d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 96 | `0x5fe1d4` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5fe1d4` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0xda5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5fe1d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5fe1d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x5fe1d4` | **CAST** | `(unique, 0x100007fa, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x5fe1d7` | **BRANCH** | `` | `(ram, 0x5fe1db, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x5fe1db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x5fe1db` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4), (ram, 0xb5f878, 4...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5fe1db` | **MULTIEQUAL** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (ram, 0xc0afc0, 1), (ram, 0xc0afc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5fe1db` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5fe1db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x5fe1e6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (unique, 0x10000802, 4)` | Floating-point less-than |
| 108 | `0x5fe1e6` | **CAST** | `(unique, 0x10000802, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x5fe1e9` | **CBRANCH** | `` | `(ram, 0x5fe1fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x5fe1eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x5fe1eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x5fe1ee` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000806, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| 113 | `0x5fe1ee` | **CAST** | `(unique, 0x10000806, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x5fe1f9` | **CBRANCH** | `` | `(ram, 0x5fe23d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x5fe1fb` | **INT_ADD** | `(unique, 0x1000080a, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 116 | `0x5fe1fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x5fe1fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000080a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x5fe201` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x5fe204` | **CBRANCH** | `` | `(ram, 0x5fe23d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x5fe206` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x5fe209` | **CBRANCH** | `` | `(ram, 0x5fe23d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x5fe20b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x5fe20b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x5fe216` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f490fdb, 4), (unique, 0x1000080e, 4)` | Floating-point less-than |
| 125 | `0x5fe216` | **CAST** | `(unique, 0x1000080e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x5fe219` | **CBRANCH** | `` | `(ram, 0x5fe224, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x5fe221` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f490fd...` | Store value to memory address |
| 128 | `0x5fe221` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5fe221` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5fe221` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5fe221` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x5fe224` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5fe224` | **MULTIEQUAL** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (ram, 0xc0afc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5fe224` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x5fe22c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x5fe22c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x5fe231` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000812, 4), (const, 0xbf490fdb, 4)` | Floating-point less-than |
| 138 | `0x5fe231` | **CAST** | `(unique, 0x10000812, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x5fe234` | **CBRANCH** | `` | `(ram, 0x5fe23b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x5fe236` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf490fd...` | Store value to memory address |
| 141 | `0x5fe236` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5fe236` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5fe236` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5fe236` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x5fe239` | **BRANCH** | `` | `(ram, 0x5fe23d, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x5fe23d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x5fe23d` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4), (ram, 0xb5f878, 4...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5fe23d` | **MULTIEQUAL** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (ram, 0xc0afc0, 1), (ram, 0xc0afc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5fe23d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5fe23d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x5fe248` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (unique, 0x10000816, 4)` | Floating-point less-than |
| 152 | `0x5fe248` | **CAST** | `(unique, 0x10000816, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x5fe24b` | **CBRANCH** | `` | `(ram, 0x5fe25d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x5fe24d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x5fe24d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x5fe250` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000081a, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| 157 | `0x5fe250` | **CAST** | `(unique, 0x1000081a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x5fe25b` | **CBRANCH** | `` | `(ram, 0x5fe28e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x5fe25d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x5fe25d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x5fe268` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f060a92, 4), (unique, 0x1000081e, 4)` | Floating-point less-than |
| 162 | `0x5fe268` | **CAST** | `(unique, 0x1000081e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x5fe26b` | **CBRANCH** | `` | `(ram, 0x5fe275, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x5fe272` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f060a9...` | Store value to memory address |
| 165 | `0x5fe272` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5fe272` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5fe272` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5fe272` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x5fe275` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5fe275` | **MULTIEQUAL** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (ram, 0xc0afc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x5fe275` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x5fe27d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x5fe27d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x5fe282` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000822, 4), (const, 0xbf060a92, 4)` | Floating-point less-than |
| 175 | `0x5fe282` | **CAST** | `(unique, 0x10000822, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x5fe285` | **CBRANCH** | `` | `(ram, 0x5fe28c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x5fe287` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf060a9...` | Store value to memory address |
| 178 | `0x5fe287` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5fe287` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5fe287` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5fe287` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x5fe28a` | **BRANCH** | `` | `(ram, 0x5fe28e, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x5fe28e` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x5fe28e` | **MULTIEQUAL** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (ram, 0xc0afc0, 1), (ram, 0xc0afc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x5fe28e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x5fe290` | **CBRANCH** | `` | `(ram, 0x5fe356, 1), (unique, 0x100006d0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x5fe296` | **INT_ADD** | `(unique, 0x10000826, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 188 | `0x5fe296` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x5fe296` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000826, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x5fe29b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x5fe29d` | **CBRANCH** | `` | `(ram, 0x5fe2a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x5fe29f` | **INT_ADD** | `(unique, 0x1000082a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 193 | `0x5fe29f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x5fe29f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x5fe2a2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 196 | `0x5fe2a5` | **BRANCH** | `` | `(ram, 0x5fe2a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x5fe2a7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x5fe2a9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x5fe2af` | **CALL** | `` | `(ram, 0x59c050, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 200 | `0x5fe2af` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5fe2af` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5fe2af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5fe2af` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5fe2af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5fe2af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5fe2af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x5fe2bb` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x5fe2bf` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x5fe2ce` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 210 | `0x5fe2ce` | **COPY** | `(stack, 0xfffffffffffffffd, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x5fe2d6` | **CALL** | `` | `(ram, 0x59af40, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 212 | `0x5fe2d6` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5fe2d6` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5fe2d6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5fe2d6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5fe2d6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5fe2d6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5fe2d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5fe2d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5fe2d6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5fe2d6` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x5fe2db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x5fe2db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x5fe2df` | **FLOAT_NEG** | `(unique, 0x10000256, 4)` | `(unique, 0x1000082e, 4)` | Floating-point negation (unary minus) |
| 225 | `0x5fe2df` | **CAST** | `(unique, 0x1000082e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x5fe2e8` | **CALL** | `` | `(ram, 0x59b1e0, 8), (unique, 0x10000256, 4)` | Direct function call |
| 227 | `0x5fe2e8` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5fe2e8` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5fe2e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5fe2e8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5fe2e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5fe2e8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5fe2e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5fe2e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5fe2e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5fe2e8` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x5fe2ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x5fe2ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x5fe2f5` | **CALL** | `` | `(ram, 0x59b2c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 240 | `0x5fe2f5` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5fe2f5` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5fe2f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5fe2f5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5fe2f5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5fe2f5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5fe2f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5fe2f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5fe2f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5fe2f5` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x5fe2fa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 251 | `0x5fe303` | **CALL** | `` | `(ram, 0x411a80, 8), (unique, 0x7600, 4)` | Direct function call |
| 252 | `0x5fe303` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5fe303` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5fe303` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5fe303` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5fe303` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5fe303` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5fe303` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5fe303` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5fe303` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5fe303` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x5fe30f` | **FLOAT_SUB** | `(unique, 0x10000276, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 263 | `0x5fe320` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 264 | `0x5fe320` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5fe320` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5fe320` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5fe320` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5fe320` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5fe320` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000276, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5fe320` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5fe320` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5fe320` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5fe320` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x5fe327` | **CALL** | `` | `(ram, 0x532b00, 8)` | Direct function call |
| 275 | `0x5fe327` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5fe327` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5fe327` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5fe327` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5fe327` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5fe327` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5fe327` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5fe327` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5fe327` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5fe327` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x5fe330` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100006d9, 4), (const, 0x8, 4)` | Left bit shift |
| 286 | `0x5fe330` | **INT_ZEXT** | `(unique, 0x100006d9, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 287 | `0x5fe338` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 288 | `0x5fe338` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5fe338` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5fe338` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5fe338` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5fe338` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5fe338` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5fe338` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5fe338` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5fe338` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x5fe341` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x5fe34c` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 299 | `0x5fe34c` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5fe34c` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5fe34c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5fe34c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5fe34c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5fe34c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5fe34c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5fe34c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5fe34c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x5fe351` | **BRANCH** | `` | `(ram, 0x5fe898, 1)` | Unconditional jump to target address |
| | | | | | |
| 309 | `0x5fe356` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x5fe356` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x5fe361` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (unique, 0x10000832, 4)` | Floating-point less-than |
| 312 | `0x5fe361` | **CAST** | `(unique, 0x10000832, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x5fe364` | **CBRANCH** | `` | `(ram, 0x5fe382, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x5fe366` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x5fe366` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x5fe369` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000836, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| 317 | `0x5fe369` | **CAST** | `(unique, 0x10000836, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x5fe374` | **CBRANCH** | `` | `(ram, 0x5fe382, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x5fe376` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 320 | `0x5fe376` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5fe376` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5fe376` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5fe376` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x5fe37d` | **BRANCH** | `` | `(ram, 0x5fe773, 1)` | Unconditional jump to target address |
| | | | | | |
| 325 | `0x5fe385` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 326 | `0x5fe385` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5fe385` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5fe385` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5fe385` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5fe385` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5fe385` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5fe385` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5fe385` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5fe385` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5fe385` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5fe385` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x5fe38a` | **INT_ADD** | `(unique, 0x1000083a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 338 | `0x5fe38a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x5fe38a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x5fe390` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 341 | `0x5fe390` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer multiplication |
| 342 | `0x5fe390` | **INT_ADD** | `(unique, 0x1000083e, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 343 | `0x5fe390` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 344 | `0x5fe390` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000083e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x5fe3a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 346 | `0x5fe3a2` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5fe3a2` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5fe3a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5fe3a2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5fe3a2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5fe3a2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5fe3a2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5fe3a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5fe3a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5fe3a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5fe3a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 357 | `0x5fe3a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 358 | `0x5fe3a9` | **CBRANCH** | `` | `(ram, 0x5fe3ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x5fe3b6` | **CALL** | `(unique, 0x10000842, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 360 | `0x5fe3b6` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5fe3b6` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5fe3b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5fe3b6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5fe3b6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5fe3b6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5fe3b6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5fe3b6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5fe3b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5fe3b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5fe3b6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5fe3b6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000842, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x5fe3bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 373 | `0x5fe3bf` | **INT_ADD** | `(unique, 0x10000846, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 374 | `0x5fe3bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x5fe3bf` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 376 | `0x5fe3bf` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5fe3bf` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5fe3bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5fe3bf` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5fe3bf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5fe3bf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5fe3bf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5fe3bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5fe3bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5fe3bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5fe3bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5fe3bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000846, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x5fe3c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x403, 4)` | Integer equality comparison (==) |
| | | | | | |
| 389 | `0x5fe3c7` | **CBRANCH** | `` | `(ram, 0x5fe3ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x5fe3c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x5fe3c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 392 | `0x5fe3ce` | **FLOAT_MULT** | `(unique, 0x100002c6, 4)` | `(unique, 0x1000084a, 4), (const, 0x42652ee0, 4)` | Floating-point multiplication |
| 393 | `0x5fe3ce` | **CAST** | `(unique, 0x1000084a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x5fe3de` | **CALL** | `` | `(ram, 0x7eb7c0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 395 | `0x5fe3de` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5fe3de` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5fe3de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5fe3de` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5fe3de` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5fe3de` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5fe3de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5fe3de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5fe3de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5fe3de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5fe3de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5fe3de` | **PTRSUB** | `(unique, 0x100006dd, 4)` | `(const, 0x0, 4), (const, 0x8d2344, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 407 | `0x5fe3e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 408 | `0x5fe3e5` | **INT_ADD** | `(unique, 0x1000084e, 4)` | `(unique, 0x17200, 4), (const, 0x470, 4)` | Integer addition |
| 409 | `0x5fe3e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 410 | `0x5fe3e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000084e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x5fe3ee` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise OR |
| | | | | | |
| 412 | `0x5fe3f4` | **INT_ADD** | `(unique, 0x10000852, 4)` | `(unique, 0x17200, 4), (const, 0x470, 4)` | Integer addition |
| 413 | `0x5fe3f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 414 | `0x5fe3f4` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5fe3f4` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5fe3f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5fe3f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000852, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x5fe3fa` | **BRANCH** | `` | `(ram, 0x5fe773, 1)` | Unconditional jump to target address |
| | | | | | |
| 419 | `0x5fe3ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x5fe3ff` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x5fe3ff` | **MULTIEQUAL** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (ram, 0xc0afc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x5fe3ff` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x5fe3ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x5fe3ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x5fe3ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x5fe3ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x5fe3ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x5fe3ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x5fe3ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 430 | `0x5fe404` | **FLOAT_NEG** | `(unique, 0x100002e6, 4)` | `(unique, 0x10000856, 4)` | Floating-point negation (unary minus) |
| 431 | `0x5fe404` | **CAST** | `(unique, 0x10000856, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x5fe407` | **FLOAT_MULT** | `(unique, 0x100002ea, 4)` | `(unique, 0x100002e6, 4), (const, 0x42652ee0, 4)` | Floating-point multiplication |
| | | | | | |
| 433 | `0x5fe40d` | **FLOAT_MULT** | `(unique, 0x100002ee, 4)` | `(unique, 0x100002ea, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 434 | `0x5fe41c` | **CALL** | `` | `(ram, 0x7eb7c0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 435 | `0x5fe41c` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5fe41c` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5fe41c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5fe41c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5fe41c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5fe41c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5fe41c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5fe41c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5fe41c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5fe41c` | **PTRSUB** | `(unique, 0x100006e1, 4)` | `(const, 0x0, 4), (const, 0x8d2344, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 445 | `0x5fe421` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 446 | `0x5fe423` | **INT_ADD** | `(unique, 0x1000085a, 4)` | `(unique, 0x17200, 4), (const, 0x470, 4)` | Integer addition |
| 447 | `0x5fe423` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 448 | `0x5fe423` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000085a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x5fe429` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise OR |
| | | | | | |
| 450 | `0x5fe432` | **INT_ADD** | `(unique, 0x1000085e, 4)` | `(unique, 0x17200, 4), (const, 0x470, 4)` | Integer addition |
| 451 | `0x5fe432` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 452 | `0x5fe432` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5fe432` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5fe432` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5fe432` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000085e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x5fe438` | **CALL** | `` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x33, 4)` | Direct function call |
| 457 | `0x5fe438` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5fe438` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5fe438` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5fe438` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5fe438` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5fe438` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5fe438` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5fe438` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5fe438` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 466 | `0x5fe443` | **CALL** | `` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 467 | `0x5fe443` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5fe443` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5fe443` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5fe443` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5fe443` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5fe443` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5fe443` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5fe443` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5fe443` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 476 | `0x5fe458` | **CALL** | `(unique, 0x10000862, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 477 | `0x5fe458` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5fe458` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5fe458` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5fe458` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5fe458` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5fe458` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5fe458` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5fe458` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5fe458` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x854, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5fe458` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000862, 10)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x5fe462` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0afc0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 488 | `0x5fe464` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 489 | `0x5fe468` | **CBRANCH** | `` | `(ram, 0x5fe47b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x5fe46e` | **FLOAT_ABS** | `(unique, 0x1000032a, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 491 | `0x5fe470` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 492 | `0x5fe470` | **FLOAT_MULT** | `(unique, 0x1000032e, 4)` | `(unique, 0x1000032a, 4), (unique, 0x10000870, 4)` | Floating-point multiplication |
| 493 | `0x5fe470` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 494 | `0x5fe470` | **CAST** | `(unique, 0x10000870, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x5fe473` | **FLOAT_MULT** | `(unique, 0x10000332, 4)` | `(unique, 0x1000032e, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 496 | `0x5fe479` | **BRANCH** | `` | `(ram, 0x5fe488, 1)` | Unconditional jump to target address |
| | | | | | |
| 497 | `0x5fe481` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 498 | `0x5fe481` | **FLOAT_MULT** | `(unique, 0x10000342, 4)` | `(unique, 0x1000086c, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 499 | `0x5fe481` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 500 | `0x5fe481` | **CAST** | `(unique, 0x1000086c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x5fe484` | **FLOAT_MULT** | `(unique, 0x1000033a, 4)` | `(unique, 0x10000342, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 502 | `0x5fe488` | **INT_ADD** | `(unique, 0x10000874, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 503 | `0x5fe488` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 504 | `0x5fe488` | **MULTIEQUAL** | `(unique, 0x10000336, 4)` | `(unique, 0x10000332, 4), (unique, 0x1000033a, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x5fe488` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000874, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x5fe492` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x33, 4)` | Direct function call |
| 507 | `0x5fe492` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5fe492` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5fe492` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5fe492` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5fe492` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5fe492` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5fe492` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5fe492` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5fe492` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 516 | `0x5fe4a1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 517 | `0x5fe4a1` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer multiplication |
| 518 | `0x5fe4a1` | **INT_ADD** | `(unique, 0x10000878, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 519 | `0x5fe4a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 520 | `0x5fe4a1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000878, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x5fe4ab` | **CALL** | `` | `(ram, 0x7eb7c0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 522 | `0x5fe4ab` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5fe4ab` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5fe4ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5fe4ab` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5fe4ab` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5fe4ab` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5fe4ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5fe4ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5fe4ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5fe4ab` | **PTRSUB** | `(unique, 0x100006e5, 4)` | `(const, 0x0, 4), (const, 0x8d2344, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 532 | `0x5fe4b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 533 | `0x5fe4b4` | **FLOAT_MULT** | `(unique, 0x1000037e, 4)` | `(unique, 0xa900, 4), (unique, 0x1000087c, 4)` | Floating-point multiplication |
| 534 | `0x5fe4b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 535 | `0x5fe4b4` | **CAST** | `(unique, 0x1000087c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x5fe4ba` | **FLOAT_NEG** | `(unique, 0x10000382, 4)` | `(unique, 0x1000037e, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 537 | `0x5fe4c6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000382, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 538 | `0x5fe4c9` | **CBRANCH** | `` | `(ram, 0x5fe4d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x5fe4cd` | **COPY** | `(unique, 0x1000039a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x5fe4d3` | **MULTIEQUAL** | `(unique, 0x1000038e, 4)` | `(unique, 0x10000382, 4), (unique, 0x1000039a, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x5fe4d3` | **FLOAT_MULT** | `(unique, 0x10000392, 4)` | `(unique, 0x1000038e, 4), (const, 0xc1f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 542 | `0x5fe4d9` | **INT_ADD** | `(unique, 0x10000880, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 543 | `0x5fe4d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 544 | `0x5fe4d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000880, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x5fe4e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x34, 4)` | Direct function call |
| 546 | `0x5fe4e3` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5fe4e3` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5fe4e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5fe4e3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5fe4e3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5fe4e3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5fe4e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5fe4e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5fe4e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 555 | `0x5fe4f2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 556 | `0x5fe4f2` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer multiplication |
| 557 | `0x5fe4f2` | **INT_ADD** | `(unique, 0x10000884, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 558 | `0x5fe4f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 559 | `0x5fe4f2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000884, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x5fe4fc` | **CALL** | `` | `(ram, 0x7eb7c0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 561 | `0x5fe4fc` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5fe4fc` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5fe4fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5fe4fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5fe4fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5fe4fc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5fe4fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5fe4fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5fe4fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5fe4fc` | **PTRSUB** | `(unique, 0x100006e9, 4)` | `(const, 0x0, 4), (const, 0x8d2344, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 571 | `0x5fe510` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 572 | `0x5fe513` | **CBRANCH** | `` | `(ram, 0x5fe51d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 573 | `0x5fe515` | **COPY** | `(unique, 0x100003da, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 574 | `0x5fe51b` | **BRANCH** | `` | `(ram, 0x5fe521, 1)` | Unconditional jump to target address |
| | | | | | |
| 575 | `0x5fe521` | **LOAD** | `(unique, 0x10000888, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 576 | `0x5fe521` | **MULTIEQUAL** | `(unique, 0x100003de, 4)` | `(unique, 0x100003da, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x5fe521` | **FLOAT_MULT** | `(unique, 0x100003e2, 4)` | `(unique, 0x100003de, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 578 | `0x5fe521` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 579 | `0x5fe521` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000888, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x5fe524` | **INT_ADD** | `(unique, 0x1000088c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 581 | `0x5fe524` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 582 | `0x5fe524` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x5fe52a` | **FLOAT_MULT** | `(unique, 0x100003e6, 4)` | `(unique, 0x100003e2, 4), (const, 0xc1f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 584 | `0x5fe534` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x35, 4)` | Direct function call |
| 585 | `0x5fe534` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5fe534` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5fe534` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5fe534` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5fe534` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5fe534` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5fe534` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5fe534` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5fe534` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 594 | `0x5fe540` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 595 | `0x5fe540` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer multiplication |
| 596 | `0x5fe540` | **INT_ADD** | `(unique, 0x10000890, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 597 | `0x5fe540` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 598 | `0x5fe540` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000890, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x5fe54d` | **CALL** | `` | `(ram, 0x7eb7c0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 600 | `0x5fe54d` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5fe54d` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5fe54d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5fe54d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5fe54d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5fe54d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5fe54d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5fe54d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5fe54d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5fe54d` | **PTRSUB** | `(unique, 0x100006ed, 4)` | `(const, 0x0, 4), (const, 0x8d2344, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 610 | `0x5fe555` | **CALL** | `` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x29, 4)` | Direct function call |
| 611 | `0x5fe555` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5fe555` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5fe555` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5fe555` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5fe555` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5fe555` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5fe555` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5fe555` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5fe555` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 620 | `0x5fe560` | **CALL** | `` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 621 | `0x5fe560` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5fe560` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5fe560` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5fe560` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5fe560` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5fe560` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5fe560` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5fe560` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5fe560` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 630 | `0x5fe576` | **CALL** | `(unique, 0x10000894, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 631 | `0x5fe576` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5fe576` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5fe576` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5fe576` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5fe576` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5fe576` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5fe576` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5fe576` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5fe576` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5fe576` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000894, 10)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x5fe580` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0afc0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 642 | `0x5fe582` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 643 | `0x5fe586` | **CBRANCH** | `` | `(ram, 0x5fe599, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 644 | `0x5fe58c` | **FLOAT_ABS** | `(unique, 0x10000436, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 645 | `0x5fe58e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 646 | `0x5fe58e` | **FLOAT_MULT** | `(unique, 0x1000043a, 4)` | `(unique, 0x10000436, 4), (unique, 0x100008a2, 4)` | Floating-point multiplication |
| 647 | `0x5fe58e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 648 | `0x5fe58e` | **CAST** | `(unique, 0x100008a2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x5fe591` | **FLOAT_MULT** | `(unique, 0x1000043e, 4)` | `(unique, 0x1000043a, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 650 | `0x5fe597` | **BRANCH** | `` | `(ram, 0x5fe5a6, 1)` | Unconditional jump to target address |
| | | | | | |
| 651 | `0x5fe59f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 652 | `0x5fe59f` | **FLOAT_MULT** | `(unique, 0x1000044e, 4)` | `(unique, 0x1000089e, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 653 | `0x5fe59f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 654 | `0x5fe59f` | **CAST** | `(unique, 0x1000089e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x5fe5a2` | **FLOAT_MULT** | `(unique, 0x10000446, 4)` | `(unique, 0x1000044e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 656 | `0x5fe5a6` | **INT_ADD** | `(unique, 0x100008a6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 657 | `0x5fe5a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 658 | `0x5fe5a6` | **MULTIEQUAL** | `(unique, 0x10000442, 4)` | `(unique, 0x1000043e, 4), (unique, 0x10000446, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x5fe5a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x5fe5b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x29, 4)` | Direct function call |
| 661 | `0x5fe5b0` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5fe5b0` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5fe5b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5fe5b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5fe5b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5fe5b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5fe5b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5fe5b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5fe5b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 670 | `0x5fe5bc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 671 | `0x5fe5bc` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer multiplication |
| 672 | `0x5fe5bc` | **INT_ADD** | `(unique, 0x100008aa, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 673 | `0x5fe5bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 674 | `0x5fe5bc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100008aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x5fe5c9` | **CALL** | `` | `(ram, 0x7eb7c0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 676 | `0x5fe5c9` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5fe5c9` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5fe5c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5fe5c9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5fe5c9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5fe5c9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5fe5c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5fe5c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5fe5c9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5fe5c9` | **PTRSUB** | `(unique, 0x100006f1, 4)` | `(const, 0x0, 4), (const, 0x8d2344, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 686 | `0x5fe5d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 687 | `0x5fe5d2` | **FLOAT_MULT** | `(unique, 0x1000048a, 4)` | `(unique, 0xa900, 4), (unique, 0x100008ae, 4)` | Floating-point multiplication |
| 688 | `0x5fe5d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 689 | `0x5fe5d2` | **CAST** | `(unique, 0x100008ae, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x5fe5d8` | **FLOAT_NEG** | `(unique, 0x1000048e, 4)` | `(unique, 0x1000048a, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 691 | `0x5fe5e4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000048e, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 692 | `0x5fe5e7` | **CBRANCH** | `` | `(ram, 0x5fe5f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 693 | `0x5fe5eb` | **COPY** | `(unique, 0x100004a6, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 694 | `0x5fe5f1` | **MULTIEQUAL** | `(unique, 0x1000049a, 4)` | `(unique, 0x1000048e, 4), (unique, 0x100004a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x5fe5f1` | **FLOAT_MULT** | `(unique, 0x1000049e, 4)` | `(unique, 0x1000049a, 4), (const, 0xc1f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 696 | `0x5fe5f7` | **INT_ADD** | `(unique, 0x100008b2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 697 | `0x5fe5f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 698 | `0x5fe5f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 699 | `0x5fe601` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x2a, 4)` | Direct function call |
| 700 | `0x5fe601` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5fe601` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5fe601` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5fe601` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5fe601` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5fe601` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5fe601` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5fe601` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5fe601` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 709 | `0x5fe610` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 710 | `0x5fe610` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer multiplication |
| 711 | `0x5fe610` | **INT_ADD** | `(unique, 0x100008b6, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 712 | `0x5fe610` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 713 | `0x5fe610` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100008b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 714 | `0x5fe61a` | **CALL** | `` | `(ram, 0x7eb7c0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 715 | `0x5fe61a` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5fe61a` | **INDIRECT** | `(ram, 0xc0afc0, 1)` | `(ram, 0xc0afc0, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5fe61a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5fe61a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5fe61a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5fe61a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5fe61a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5fe61a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5fe61a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5fe61a` | **PTRSUB** | `(unique, 0x100006f5, 4)` | `(const, 0x0, 4), (const, 0x8d2344, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 725 | `0x5fe62e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 726 | `0x5fe631` | **CBRANCH** | `` | `(ram, 0x5fe63b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 727 | `0x5fe633` | **COPY** | `(unique, 0x100004e6, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 728 | `0x5fe639` | **BRANCH** | `` | `(ram, 0x5fe63f, 1)` | Unconditional jump to target address |
| | | | | | |

---

[Next part →](pcode_2.md)
# P-code Listing: `FUN_01472c0c`

> **Function:** `FUN_01472c0c` | **Entry:** `0x1472c0c` | **Total ops:** 440

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x90909090, 4)` | — | — | Yes |
| `?` | `(const, 0x718d2b75, 4)` | — | — | Yes |
| `?` | `(const, 0x10, 4)` | — | — | No |
| `?` | `(unique, 0x7d100, 4)` | — | — | Yes |
| `?` | `(const, 0x48, 4)` | — | — | No |
| `FUN_01472f14` | `0x1472f14` | — | [method.md](../FUN_01472f14_0x1472f14/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4[11] | undefined4[11 | — |
| uint | uint | — |
| byte * | byte | — |
| int | int | — |
| undefined * | undefined | — |
| undefined8 | undefined8 | — |
| undefined4 | undefined4 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1472c19` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x1472c19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000021d, 4)` | Load value from memory address |
| 2 | `0x1472c19` | **CAST** | `(unique, 0x1000021d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1472c1f` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (unique, 0x10000149, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x1472c1f` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| | | | | | |
| 5 | `0x1472c25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000221, 4)` | Load value from memory address |
| 6 | `0x1472c25` | **CAST** | `(unique, 0x10000221, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x1472c27` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1472c2a` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x1000014d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x1472c2a` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x17200, 4), (const, 0x7c, 4)` | Integer addition |
| | | | | | |
| 10 | `0x1472c30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000225, 4)` | Load value from memory address |
| 11 | `0x1472c30` | **CAST** | `(unique, 0x10000225, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1472c32` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 13 | `0x1472c34` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1472c38` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (unique, 0x10000151, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x1472c38` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| | | | | | |
| 16 | `0x1472c3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000229, 4)` | Load value from memory address |
| 17 | `0x1472c3e` | **CAST** | `(unique, 0x10000229, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1472c46` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x10000155, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x1472c46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000022d, 4)` | Load value from memory address |
| 20 | `0x1472c46` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 21 | `0x1472c46` | **CAST** | `(unique, 0x1000022d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x1472c49` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x1472c4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x10000159, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x1472c4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000231, 4)` | Load value from memory address |
| 25 | `0x1472c4c` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 26 | `0x1472c4c` | **CAST** | `(unique, 0x10000231, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x1472c4f` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x1472c52` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1472c55` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x1000015d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x1472c55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000235, 4)` | Load value from memory address |
| 31 | `0x1472c55` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 32 | `0x1472c55` | **CAST** | `(unique, 0x10000235, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x1472c5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x10000161, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x1472c5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000239, 4)` | Load value from memory address |
| 35 | `0x1472c5e` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 36 | `0x1472c5e` | **CAST** | `(unique, 0x10000239, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x1472c61` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x1472c64` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x1472c67` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x10000165, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x1472c67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000023d, 4)` | Load value from memory address |
| 41 | `0x1472c67` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 42 | `0x1472c67` | **CAST** | `(unique, 0x1000023d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x1472c6a` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x1472c6d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x1472c73` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (const, 0x80000000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 46 | `0x1472c79` | **CBRANCH** | `` | `(ram, 0x1472c88, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x1472c81` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x8000ffff, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 48 | `0x1472c81` | **CBRANCH** | `` | `(ram, 0x1472c88, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x1472c88` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x1472c8d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x1472c93` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 52 | `0x1472c99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x1472c9b` | **CBRANCH** | `` | `(ram, 0x1472cda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x1472c9d` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x1472c9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000241, 4)` | Load value from memory address |
| 56 | `0x1472c9f` | **CAST** | `(unique, 0x10000241, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x1472ca1` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x1472ca8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x1472ca8` | **COPY** | `(unique, 0x10000219, 4)` | `(unique, 0x10000245, 4)` | Direct copy/assignment of a value |
| 60 | `0x1472ca8` | **CAST** | `(unique, 0x10000245, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x1472cad` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 62 | `0x1472cad` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1472cad` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000219, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x1472cae` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000249, 4), (const, 0x1, 4)` | Integer addition |
| 65 | `0x1472cae` | **CAST** | `(unique, 0x10000249, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 66 | `0x1472cae` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x1472caf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000251, 4)` | Load value from memory address |
| 68 | `0x1472caf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x1472caf` | **CAST** | `(unique, 0x10000251, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x1472cb2` | **CBRANCH** | `` | `(ram, 0x1472cad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x1472cb7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x1472cb7` | **COPY** | `(unique, 0x100001f9, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x1472cbc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 74 | `0x1472cbc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x1472cbc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001f9, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x1472cbd` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x1472cbe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 78 | `0x1472cbe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x1472cc1` | **CBRANCH** | `` | `(ram, 0x1472cbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x1472cc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x1472cc5` | **CBRANCH** | `` | `(ram, 0x1472cd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x1472cc7` | **COPY** | `(unique, 0x100001dd, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 83 | `0x1472cc7` | **COPY** | `(unique, 0x10000205, 4)` | `(unique, 0x10000255, 4)` | Direct copy/assignment of a value |
| 84 | `0x1472cc7` | **CAST** | `(unique, 0x10000255, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x1472cca` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x1472cca` | **CBRANCH** | `` | `(ram, 0x1472ccc, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 87 | `0x1472cca` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 88 | `0x1472cca` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000259, 4), (const, 0x1, 4)` | Integer addition |
| 89 | `0x1472cca` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x1472cca` | **LOAD** | `(unique, 0x100001a5, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 91 | `0x1472cca` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 92 | `0x1472cca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 93 | `0x1472cca` | **CBRANCH** | `` | `(ram, 0x1472cca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 94 | `0x1472cca` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x1472cca` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001dd, 4), (unique, 0x100001e1, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x1472cca` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000205, 4), (unique, 0x10000209, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x1472cca` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000144, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x1472cca` | **COPY** | `(unique, 0x10000144, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 99 | `0x1472cca` | **SUBPIECE** | `(unique, 0x15500, 1)` | `(unique, 0x100001a5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 100 | `0x1472cca` | **COPY** | `(unique, 0x100001e1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 101 | `0x1472cca` | **COPY** | `(unique, 0x100001e5, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 102 | `0x1472cca` | **COPY** | `(unique, 0x10000209, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 103 | `0x1472cca` | **COPY** | `(unique, 0x1000020d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 104 | `0x1472cca` | **CAST** | `(unique, 0x10000259, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 105 | `0x1472cca` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x1472ccc` | **CBRANCH** | `` | `(ram, 0x1472d26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 107 | `0x1472ccc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001e5, 4), (unique, 0x12a00, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x1472ccc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000020d, 4), (unique, 0x15100, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x1472ccc` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x1472cd2` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 111 | `0x1472cd8` | **BRANCH** | `` | `(ram, 0x1472c8d, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x1472cda` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x1472cdf` | **BRANCH** | `` | `(ram, 0x1472f09, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x1472cfa` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0x8, 4), (unique, 0x10000169, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x1472cfa` | **INT_SUB** | `(unique, 0x10000169, 4)` | `(const, 0x80000000, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 116 | `0x1472d00` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x10000269, 4), (const, 0x4, 4)` | Integer multiplication |
| 117 | `0x1472d00` | **CAST** | `(unique, 0x10000269, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x1472d0a` | **PTRADD** | `(unique, 0x1000026d, 4)` | `(register, 0x4, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x1472d0a` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x1472d0e` | **BRANCH** | `` | `(ram, 0x1472d58, 1)` | Unconditional jump to target address |
| 121 | `0x1472d0e` | **COPY** | `(unique, 0x100001c9, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 122 | `0x1472d0e` | **COPY** | `(unique, 0x100001e9, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x1472d36` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Unsigned integer division |
| | | | | | |
| 124 | `0x1472d42` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 125 | `0x1472d48` | **PTRADD** | `(unique, 0x10000261, 4)` | `(register, 0x4, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x1472d48` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x1472d4a` | **LOAD** | `(unique, 0x100001a9, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 128 | `0x1472d4a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 129 | `0x1472d4a` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100001a9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 130 | `0x1472d50` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 131 | `0x1472d56` | **PTRADD** | `(unique, 0x10000265, 4)` | `(register, 0x4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x1472d56` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x1472d58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 134 | `0x1472d58` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x1472d58` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001c9, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x1472d58` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001e9, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x1472d58` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x1472d5a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x1472d5a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x1472d5a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1472d5a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x1472d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x1472d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x1472d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x1472d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x1472d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x1472d5a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x1472d5a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x1472d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x1472d5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x1472d5d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffcc, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 152 | `0x1472d5d` | **CBRANCH** | `` | `(ram, 0x1472e8a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x1472d63` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (stack, 0xffffffffffffffc8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 154 | `0x1472d66` | **CBRANCH** | `` | `(ram, 0x1472e8a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x1472d6c` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x1472d74` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x1472d79` | **COPY** | `(unique, 0x100001f5, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x1472d7a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 159 | `0x1472d7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2e, 1)` | Integer inequality comparison (!=) |
| 160 | `0x1472d7a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x1472d7a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001f5, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x1472d7d` | **CBRANCH** | `` | `(ram, 0x1472d83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x1472d7f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 164 | `0x1472d80` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x1472d81` | **BRANCH** | `` | `(ram, 0x1472d7a, 1)` | Unconditional jump to target address |
| | | | | | |
| 166 | `0x1472d83` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 167 | `0x1472d87` | **PTRSUB** | `(register, 0x1c, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x1472d87` | **COPY** | `(unique, 0x100001ed, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 169 | `0x1472d87` | **COPY** | `(unique, 0x10000211, 4)` | `(unique, 0x10000271, 4)` | Direct copy/assignment of a value |
| 170 | `0x1472d87` | **CAST** | `(unique, 0x10000271, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x1472d8d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 172 | `0x1472d8d` | **CBRANCH** | `` | `(ram, 0x1472d8f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 173 | `0x1472d8d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 174 | `0x1472d8d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 175 | `0x1472d8d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 176 | `0x1472d8d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 177 | `0x1472d8d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 178 | `0x1472d8d` | **BRANCH** | `` | `(ram, 0x1472d8d, 1)` | Unconditional jump to target address |
| 179 | `0x1472d8d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x1472d8d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001ed, 4), (unique, 0x100001f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x1472d8d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000211, 4), (unique, 0x10000215, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x1472d8d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1472d8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x1472d8d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1472d8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x1472d8d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1472d8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x1472d8d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1472d8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x1472d8d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1472d8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x1472d8d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1472d8d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x1472d8d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1472d8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x1472d8d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1472d8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x1472d8d` | **COPY** | `(unique, 0x100001f1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 199 | `0x1472d8d` | **COPY** | `(unique, 0x10000215, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x1472d8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x1472d8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 202 | `0x1472d8f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1472d8f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1472d8f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1472d8f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1472d8f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1472d8f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1472d8f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1472d8f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x1472d95` | **PTRSUB** | `(register, 0x1c, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 211 | `0x1472d9c` | **CALLIND** | `(unique, 0x10000275, 4)` | `(const, 0x90909090, 4), (register, 0x1c, 4), (register, 0...` | Indirect (virtual/computed) function call |
| 212 | `0x1472d9c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1472d9c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1472d9c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1472d9c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1472d9c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1472d9c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1472d9c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1472d9c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1472d9c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x1472da2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x1472da7` | **CBRANCH** | `` | `(ram, 0x1472dae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x1472db2` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x718d2b75, 4), (stack, 0xffffffffffffff9c, 4)` | Indirect (virtual/computed) function call |
| 224 | `0x1472db2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1472db2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1472db2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1472db2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1472db2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1472db2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1472db2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1472db2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x1472db8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 233 | `0x1472dbd` | **CBRANCH** | `` | `(ram, 0x1472dc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 234 | `0x1472dbd` | **COPY** | `(unique, 0x10000145, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x1472dbf` | **CALLOTHER** | `(unique, 0x10000279, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 236 | `0x1472dbf` | **CALLIND** | `(unique, 0x1000027d, 4)` | `(unique, 0x7d100, 4)` | Indirect (virtual/computed) function call |
| 237 | `0x1472dbf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1472dbf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1472dbf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1472dbf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1472dbf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1472dbf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1472dbf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1472dbf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1472dbf` | **CAST** | `(unique, 0x7d100, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| 246 | `0x1472dbf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x1472dc4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 248 | `0x1472dc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2e, 1)` | Integer inequality comparison (!=) |
| 249 | `0x1472dc4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x1472dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x1472dc4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000145, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 252 | `0x1472dc7` | **CBRANCH** | `` | `(ram, 0x1472dcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x1472dc9` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x1472dca` | **BRANCH** | `` | `(ram, 0x1472dc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 255 | `0x1472dcc` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x1472dd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 257 | `0x1472dd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000281, 4)` | Load value from memory address |
| 258 | `0x1472dd8` | **CAST** | `(unique, 0x10000281, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x1472dde` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0x0, 4), (unique, 0x10000175, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 260 | `0x1472dde` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| | | | | | |
| 261 | `0x1472de4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000285, 4)` | Load value from memory address |
| 262 | `0x1472de4` | **CAST** | `(unique, 0x10000285, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x1472de9` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x10000179, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 264 | `0x1472de9` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(unique, 0x17200, 4), (const, 0x7c, 4)` | Integer addition |
| | | | | | |
| 265 | `0x1472def` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000289, 4)` | Load value from memory address |
| 266 | `0x1472def` | **CAST** | `(unique, 0x10000289, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x1472df1` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 268 | `0x1472df7` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0x0, 4), (unique, 0x1000017d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 269 | `0x1472df7` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| | | | | | |
| 270 | `0x1472dfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000028d, 4)` | Load value from memory address |
| 271 | `0x1472dfd` | **CAST** | `(unique, 0x1000028d, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x1472e05` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (unique, 0x10000181, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 273 | `0x1472e05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000291, 4)` | Load value from memory address |
| 274 | `0x1472e05` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 275 | `0x1472e05` | **CAST** | `(unique, 0x10000291, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x1472e0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (unique, 0x10000185, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 277 | `0x1472e0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000295, 4)` | Load value from memory address |
| 278 | `0x1472e0b` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 279 | `0x1472e0b` | **CAST** | `(unique, 0x10000295, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x1472e0e` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x1472e14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (unique, 0x10000189, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 282 | `0x1472e14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000299, 4)` | Load value from memory address |
| 283 | `0x1472e14` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 284 | `0x1472e14` | **CAST** | `(unique, 0x10000299, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x1472e17` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x1472e1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (unique, 0x1000018d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 287 | `0x1472e1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000029d, 4)` | Load value from memory address |
| 288 | `0x1472e1d` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 289 | `0x1472e1d` | **CAST** | `(unique, 0x1000029d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x1472e20` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x1472e30` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 292 | `0x1472e30` | **COPY** | `(unique, 0x100001d9, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x1472e32` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 294 | `0x1472e32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 295 | `0x1472e32` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x1472e32` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001d9, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 297 | `0x1472e35` | **CBRANCH** | `` | `(ram, 0x1472e3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x1472e37` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 299 | `0x1472e38` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x1472e39` | **BRANCH** | `` | `(ram, 0x1472e32, 1)` | Unconditional jump to target address |
| | | | | | |
| 301 | `0x1472e3b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 302 | `0x1472e41` | **COPY** | `(unique, 0x100001b5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 303 | `0x1472e41` | **COPY** | `(unique, 0x100001c5, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x1472e44` | **MULTIEQUAL** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001b5, 4), (unique, 0x100001b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x1472e44` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100001c5, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x1472e44` | **COPY** | `(register, 0x4, 4)` | `(unique, 0x100001bd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x1472e4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002a1, 4)` | Load value from memory address |
| 308 | `0x1472e4a` | **CAST** | `(unique, 0x100002a1, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x1472e4c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x1472e50` | **COPY** | `(unique, 0x100001c1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 311 | `0x1472e50` | **COPY** | `(unique, 0x100001cd, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 312 | `0x1472e50` | **COPY** | `(unique, 0x100001fd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x1472e53` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 314 | `0x1472e53` | **CBRANCH** | `` | `(ram, 0x1472e55, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 315 | `0x1472e53` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 316 | `0x1472e53` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 317 | `0x1472e53` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 318 | `0x1472e53` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 319 | `0x1472e53` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 320 | `0x1472e53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 321 | `0x1472e53` | **CBRANCH** | `` | `(ram, 0x1472e53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 322 | `0x1472e53` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001c1, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x1472e53` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001cd, 4), (unique, 0x100001d1, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x1472e53` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001fd, 4), (unique, 0x10000201, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x1472e53` | **COPY** | `(unique, 0x100001d1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 326 | `0x1472e53` | **COPY** | `(unique, 0x100001d5, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 327 | `0x1472e53` | **COPY** | `(unique, 0x10000201, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x1472e55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 329 | `0x1472e55` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 330 | `0x1472e55` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x1472e55` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001d5, 4), (unique, 0x12a00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 332 | `0x1472e57` | **CBRANCH** | `` | `(ram, 0x1472e64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x1472e59` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x1472e60` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 335 | `0x1472e60` | **INT_NOTEQUAL** | `(unique, 0x82200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 336 | `0x1472e60` | **CBRANCH** | `` | `(ram, 0x1472e44, 1), (unique, 0x82200, 1)` | Conditional branch based on boolean condition |
| 337 | `0x1472e60` | **COPY** | `(unique, 0x100001b9, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x1472e62` | **CALLOTHER** | `(unique, 0x100002a5, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 339 | `0x1472e62` | **CALLIND** | `` | `(unique, 0x7d100, 4)` | Indirect (virtual/computed) function call |
| 340 | `0x1472e62` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(register, 0x4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1472e62` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0xc, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x1472e62` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x1472e62` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1472e62` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1472e62` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1472e62` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1472e62` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1472e62` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1472e62` | **CAST** | `(unique, 0x7d100, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x1472e64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x1472e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0xc, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x1472e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x1472e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x1472e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x1472e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x1472e64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x1472e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x1472e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 359 | `0x1472e68` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffe7...` | Integer subtraction |
| | | | | | |
| 360 | `0x1472e6a` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 361 | `0x1472e73` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x8, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x1472e75` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002a9, 4)` | Load value from memory address |
| 363 | `0x1472e75` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 364 | `0x1472e75` | **CAST** | `(unique, 0x100002a9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x1472e78` | **INT_MULT** | `(unique, 0x100002ad, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 366 | `0x1472e78` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x1472e81` | **PTRADD** | `(unique, 0x100002b5, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x100002b1, 4), ...` | Pointer arithmetic with element-size scaling |
| 368 | `0x1472e81` | **CAST** | `(unique, 0x100002b1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 369 | `0x1472e81` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x1472e83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 371 | `0x1472e85` | **BRANCH** | `` | `(ram, 0x1472d5a, 1)` | Unconditional jump to target address |
| | | | | | |
| 372 | `0x1472e8a` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x1472e92` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 374 | `0x1472e92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b9, 4)` | Load value from memory address |
| 375 | `0x1472e92` | **CAST** | `(unique, 0x100002b9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x1472e95` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (unique, 0x10000191, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 377 | `0x1472e95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002bd, 4)` | Load value from memory address |
| 378 | `0x1472e95` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 379 | `0x1472e95` | **CAST** | `(unique, 0x100002bd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x1472e98` | **PTRADD** | `(unique, 0x100002c1, 4)` | `(stack, 0x4, 4), (unique, 0x10000195, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 381 | `0x1472e98` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x17200, 4), (const, 0xf8, 4)` | Integer addition |
| 382 | `0x1472e98` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x1472e9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x1472ea3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x1472ea3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x1472ea3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x1472ea3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x1472ea6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x1472ea6` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 390 | `0x1472ea6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x1472ea9` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 392 | `0x1472eab` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 393 | `0x1472ead` | **CBRANCH** | `` | `(ram, 0x1472eb8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x1472eaf` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x1472eb5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 396 | `0x1472eb6` | **BRANCH** | `` | `(ram, 0x1472ea3, 1)` | Unconditional jump to target address |
| | | | | | |
| 397 | `0x1472eb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 398 | `0x1472ebd` | **CBRANCH** | `` | `(ram, 0x1472eee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x1472ec6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 400 | `0x1472ec6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6c65722e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 401 | `0x1472ec8` | **CBRANCH** | `` | `(ram, 0x1472ee5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x1472ed1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 403 | `0x1472ed1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7273722e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 404 | `0x1472ed3` | **CBRANCH** | `` | `(ram, 0x1472ee5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x1472edc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 406 | `0x1472edc` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x7865742e, 4)` | Unsigned integer less-than (<) |
| 407 | `0x1472edc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7865742e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 408 | `0x1472ede` | **CBRANCH** | `` | `(ram, 0x1472eee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x1472ee5` | **CALLOTHER** | `(unique, 0x96f00, 8)` | `(const, 0x48, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 410 | `0x1472ee5` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x100001ad, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 411 | `0x1472ee5` | **INT_RIGHT** | `(unique, 0x100001ad, 8)` | `(unique, 0x100002c5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 412 | `0x1472ee5` | **CAST** | `(unique, 0x100002c5, 8)` | `(unique, 0x96f00, 8)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x1472ee7` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 414 | `0x1472ee9` | **BRANCH** | `` | `(ram, 0x1472f09, 1)` | Unconditional jump to target address |
| | | | | | |
| 415 | `0x1472eee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 416 | `0x1472ef0` | **INT_XOR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x45, 1)` | Bitwise exclusive OR |
| | | | | | |
| 417 | `0x1472ef3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 1), (const, 0x89, 1)` | Unsigned integer less-than (<) |
| 418 | `0x1472ef3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x89, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 419 | `0x1472ef6` | **CBRANCH** | `` | `(ram, 0x1472ee5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x1472ef8` | **CALL** | `` | `(ram, 0x1472f14, 8)` | Direct function call |
| 421 | `0x1472ef8` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x1472ef8` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x1472ef8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x1472ef8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x1472ef8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x1472ef8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x1472ef8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x1472ef8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x1472ef8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 430 | `0x1472efd` | **BOOL_NEGATE** | `(unique, 0x17a00, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| 431 | `0x1472efd` | **CBRANCH** | `` | `(ram, 0x1472f09, 1), (unique, 0x17a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x1472eff` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 433 | `0x1472f01` | **CBRANCH** | `` | `(ram, 0x1472ee5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x1472f03` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x1472f07` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0xc, 4), (register, 0x18, 4)` | Unsigned integer less-than-or-equal (<=) |
| 436 | `0x1472f07` | **CBRANCH** | `` | `(ram, 0x1472ee5, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 437 | `0x1472f09` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 438 | `0x1472f11` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 439 | `0x1472f11` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0xc, 4)` | Concatenate two values into a larger one |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_DIV** | Unsigned integer division |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **CALL** | Direct function call |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
# P-code Listing: `FUN_007c8740`

> **Function:** `FUN_007c8740` | **Entry:** `0x7c8740` | **Total ops:** 128

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008247e0` | `0x8247e0` | — | [method.md](../FUN_008247e0_0x8247e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c874c` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(ram, 0xc978a8, 4), (stack, 0x4, 4)` | Integer addition |
| 1 | `0x7c874c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x7c874c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7c874f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7c8751` | **CBRANCH** | `` | `(ram, 0x7c87f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7c8757` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x7c8757` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7c8757` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7c875a` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 9 | `0x7c875a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7c875a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7c875d` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x7c875d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x7c875d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7c8760` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7c8764` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 16 | `0x7c8764` | **CBRANCH** | `` | `(ram, 0x7c87f4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7c876b` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 18 | `0x7c876b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7c876e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 20 | `0x7c876e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7c876e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7c876e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7c876e` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x7c8774` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x3f800000, 4)` | Signed integer less-than (<) |
| 25 | `0x7c8774` | **CBRANCH** | `` | `(ram, 0x7c87e1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7c8776` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 27 | `0x7c8776` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x7c877a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x7c877a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7c877d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 31 | `0x7c877d` | **CBRANCH** | `` | `(ram, 0x7c879a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7c877f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7c877f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x7c8782` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7c8782` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x7c8785` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x7c8787` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7c8787` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 39 | `0x7c8787` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x7c878a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7c878a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 42 | `0x7c878a` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x7c878d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x7c878d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x7c8790` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 46 | `0x7c8790` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7c8790` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7c8793` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 49 | `0x7c8793` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x7c879a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x7c879a` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7c879a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x7c879d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x7c879d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x7c87a0` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 56 | `0x7c87a0` | **CBRANCH** | `` | `(ram, 0x7c87bd, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7c87a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7c87a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x7c87a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x7c87a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x7c87a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x7c87aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x7c87aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 64 | `0x7c87aa` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x7c87ad` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 66 | `0x7c87ad` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x7c87af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x7c87af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x7c87b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 70 | `0x7c87b2` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7c87b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x7c87b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 73 | `0x7c87b5` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7c87b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x7c87bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7c87bd` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7c87bd` | **BOOL_OR** | `(unique, 0x1000004f, 1)` | `(unique, 0x18900, 1), (unique, 0x18900, 1)` | Boolean OR |
| 78 | `0x7c87bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x7c87c0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x7c87c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x7c87c3` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 82 | `0x7c87c3` | **CBRANCH** | `` | `(ram, 0x7c87dd, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x7c87c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 84 | `0x7c87c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7c87c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 86 | `0x7c87ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x7c87ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x7c87cd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 89 | `0x7c87cd` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x7c87cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7c87cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 92 | `0x7c87cf` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x7c87d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x7c87d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x7c87d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 96 | `0x7c87d5` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7c87d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x7c87d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 99 | `0x7c87d8` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7c87d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x7c87db` | **BRANCH** | `` | `(ram, 0x7c8776, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x7c87df` | **CBRANCH** | `` | `(ram, 0x7c8776, 1), (unique, 0x1000004f, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x7c87e1` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 104 | `0x7c87e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x7c87e1` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7c87e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7c87e4` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x7c87e7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 109 | `0x7c87e8` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x7c87ed` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 111 | `0x7c87ed` | **CBRANCH** | `` | `(ram, 0x7c876e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x7c87f4` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 113 | `0x7c87f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x7c87f4` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7c87f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7c87f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x7c87f9` | **CBRANCH** | `` | `(ram, 0x7c880f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x7c87fb` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 119 | `0x7c87fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x7c87fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x7c8807` | **CALL** | `` | `(ram, 0x8247e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 122 | `0x7c8807` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7c8807` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0x7c8720, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x7c880f` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 125 | `0x7c880f` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x7c8814` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 127 | `0x7c8814` | **COPY** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BOOL_OR** | Boolean OR |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
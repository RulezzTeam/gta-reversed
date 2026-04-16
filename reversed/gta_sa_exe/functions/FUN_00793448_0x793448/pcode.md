# P-code Listing: `FUN_00793448`

> **Function:** `FUN_00793448` | **Entry:** `0x793448` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_0078219e` | `0x78219e` | — | [method.md](../FUN_0078219e_0x78219e/method.md) | No |
| `FUN_00825c29` | `0x825c29` | — | [method.md](../FUN_00825c29_0x825c29/method.md) | No |
| `FUN_0076e3b3` | `0x76e3b3` | — | [method.md](../FUN_0076e3b3_0x76e3b3/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| int | int | — |
| undefined1 | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x793448` | **COPY** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000d4, 4)` | Direct copy/assignment of a value |
| 1 | `0x793448` | **CAST** | `(unique, 0x100000d4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x793454` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x793459` | **CBRANCH** | `` | `(ram, 0x793514, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x79345f` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000d8, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x79345f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x79345f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 7 | `0x79345f` | **CAST** | `(unique, 0x100000d8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 8 | `0x79345f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x793463` | **CBRANCH** | `` | `(ram, 0x793514, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x793469` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e0, 4), (const, 0x10, 4)` | Integer addition |
| 11 | `0x793469` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x793469` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 13 | `0x793469` | **CAST** | `(unique, 0x100000e0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 14 | `0x793469` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x79346d` | **CBRANCH** | `` | `(ram, 0x793514, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x793476` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x793478` | **CBRANCH** | `` | `(ram, 0x793514, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x79347e` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x79347e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x79347e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 21 | `0x79347e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x793482` | **CBRANCH** | `` | `(ram, 0x793514, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x793488` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 24 | `0x793488` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x79348b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x79348b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x79348e` | **CBRANCH** | `` | `(ram, 0x793514, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x793496` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x30, 4)` | Direct function call |
| | | | | | |
| 29 | `0x79349b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x79349e` | **CBRANCH** | `` | `(ram, 0x7934ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7934a3` | **CALL** | `(unique, 0x100000f0, 4)` | `(ram, 0x78219e, 8), (unique, 0x6600, 4)` | Direct function call |
| 32 | `0x7934a3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7934ab` | **BRANCH** | `` | `(ram, 0x7934b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x7934ad` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7934b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x7934b1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x7934b5` | **CBRANCH** | `` | `(ram, 0x793514, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7934b7` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x100000cc, 4), (const, 0x18, 4)` | Integer addition |
| 39 | `0x7934b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7934b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7934ba` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 42 | `0x7934ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x7934ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7934c3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x7934cc` | **CALL** | `` | `(ram, 0x825c29, 8), (unique, 0x6600, 4), (const, 0x10, 4)...` | Direct function call |
| 46 | `0x7934cc` | **PTRSUB** | `(unique, 0x100000a8, 4)` | `(const, 0x0, 4), (const, 0x87ebbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x7934d1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x7934d7` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x7934db` | **PTRSUB** | `(unique, 0x100000b4, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x7934db` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7934de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 52 | `0x7934de` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x7934e0` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x7934e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x7934e3` | **CBRANCH** | `` | `(ram, 0x7934de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7934e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7934e9` | **COPY** | `(unique, 0x100000d0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x7934ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 59 | `0x7934ec` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000d0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x7934ee` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x7934ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x7934f1` | **CBRANCH** | `` | `(ram, 0x7934ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x7934f5` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x0, 4), (unique, 0x10000104, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7934f5` | **PTRADD** | `(unique, 0x100000bc, 4)` | `(register, 0x4, 4), (unique, 0x100000c4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7934f5` | **INT_SUB** | `(unique, 0x100000c0, 4)` | `(const, 0x1, 4), (unique, 0x100000fc, 4)` | Integer subtraction |
| 66 | `0x7934f5` | **INT_SUB** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000c0, 4), (unique, 0x10000100, 4)` | Integer subtraction |
| 67 | `0x7934f5` | **CAST** | `(unique, 0x100000fc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 68 | `0x7934f5` | **CAST** | `(unique, 0x10000100, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 69 | `0x7934f5` | **CAST** | `(unique, 0x10000104, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x793500` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76e3b3, 8), (unique, 0x7400, 4)` | Direct function call |
| 71 | `0x793500` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x793507` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x793509` | **CBRANCH** | `` | `(ram, 0x79351d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x79350e` | **LOAD** | `(unique, 0x10000108, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 75 | `0x79350e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x793512` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 77 | `0x793512` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 78 | `0x793512` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x793516` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x793516` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x79351a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 82 | `0x79351a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 83 | `0x793528` | **CALL** | `` | `(ram, 0x825c29, 8), (register, 0x0, 4), (unique, 0x7400, ...` | Direct function call |
| 84 | `0x793528` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x793528` | **PTRSUB** | `(unique, 0x100000a4, 4)` | `(const, 0x0, 4), (const, 0x87ebb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x793533` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 87 | `0x793533` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7400, 4), (unique, 0x7100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x793533` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 89 | `0x793538` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 90 | `0x793538` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
# P-code Listing: `FUN_00736010`

> **Function:** `FUN_00736010` | **Entry:** `0x736010` | **Total ops:** 106

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x736017` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x736019` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8874c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x73601b` | **CBRANCH** | `` | `(ram, 0x73603e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x73601d` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc8874c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x736022` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x736022` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x736027` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xc888ab, 4), (unique, 0x100000b7, 4)` | Signed integer less-than (<) |
| 7 | `0x736027` | **CBRANCH** | `` | `(ram, 0x736034, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 8 | `0x736027` | **CAST** | `(unique, 0x100000b7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x736029` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x736029` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x73602c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x73602f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x736030` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x736032` | **CBRANCH** | `` | `(ram, 0x736022, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x736034` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 16 | `0x736034` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x736034` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x736037` | **CBRANCH** | `` | `(ram, 0x73603e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x736039` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000c3, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 20 | `0x736039` | **CAST** | `(unique, 0x100000c3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x73603d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x73603d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 23 | `0x73603d` | **COPY** | `(ram, 0xc8874c, 1)` | `(ram, 0xc8874c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x73603e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x736042` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 26 | `0x736045` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 27 | `0x736045` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x736045` | **INDIRECT** | `(ram, 0xc8874c, 1)` | `(ram, 0xc8874c, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x736045` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0xc88744, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x736045` | **INT_MULT** | `(unique, 0x10000063, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 31 | `0x736045` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4), (unique, 0x10000063, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x736052` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 33 | `0x736052` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x736052` | **INDIRECT** | `(ram, 0xc8874c, 1)` | `(ram, 0xc8874c, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x736052` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0xc88740, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x736052` | **INT_MULT** | `(unique, 0x1000006b, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 37 | `0x736052` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000037, 4), (unique, 0x1000006b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x736058` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (stack, 0x8, 4), (const, 0x1, 4)` | Direct function call |
| 39 | `0x736058` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x736058` | **INDIRECT** | `(ram, 0xc8874c, 1)` | `(ram, 0xc8874c, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x73605d` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 42 | `0x73605d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x73605d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x736065` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 45 | `0x736065` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x736065` | **INDIRECT** | `(ram, 0xc8874c, 1)` | `(ram, 0xc8874c, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x736065` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4), (const, 0xc88768, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x736065` | **INT_MULT** | `(unique, 0x10000073, 4)` | `(register, 0x18, 4), (const, 0x16, 4)` | Integer multiplication |
| 49 | `0x736065` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000073, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x736070` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4), (const, 0xc88750, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x736070` | **INT_MULT** | `(unique, 0x1000007b, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 52 | `0x736070` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000047, 4), (unique, 0x1000007b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x736076` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 54 | `0x736076` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x736076` | **INDIRECT** | `(ram, 0xc8874c, 1)` | `(ram, 0xc8874c, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x73607c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 57 | `0x73607c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x73607c` | **INDIRECT** | `(ram, 0xc8874c, 1)` | `(ram, 0xc8874c, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x73607c` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0xc88754, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x73607c` | **INT_MULT** | `(unique, 0x10000083, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 61 | `0x73607c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4), (unique, 0x10000083, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x73607f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 63 | `0x73607f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x73607f` | **INDIRECT** | `(ram, 0xc8874c, 1)` | `(ram, 0xc8874c, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x73607f` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0xc88758, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x73607f` | **INT_MULT** | `(unique, 0x1000008b, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 67 | `0x73607f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4), (unique, 0x1000008b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x73608a` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0xc8875c, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x73608a` | **INT_MULT** | `(unique, 0x10000093, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 70 | `0x73608a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000053, 4), (unique, 0x10000093, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x736090` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x18, 4)` | Store value to memory address |
| 72 | `0x736090` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x736090` | **INDIRECT** | `(ram, 0xc8874c, 1)` | `(ram, 0xc8874c, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x736096` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 75 | `0x736096` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x736096` | **INDIRECT** | `(ram, 0xc8874c, 1)` | `(ram, 0xc8874c, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x736096` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(const, 0x0, 4), (const, 0xc88760, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x736096` | **INT_MULT** | `(unique, 0x1000009b, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 79 | `0x736096` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4), (unique, 0x1000009b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x7360a1` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e8, 4)` | Integer addition |
| | | | | | |
| 81 | `0x7360aa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000043, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 82 | `0x7360aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 83 | `0x7360aa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7360aa` | **INDIRECT** | `(ram, 0xc8874c, 1)` | `(ram, 0xc8874c, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7360aa` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0xc8874c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x7360b1` | **INT2FLOAT** | `(unique, 0x10000031, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 87 | `0x7360b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x20, 4)` | Store value to memory address |
| 88 | `0x7360b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7360b5` | **INDIRECT** | `(ram, 0xc8874c, 1)` | `(ram, 0xc8874c, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7360b5` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0xc88764, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x7360b5` | **INT_MULT** | `(unique, 0x100000a3, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 92 | `0x7360b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4), (unique, 0x100000a3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x7360b8` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000b3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 94 | `0x7360b8` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 95 | `0x7360b8` | **INT_RIGHT** | `(unique, 0x100000b3, 4)` | `(unique, 0x100000bf, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 96 | `0x7360b8` | **CAST** | `(unique, 0x100000bf, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7360ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 98 | `0x7360ba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7360ba` | **INDIRECT** | `(ram, 0xc8874c, 1)` | `(ram, 0xc8874c, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7360ba` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0xc88748, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x7360ba` | **INT_MULT** | `(unique, 0x100000ab, 4)` | `(register, 0x18, 4), (const, 0xb, 4)` | Integer multiplication |
| 102 | `0x7360ba` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003f, 4), (unique, 0x100000ab, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x7360c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 104 | `0x7360c2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 105 | `0x7360c2` | **COPY** | `(ram, 0xc8874c, 1)` | `(ram, 0xc8874c, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT2FLOAT** | P-code operation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
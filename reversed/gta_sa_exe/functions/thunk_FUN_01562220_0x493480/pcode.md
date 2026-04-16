# P-code Listing: `thunk_FUN_01562220`

> **Function:** `thunk_FUN_01562220` | **Entry:** `0x493480` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004839a0` | `0x4839a0` | — | [method.md](../FUN_004839a0_0x4839a0/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1562227` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4839a0, 8), (stack, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 1 | `0x1562227` | **INDIRECT** | `(ram, 0x156048c, 4)` | `(ram, 0x156048c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x156222f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3 | `0x1562231` | **CBRANCH** | `` | `(ram, 0x15622a2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1562237` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7c, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x1562243` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 6 | `0x1562243` | **INDIRECT** | `(ram, 0x156048c, 4)` | `(ram, 0x156048c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1562243` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0xa94d90, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x1562243` | **INT_MULT** | `(unique, 0x1000005b, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 9 | `0x1562243` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000037, 4), (unique, 0x1000005b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x156224a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 11 | `0x156224a` | **INDIRECT** | `(ram, 0x156048c, 4)` | `(ram, 0x156048c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x156224a` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0xa94d94, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x156224a` | **INT_MULT** | `(unique, 0x10000063, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 14 | `0x156224a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003b, 4), (unique, 0x10000063, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x1562251` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 16 | `0x1562251` | **INDIRECT** | `(ram, 0x156048c, 4)` | `(ram, 0x156048c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1562251` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0xa94d98, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x1562251` | **INT_MULT** | `(unique, 0x1000006b, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 19 | `0x1562251` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003f, 4), (unique, 0x1000006b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x1562255` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x1562255` | **INDIRECT** | `(ram, 0x156048c, 4)` | `(ram, 0x156048c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1562255` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0xa94d9c, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x1562255` | **INT_MULT** | `(unique, 0x10000073, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 24 | `0x1562255` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000043, 4), (unique, 0x10000073, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x156225c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x156225c` | **INDIRECT** | `(ram, 0x156048c, 4)` | `(ram, 0x156048c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x156225c` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4), (const, 0xa94da0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x156225c` | **INT_MULT** | `(unique, 0x1000007b, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 29 | `0x156225c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4), (unique, 0x1000007b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x1562263` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x1562263` | **INDIRECT** | `(ram, 0x156048c, 4)` | `(ram, 0x156048c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1562263` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0xa94da4, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x1562263` | **INT_MULT** | `(unique, 0x10000083, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 34 | `0x1562263` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4), (unique, 0x10000083, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x156226a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x156226a` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0xa94db0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x156226a` | **INT_MULT** | `(unique, 0x1000008b, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 38 | `0x156226a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4), (unique, 0x1000008b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x156226d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x156226f` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(const, 0x0, 4), (const, 0xa94db0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x156226f` | **INT_MULT** | `(unique, 0x10000093, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 42 | `0x156226f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4), (unique, 0x10000093, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x1562272` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000033, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x1562272` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x84, 1)` | Store value to memory address |
| 45 | `0x1562272` | **INDIRECT** | `(ram, 0x156048c, 4)` | `(ram, 0x156048c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1562272` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0xa94d6b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x1562276` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 48 | `0x1562276` | **INDIRECT** | `(ram, 0x156048c, 4)` | `(ram, 0x156048c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1562276` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0xa94da8, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x1562276` | **INT_MULT** | `(unique, 0x1000009b, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 51 | `0x1562276` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4), (unique, 0x1000009b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x1562279` | **CBRANCH** | `` | `(ram, 0x156229b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x156228f` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 54 | `0x156228f` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 55 | `0x156229a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 56 | `0x156229a` | **COPY** | `(ram, 0x156048c, 4)` | `(ram, 0x156048c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x156229b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x156229b` | **INDIRECT** | `(ram, 0x156048c, 4)` | `(ram, 0x156048c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x15622a2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 60 | `0x15622a2` | **COPY** | `(ram, 0x156048c, 4)` | `(ram, 0x156048c, 4)` | Direct copy/assignment of a value |
| 61 | `0x15622a2` | **MULTIEQUAL** | `(ram, 0x156048c, 4)` | `(ram, 0x156048c, 4), (ram, 0x156048c, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
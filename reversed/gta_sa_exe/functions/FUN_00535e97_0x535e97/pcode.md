# P-code Listing: `FUN_00535e97`

> **Function:** `FUN_00535e97` | **Entry:** `0x535e97` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00534030` | `0x534030` | — | [method.md](../FUN_00534030_0x534030/method.md) | No |
| `FUN_00571a40` | `0x571a40` | — | [method.md](../FUN_00571a40_0x571a40/method.md) | No |
| `FUN_0054f490` | `0x54f490` | — | [method.md](../FUN_0054f490_0x54f490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x535e9d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x535e9d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x535ead` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000002...` | Store value to memory address |
| 3 | `0x535ead` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000035, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x535ead` | **PTRSUB** | `(unique, 0x10000029, 4)` | `(const, 0x0, 4), (const, 0x863928, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x535ead` | **COPY** | `(unique, 0x10000035, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x535eb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x535eb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x535eb6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x535eb8` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x535ec0` | **CBRANCH** | `` | `(ram, 0x535ec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x535ec2` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 12 | `0x535ec2` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x535ec2` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 14 | `0x535ec2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 15 | `0x535ec2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x535ec2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x535ec5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x535ec7` | **CALL** | `` | `(ram, 0x534030, 8)` | Direct function call |
| 19 | `0x535ec7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x535ec7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x535ec7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x535ece` | **CALL** | `` | `(ram, 0x571a40, 8)` | Direct function call |
| 23 | `0x535ece` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x535ece` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x535ece` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x535ed5` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x535edd` | **CALL** | `` | `(ram, 0x54f490, 8)` | Direct function call |
| 28 | `0x535edd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x535edd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x535edd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x535ee7` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x535ef1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 33 | `0x535ef1` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_005a74f0`

> **Function:** `FUN_005a74f0` | **Entry:** `0x5a74f0` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005a6fc0` | `0x5a6fc0` | — | [method.md](../FUN_005a6fc0_0x5a6fc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short * | short | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a74f3` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 1 | `0x5a74f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x5a74f6` | **COPY** | `(register, 0xc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5a74fb` | **BRANCH** | `` | `(ram, 0x5a7500, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x5a7500` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 5 | `0x5a7500` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x5a7500` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5a7500` | **MULTIEQUAL** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (ram, 0xbc12e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5a7500` | **MULTIEQUAL** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (ram, 0xbc12e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5a7500` | **MULTIEQUAL** | `(ram, 0xbc12f0, 4)` | `(ram, 0xbc12f0, 4), (ram, 0xbc12f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x5a7503` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| | | | | | |
| 11 | `0x5a7506` | **CBRANCH** | `` | `(ram, 0x5a7566, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5a750e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 13 | `0x5a7511` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(ram, 0xbc12e8, 4), (register, 0x0, 4)` | Integer addition |
| 14 | `0x5a7511` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 15 | `0x5a7511` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 16 | `0x5a7511` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5a7515` | **CBRANCH** | `` | `(ram, 0x5a7561, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5a7515` | **COPY** | `(unique, 0x1000003e, 4)` | `(ram, 0xbc12f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5a751f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 20 | `0x5a751f` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(ram, 0xbc12e4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 21 | `0x5a751f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5a7522` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x5a7524` | **CBRANCH** | `` | `(ram, 0x5a7561, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5a7524` | **COPY** | `(unique, 0x10000042, 4)` | `(ram, 0xbc12f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5a7528` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 26 | `0x5a7528` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5a7528` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5a7528` | **INDIRECT** | `(ram, 0xbc12f0, 4)` | `(ram, 0xbc12f0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5a7528` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0x867170, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x5a752e` | **CALL** | `` | `(ram, 0x5a6fc0, 8)` | Direct function call |
| 31 | `0x5a752e` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5a752e` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5a752e` | **INDIRECT** | `(ram, 0xbc12f0, 4)` | `(ram, 0xbc12f0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x5a7533` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x1000005a, 4), (ram, 0xbc12e4, 4)` | Integer subtraction |
| 35 | `0x5a7533` | **CAST** | `(unique, 0x1000005a, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5a7545` | **INT_SDIV** | `(unique, 0x10000026, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Signed integer division |
| | | | | | |
| 37 | `0x5a754f` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(ram, 0xbc12e8, 4), (unique, 0x10000026, 4)` | Integer addition |
| 38 | `0x5a754f` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 39 | `0x5a754f` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 40 | `0x5a754f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 41 | `0x5a754f` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5a754f` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5a754f` | **INDIRECT** | `(ram, 0xbc12f0, 4)` | `(ram, 0xbc12f0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5a754f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5a7559` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000026, 4), (ram, 0xbc12f0, 4)` | Signed integer less-than (<) |
| 46 | `0x5a7559` | **CBRANCH** | `` | `(ram, 0x5a7561, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5a7559` | **COPY** | `(unique, 0x10000046, 4)` | `(ram, 0xbc12f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5a755b` | **COPY** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000026, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x5a7561` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xffff, 2)` | Store value to memory address |
| 50 | `0x5a7561` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5a7561` | **MULTIEQUAL** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (ram, 0xbc12e4, 4), (ram, 0xbc12e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5a7561` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5a7561` | **MULTIEQUAL** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (ram, 0xbc12e8, 4), (ram, 0xbc12e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5a7561` | **INDIRECT** | `(ram, 0xbc12f0, 4)` | `(ram, 0xbc12f0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5a7561` | **MULTIEQUAL** | `(ram, 0xbc12f0, 4)` | `(unique, 0x1000003e, 4), (unique, 0x10000042, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x5a7566` | **MULTIEQUAL** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (ram, 0xbc12e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x5a7566` | **MULTIEQUAL** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (ram, 0xbc12e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x5a7566` | **MULTIEQUAL** | `(ram, 0xbc12f0, 4)` | `(ram, 0xbc12f0, 4), (ram, 0xbc12f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5a7566` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x5a7569` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 61 | `0x5a7569` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x5a756a` | **CBRANCH** | `` | `(ram, 0x5a7500, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5a756f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 64 | `0x5a756f` | **COPY** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4)` | Direct copy/assignment of a value |
| 65 | `0x5a756f` | **COPY** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4)` | Direct copy/assignment of a value |
| 66 | `0x5a756f` | **COPY** | `(ram, 0xbc12f0, 4)` | `(ram, 0xbc12f0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_OR** | Bitwise OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
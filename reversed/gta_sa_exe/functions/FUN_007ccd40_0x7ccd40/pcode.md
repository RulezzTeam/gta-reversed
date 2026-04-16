# P-code Listing: `FUN_007ccd40`

> **Function:** `FUN_007ccd40` | **Entry:** `0x7ccd40` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ccd4d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xf, 4), (ram, 0xc97900, 4)` | Signed integer less-than (<) |
| 1 | `0x7ccd4d` | **CBRANCH** | `` | `(ram, 0x7ccdb8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7ccd53` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7ccd57` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc97900, 4)` | Signed integer less-than (<) |
| 4 | `0x7ccd57` | **CBRANCH** | `` | `(ram, 0x7ccd6c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7ccd59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x7ccd5b` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xc9b920, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x7ccd60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 8 | `0x7ccd60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 9 | `0x7ccd60` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7ccd60` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x7ccd62` | **CBRANCH** | `` | `(ram, 0x7ccd90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7ccd64` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x7ccd65` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7ccd6a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (ram, 0xc97900, 4)` | Signed integer less-than (<) |
| 15 | `0x7ccd6a` | **CBRANCH** | `` | `(ram, 0x7ccd60, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7ccd6f` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7ccd77` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0xc9b920, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x7ccd77` | **INT_MULT** | `(unique, 0x10000066, 4)` | `(ram, 0xc97900, 4), (const, 0xc, 4)` | Integer multiplication |
| 19 | `0x7ccd77` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000005e, 4), (unique, 0x10000066, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7ccd7d` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc97900, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x7ccd7d` | **COPY** | `(unique, 0x1000007e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 22 | `0x7ccd7d` | **COPY** | `(unique, 0x10000086, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7ccd7e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x7ccd7e` | **CBRANCH** | `` | `(ram, 0x7ccd80, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7ccd7e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 26 | `0x7ccd7e` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 27 | `0x7ccd7e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 28 | `0x7ccd7e` | **BRANCH** | `` | `(ram, 0x7ccd7e, 1)` | Unconditional jump to target address |
| 29 | `0x7ccd7e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7ccd7e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007e, 4), (unique, 0x10000082, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7ccd7e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000086, 4), (unique, 0x1000008a, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7ccd7e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7ccd7e` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7ccd7e` | **COPY** | `(unique, 0x10000082, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 35 | `0x7ccd7e` | **COPY** | `(unique, 0x1000008a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7ccd81` | **COPY** | `(ram, 0xc97900, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7ccd87` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7ccd8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x7ccd8f` | **COPY** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7ccd92` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1b7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x7ccd9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x0, 4)` | Direct function call |
| 42 | `0x7ccd9a` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7ccd9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x7ccda3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x7ccda8` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 46 | `0x7ccda8` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7ccda8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7ccda8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x7ccdb0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x7ccdb7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 51 | `0x7ccdb7` | **COPY** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7ccdba` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1b7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7ccdc2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x1, 4)` | Direct function call |
| 54 | `0x7ccdc2` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7ccdc2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x7ccdc7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x7ccdd0` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 58 | `0x7ccdd0` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7ccdd0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7ccdd0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x7ccdd8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7ccddf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x7ccddf` | **COPY** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
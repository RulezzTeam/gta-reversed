# P-code Listing: `FUN_006eddc0`

> **Function:** `FUN_006eddc0` | **Entry:** `0x6eddc0` | **Total ops:** 82

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00420c40` | `0x420c40` | — | [method.md](../FUN_00420c40_0x420c40/method.md) | No |
| `FUN_006e8780` | `0x6e8780` | — | [method.md](../FUN_006e8780_0x6e8780/method.md) | No |
| `FUN_006ecf00` | `0x6ecf00` | — | [method.md](../FUN_006ecf00_0x6ecf00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eddc0` | **COPY** | `(unique, 0x1000014c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6edddf` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0x1c, 4)` | Integer addition |
| | | | | | |
| 2 | `0x6edde2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (stack, 0x34, 4)` | Integer addition |
| | | | | | |
| 3 | `0x6edde8` | **INT2FLOAT** | `(unique, 0x10000035, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 4 | `0x6eddf0` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (stack, 0x20, 4)` | Integer addition |
| | | | | | |
| 5 | `0x6eddf2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x38, 4)` | Integer addition |
| | | | | | |
| 6 | `0x6eddf4` | **FLOAT_MULT** | `(unique, 0x10000031, 4)` | `(unique, 0x10000035, 4), (const, 0x3eaaaaaa, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x6ede00` | **INT_SUB** | `(register, 0x18, 4)` | `(stack, 0x1c, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 8 | `0x6ede0b` | **INT2FLOAT** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 9 | `0x6ede13` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x6ede17` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6ede1b` | **FLOAT_MULT** | `(unique, 0x10000045, 4)` | `(unique, 0x10000049, 4), (const, 0x3eaaaaaa, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x6ede25` | **INT2FLOAT** | `(unique, 0x10000055, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 13 | `0x6ede29` | **FLOAT_MULT** | `(unique, 0x10000051, 4)` | `(unique, 0x10000055, 4), (const, 0x3f35c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x6ede3e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420c40, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 15 | `0x6ede3e` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6ede3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000031, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6ede3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000045, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6ede3e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6ede3e` | **PTRSUB** | `(unique, 0x10000139, 4)` | `(const, 0x0, 4), (const, 0xb6fa74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x6ede43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x6ede45` | **CBRANCH** | `` | `(ram, 0x6ede71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6ede4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f998, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x6ede4e` | **CBRANCH** | `` | `(ram, 0x6ee078, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6ede5a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x6ede64` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420c40, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 26 | `0x6ede64` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6ede64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6ede64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6ede64` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6ede64` | **PTRSUB** | `(unique, 0x1000013d, 4)` | `(const, 0x0, 4), (const, 0xb6fabc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x6ede69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x6ede6b` | **CBRANCH** | `` | `(ram, 0x6ee078, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x6ede71` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x6ede71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x6ede71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x6ede71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x6ede78` | **INT_SDIV** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 38 | `0x6ede7c` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x6ede7e` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 40 | `0x6ede81` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x6ede86` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 42 | `0x6ede8b` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x6ede8f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 44 | `0x6ede8f` | **CBRANCH** | `` | `(ram, 0x6ede9c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6ede8f` | **COPY** | `(unique, 0x10000150, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x6ede91` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| 47 | `0x6ede91` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x6ede91` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x6ede93` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 50 | `0x6ede96` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Signed integer less-than-or-equal (<=) |
| 51 | `0x6ede96` | **CBRANCH** | `` | `(ram, 0x6ede91, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6ede96` | **COPY** | `(unique, 0x10000154, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x6ede9c` | **INT_MULT** | `(unique, 0x10000089, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer multiplication |
| 54 | `0x6ede9c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000150, 4), (unique, 0x10000154, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x6edea4` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000089, 4), (const, 0x1000, 4)` | Signed integer less-than (<) |
| 56 | `0x6edea4` | **CBRANCH** | `` | `(ram, 0x6edfef, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x6edeb0` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (const, 0x800, 4)` | Signed integer less-than (<) |
| 58 | `0x6edeb0` | **CBRANCH** | `` | `(ram, 0x6edfef, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x6edf43` | **CALL** | `` | `(ram, 0x6e8780, 8), (unique, 0x1000014c, 4), (stack, 0x8,...` | Direct function call |
| 60 | `0x6edf43` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6edf43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6edf43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6edf43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x6edfdf` | **CALL** | `` | `(ram, 0x6e8780, 8), (unique, 0x1000014c, 4), (stack, 0x8,...` | Direct function call |
| 65 | `0x6edfdf` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6edfdf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6edfdf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6edfdf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x6edfee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 70 | `0x6edfee` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x6ee069` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 72 | `0x6ee06b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 73 | `0x6ee06b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000014c, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 74 | `0x6ee070` | **CALL** | `` | `(ram, 0x6ecf00, 8), (unique, 0x6c00, 4), (unique, 0x10000...` | Direct function call |
| 75 | `0x6ee070` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6ee070` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6ee070` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6ee070` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x6ee078` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x6ee07f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 81 | `0x6ee07f` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SUB** | Integer subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SDIV** | Signed integer division |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |
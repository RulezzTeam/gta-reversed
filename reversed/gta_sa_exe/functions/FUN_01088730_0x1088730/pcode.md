# P-code Listing: `FUN_01088730`

> **Function:** `FUN_01088730` | **Entry:** `0x1088730` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01088080` | `0x1088080` | — | [method.md](../FUN_01088080_0x1088080/method.md) | No |
| `FUN_01088030` | `0x1088030` | — | [method.md](../FUN_01088030_0x1088030/method.md) | No |
| `FUN_01153f10` | `0x1153f10` | — | [method.md](../FUN_01153f10_0x1153f10/method.md) | No |
| `FUN_010893b0` | `0x10893b0` | — | [method.md](../FUN_010893b0_0x10893b0/method.md) | No |
| `FUN_01088090` | `0x1088090` | — | [method.md](../FUN_01088090_0x1088090/method.md) | No |
| `FUN_01088f40` | `0x1088f40` | — | [method.md](../FUN_01088f40_0x1088f40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| int[2] | int[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1088736` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088080, 8)` | Direct function call |
| 1 | `0x1088736` | **INDIRECT** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1088736` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x108873b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x108873d` | **CBRANCH** | `` | `(ram, 0x1088794, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x108873f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x14838cc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x1088746` | **CBRANCH** | `` | `(ram, 0x1088778, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1088748` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x108874c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088030, 8), (unique, 0x6600, 4)` | Direct function call |
| 9 | `0x108874c` | **INDIRECT** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x108874c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x1088752` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1153f10, 8), (register, 0x0, 4)` | Direct function call |
| 12 | `0x1088752` | **INDIRECT** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1088752` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x108875d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x1088761` | **CBRANCH** | `` | `(ram, 0x1088774, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1088763` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x1088767` | **CBRANCH** | `` | `(ram, 0x1088770, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1088778` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x108877c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088030, 8), (unique, 0x6600, 4)` | Direct function call |
| 20 | `0x108877c` | **INDIRECT** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x1088782` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x10893b0, 8), (register, 0x0, 4)` | Direct function call |
| 22 | `0x1088782` | **INDIRECT** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x108878a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x108878c` | **CBRANCH** | `` | `(ram, 0x1088792, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1088794` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088090, 8)` | Direct function call |
| 26 | `0x1088794` | **INDIRECT** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x1088799` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x108879b` | **CBRANCH** | `` | `(ram, 0x10887b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x10887a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088030, 8), (stack, 0x4, 4)` | Direct function call |
| 30 | `0x10887a1` | **INDIRECT** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x10887a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088f40, 8), (register, 0x0, 4)` | Direct function call |
| 32 | `0x10887a7` | **INDIRECT** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x10887af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x10887b1` | **CBRANCH** | `` | `(ram, 0x10887b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x10887bd` | **MULTIEQUAL** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4), (ram, 0x14838cc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x10887c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 37 | `0x10887c2` | **COPY** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4)` | Direct copy/assignment of a value |
| 38 | `0x10887c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x10887c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x10887c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x10887c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x10887c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x10887c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x10887c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x10887c5` | **COPY** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4)` | Direct copy/assignment of a value |
| 46 | `0x10887c5` | **COPY** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4)` | Direct copy/assignment of a value |
| 47 | `0x10887c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0x10887c5` | **COPY** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4)` | Direct copy/assignment of a value |
| 49 | `0x10887c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 50 | `0x10887c5` | **COPY** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4)` | Direct copy/assignment of a value |
| 51 | `0x10887c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 52 | `0x10887c5` | **COPY** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4)` | Direct copy/assignment of a value |
| 53 | `0x10887c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 54 | `0x10887c5` | **COPY** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4)` | Direct copy/assignment of a value |
| 55 | `0x10887c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x10887c5` | **COPY** | `(ram, 0x14838cc, 4)` | `(ram, 0x14838cc, 4)` | Direct copy/assignment of a value |
| 57 | `0x10887c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
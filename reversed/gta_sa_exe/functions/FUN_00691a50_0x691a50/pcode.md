# P-code Listing: `FUN_00691a50`

> **Function:** `FUN_00691a50` | **Entry:** `0x691a50` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_004d3fd0` | `0x4d3fd0` | — | [method.md](../FUN_004d3fd0_0x4d3fd0/method.md) | No |
| `FUN_0061a3d0` | `0x61a3d0` | — | [method.md](../FUN_0061a3d0_0x61a3d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x691a52` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8472e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x691a5d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x691a5d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x691a6d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000004...` | Store value to memory address |
| 4 | `0x691a6d` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x691a6d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000005d, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x691a6d` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0x870b98, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x691a6d` | **COPY** | `(unique, 0x1000005d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x691a73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x691a73` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x691a76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x691a78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x691a7b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x691a83` | **CBRANCH** | `` | `(ram, 0x691a8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x691a86` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| 15 | `0x691a86` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x691a86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x691a86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x691a86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x691a86` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x691a8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000061, 4)` | Load value from memory address |
| 21 | `0x691a8b` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x691a8b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x691a8b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x691a8b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x691a8b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x691a8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x691a8b` | **CAST** | `(unique, 0x10000061, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x691a8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x691a90` | **CBRANCH** | `` | `(ram, 0x691ab6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x691a92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x691a92` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x691a9e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 33 | `0x691a9e` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(ram, 0xb4ea34, 4), (unique, 0x6a00, 4)` | Integer addition |
| 34 | `0x691a9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 35 | `0x691a9e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x691aa1` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff4a2b60, 4)` | Integer addition |
| | | | | | |
| 37 | `0x691aa6` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 38 | `0x691aaa` | **CALL** | `` | `(ram, 0x4d3fd0, 8), (register, 0x0, 4)` | Direct function call |
| 39 | `0x691aaa` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x691aaa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x691aaa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x691aaa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x691aaa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x691ab2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000069, 4), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x691ab2` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x691ab2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x691ab2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x691ab2` | **CAST** | `(unique, 0x10000069, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x691ab6` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x691ab6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x691ab6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x691ab6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x691ab8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x691ac0` | **CALL** | `` | `(ram, 0x61a3d0, 8)` | Direct function call |
| 55 | `0x691ac0` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x691ac0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x691ac0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x691ac0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x691ac0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x691aca` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x691ad4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 62 | `0x691ad4` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| 63 | `0x691ad4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **RETURN** | Return from current function |
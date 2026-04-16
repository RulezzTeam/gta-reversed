# P-code Listing: `FUN_004a98e0`

> **Function:** `FUN_004a98e0` | **Entry:** `0x4a98e0` | **Total ops:** 87

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a9c30` | `0x4a9c30` | — | [method.md](../FUN_004a9c30_0x4a9c30/method.md) | No |
| `FUN_007f2a50` | `0x7f2a50` | — | [method.md](../FUN_007f2a50_0x7f2a50/method.md) | No |
| `FUN_004a18b0` | `0x4a18b0` | — | [method.md](../FUN_004a18b0_0x4a18b0/method.md) | No |
| ``eh_vector_constructor_iterator'` | `0x821d30` | — | [method.md](../`eh_vector_constructor_iterator_0x821d30/method.md) | No |
| `FUN_004a8df0` | `0x4a8df0` | — | [method.md](../FUN_004a8df0_0x4a8df0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a98e0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4a98e2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8398cb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4a98ed` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4a98ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4a9902` | **CALL** | `` | `(ram, 0x4a9c30, 8)` | Direct function call |
| 5 | `0x4a9902` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000ac, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4a9902` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4a9902` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4a9902` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4a9902` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4a9907` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4a9909` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 12 | `0x4a9909` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x4a9909` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4a9909` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4a990f` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 16 | `0x4a990f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4a9915` | **COPY** | `(register, 0x14, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4a9920` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2a50, 8)` | Direct function call |
| 19 | `0x4a9920` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x4a9920` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x4a9920` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4a9920` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4a9920` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4a9920` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4a9920` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4a9920` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4a9920` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4a9920` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x4a9925` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| 30 | `0x4a9925` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x4a9927` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x4a992a` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 33 | `0x4a992a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x4a992b` | **CBRANCH** | `` | `(ram, 0x4a9920, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4a9932` | **CALL** | `(unique, 0x100000b8, 4)` | `(ram, 0x4a18b0, 8), (const, 0xea64, 4)` | Direct function call |
| 36 | `0x4a9932` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4a9932` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4a9932` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4a9932` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4a9932` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4a993e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x4a9940` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x4a9944` | **CBRANCH** | `` | `(ram, 0x4a9968, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4a9955` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x4a995b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x3e8, 4)` | Store value to memory address |
| 46 | `0x4a995b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x4a9961` | **CALL** | `` | `(ram, 0x821d30, 8), (unique, 0x6600, 4), (const, 0x3c, 4)...` | Direct function call |
| 48 | `0x4a9961` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4a9961` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4a9961` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4a9961` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4a9961` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4), (const, 0x4a94e0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x4a9961` | **PTRSUB** | `(unique, 0x1000009c, 4)` | `(const, 0x0, 4), (const, 0x4a94f0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x4a9961` | **CAST** | `(unique, 0x100000bc, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4a9966` | **BRANCH** | `` | `(ram, 0x4a996a, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x4a9968` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x4a996a` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 58 | `0x4a996a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 59 | `0x4a996a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x4a996a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4a996a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x4a996a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4a996a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4a996a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4a996d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x4a9978` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 67 | `0x4a9978` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x4a9978` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4a9978` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4a9978` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4a9978` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4a9978` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4a9978` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x4a997b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 75 | `0x4a9980` | **CALL** | `` | `(ram, 0x4a8df0, 8), (register, 0x0, 4)` | Direct function call |
| 76 | `0x4a9980` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4a9980` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4a9980` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4a9980` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x4a9985` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 81 | `0x4a998e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0xea60, 4)` | Signed integer less-than (<) |
| 82 | `0x4a998e` | **CBRANCH** | `` | `(ram, 0x4a9978, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x4a9997` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x4a999a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x4a99a4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 86 | `0x4a99a4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_004b92b0`

> **Function:** `FUN_004b92b0` | **Entry:** `0x4b92b0` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a360` | `0x61a360` | — | [method.md](../FUN_0061a360_0x61a360/method.md) | No |
| `FUN_004ace80` | `0x4ace80` | — | [method.md](../FUN_004ace80_0x4ace80/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00655020` | `0x655020` | — | [method.md](../FUN_00655020_0x655020/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| short | short | — |
| char | char | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b92b6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4b92b8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83a92b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4b92bd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4b92bd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4b92cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x4b92d1` | **CBRANCH** | `` | `(ram, 0x4b932b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4b92d4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61a360, 8), (stack, 0xc, 4)` | Direct function call |
| 7 | `0x4b92d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000068, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4b92d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4b92d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4b92d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4b92d4` | **COPY** | `(unique, 0x10000068, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4b92dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x4b92de` | **CBRANCH** | `` | `(ram, 0x4b932b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4b92e4` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 15 | `0x4b92e4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4b92e4` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x4b92e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4b92e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x4b92eb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 20 | `0x4b92ee` | **CBRANCH** | `` | `(ram, 0x4b932b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4b92f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x4b92f3` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x4b92f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4b92f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4b92f7` | **CALL** | `` | `(ram, 0x4ace80, 8), (unique, 0x17200, 4)` | Direct function call |
| 26 | `0x4b92f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4b92f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4b92f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4b92f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x4b92fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x4b92fe` | **CBRANCH** | `` | `(ram, 0x4b932b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4b9302` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x54, 4)` | Direct function call |
| 33 | `0x4b9302` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4b9302` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4b9302` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4b9302` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x4b930e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x4b9310` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x4b9318` | **CBRANCH** | `` | `(ram, 0x4b9326, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x4b931f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x655020, 8), (register, 0x1c, 4), (unique, 0x6600,...` | Direct function call |
| 41 | `0x4b931f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4b931f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4b931f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4b931f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x4b9324` | **BRANCH** | `` | `(ram, 0x4b9328, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x4b9326` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x4b9328` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 48 | `0x4b9328` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4b9328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x4b9328` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x4b932b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x4b9332` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x4b933d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 54 | `0x4b933d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
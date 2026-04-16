# P-code Listing: `FUN_012a6e60`

> **Function:** `FUN_012a6e60` | **Entry:** `0x12a6e60` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012aa470` | `0x12aa470` | — | [method.md](../FUN_012aa470_0x12aa470/method.md) | No |
| `FUN_012a68d0` | `0x12a68d0` | — | [method.md](../FUN_012a68d0_0x12a68d0/method.md) | No |
| `FUN_012a69a0` | `0x12a69a0` | — | [method.md](../FUN_012a69a0_0x12a69a0/method.md) | No |
| `FUN_012a6ce0` | `0x12a6ce0` | — | [method.md](../FUN_012a6ce0_0x12a6ce0/method.md) | No |
| `FUN_012a6e50` | `0x12a6e50` | — | [method.md](../FUN_012a6e50_0x12a6e50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a6e6c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12a6e6f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x12a6e76` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x12a6e76` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x12a6e76` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x12a6e88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12aa470, 8), (stack, 0xfffffffffffffff4, 4), (sta...` | Direct function call |
| 6 | `0x12a6e88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x12a6e90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x12a6e94` | **CBRANCH** | `` | `(ram, 0x12a6f2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x12a6e9a` | **COPY** | `(stack, 0xffffffffffffffef, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x12a6ea5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a68d0, 8), (register, 0x0, 4)` | Direct function call |
| 11 | `0x12a6ea5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x12a6eb3` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 13 | `0x12a6eb3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x12a6eb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 15 | `0x12a6eb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x12a6eb6` | **CBRANCH** | `` | `(ram, 0x12a6ed1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x12a6ec7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12a69a0, 8), (register, 0x0, 4), (register, 0x0, ...` | Direct function call |
| 18 | `0x12a6ec7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x12a6ecf` | **BRANCH** | `` | `(ram, 0x12a6f17, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x12a6ed7` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 21 | `0x12a6ed7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x12a6ed7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 23 | `0x12a6ed7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x12a6eda` | **CBRANCH** | `` | `(ram, 0x12a6ef5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x12a6eeb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12a6ce0, 8), (register, 0x0, 4), (register, 0x0, ...` | Direct function call |
| 26 | `0x12a6eeb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x12a6ef3` | **BRANCH** | `` | `(ram, 0x12a6f17, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x12a6efb` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 29 | `0x12a6efb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x12a6efb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 31 | `0x12a6efb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x12a6efe` | **CBRANCH** | `` | `(ram, 0x12a6f17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x12a6f0f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12a6e50, 8), (register, 0x0, 4), (register, 0x0, ...` | Direct function call |
| 34 | `0x12a6f0f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x12a6f17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x12a6f17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x12a6f1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x12a6f1d` | **CBRANCH** | `` | `(ram, 0x12a6f21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x12a6f24` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 40 | `0x12a6f2a` | **BRANCH** | `` | `(ram, 0x12a6e76, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x12a6f2f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x12a6f2f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x12a6f34` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x12a6f34` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
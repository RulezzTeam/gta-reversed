# P-code Listing: `FUN_01241c30`

> **Function:** `FUN_01241c30` | **Entry:** `0x1241c30` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012432b0` | `0x12432b0` | — | [method.md](../FUN_012432b0_0x12432b0/method.md) | No |
| `FUN_01242d90` | `0x1242d90` | — | [method.md](../FUN_01242d90_0x1242d90/method.md) | No |
| `FUN_0113f160` | `0x113f160` | — | [method.md](../FUN_0113f160_0x113f160/method.md) | No |
| `FUN_011696c0` | `0x11696c0` | — | [method.md](../FUN_011696c0_0x11696c0/method.md) | No |
| `const_iterator::operator!=` | `0x12432d0` | const_iterator | [method.md](../const_iterator_operator!=_0x12432d0/method.md) | No |
| `FUN_0113f3e0` | `0x113f3e0` | — | [method.md](../FUN_0113f3e0_0x113f3e0/method.md) | No |
| `FUN_01241b50` | `0x1241b50` | — | [method.md](../FUN_01241b50_0x1241b50/method.md) | No |
| `FUN_01241cd0` | `0x1241cd0` | — | [method.md](../FUN_01241cd0_0x1241cd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1241c3c` | **CALL** | `` | `(ram, 0x12432b0, 8)` | Direct function call |
| 1 | `0x1241c3c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x1241c41` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1241c4b` | **CALL** | `(unique, 0x1000007d, 4)` | `(ram, 0x1242d90, 8), (unique, 0x6600, 4)` | Direct function call |
| 4 | `0x1241c4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1241c4b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1241c50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x1241c55` | **BRANCH** | `` | `(ram, 0x1241c65, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x1241c57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1241c57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x1241c59` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x1241c60` | **CALL** | `` | `(ram, 0x113f160, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 12 | `0x1241c60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1241c60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x1241c65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x1241c65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x1241c65` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x1241c6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11696c0, 8), (unique, 0x6600, 4)` | Direct function call |
| 18 | `0x1241c6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1241c6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x1241c78` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12432d0, 8), (register, 0x0, 4)` | Direct function call |
| 21 | `0x1241c78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1241c78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x1241c80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x1241c82` | **CBRANCH** | `` | `(ram, 0x1241cc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1241c87` | **CALL** | `(unique, 0x10000081, 4)` | `(ram, 0x113f3e0, 8)` | Direct function call |
| 26 | `0x1241c87` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1241c87` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1241c87` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x1241c8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x1241c98` | **CALL** | `` | `(ram, 0x1241b50, 8), (unique, 0x17200, 4)` | Direct function call |
| 31 | `0x1241c98` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1241c98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x1241ca9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x1241cad` | **CBRANCH** | `` | `(ram, 0x1241cbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x1241cb4` | **CALL** | `` | `(ram, 0x1241cd0, 8), (const, 0x1, 4)` | Direct function call |
| 36 | `0x1241cb4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1241cb4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x1241cbc` | **BRANCH** | `` | `(ram, 0x1241cc5, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x1241cc7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x1241ccc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
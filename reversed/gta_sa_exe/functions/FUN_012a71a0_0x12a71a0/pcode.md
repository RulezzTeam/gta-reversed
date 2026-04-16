# P-code Listing: `FUN_012a71a0`

> **Function:** `FUN_012a71a0` | **Entry:** `0x12a71a0` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a6cc0` | `0x12a6cc0` | — | [method.md](../FUN_012a6cc0_0x12a6cc0/method.md) | No |
| `FUN_011696c0` | `0x11696c0` | — | [method.md](../FUN_011696c0_0x11696c0/method.md) | No |
| `FUN_01097510` | `0x1097510` | — | [method.md](../FUN_01097510_0x1097510/method.md) | No |
| `FUN_01021950` | `0x1021950` | — | [method.md](../FUN_01021950_0x1021950/method.md) | No |
| `const_iterator::operator!=` | `0x12432d0` | const_iterator | [method.md](../const_iterator_operator!=_0x12432d0/method.md) | No |
| `FUN_00e3c090` | `0xe3c090` | — | [method.md](../FUN_00e3c090_0xe3c090/method.md) | No |
| `FUN_012a7220` | `0x12a7220` | — | [method.md](../FUN_012a7220_0x12a7220/method.md) | No |
| `FUN_012a7810` | `0x12a7810` | — | [method.md](../FUN_012a7810_0x12a7810/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a71ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a6cc0, 8)` | Direct function call |
| 1 | `0x12a71ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x12a71b4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x12a71bb` | **CALL** | `` | `(ram, 0x11696c0, 8), (unique, 0x6600, 4)` | Direct function call |
| 4 | `0x12a71bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x12a71bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x12a71c0` | **BRANCH** | `` | `(ram, 0x12a71d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x12a71c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x12a71c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x12a71c4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x12a71cb` | **CALL** | `` | `(ram, 0x1097510, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 11 | `0x12a71cb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x12a71cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x12a71d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x12a71d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x12a71d0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x12a71d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1021950, 8), (unique, 0x6600, 4)` | Direct function call |
| 17 | `0x12a71d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x12a71d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x12a71e0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12432d0, 8), (register, 0x0, 4)` | Direct function call |
| 20 | `0x12a71e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x12a71e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x12a71e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x12a71ea` | **CBRANCH** | `` | `(ram, 0x12a721a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x12a71ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3c090, 8)` | Direct function call |
| 25 | `0x12a71ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x12a71ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x12a71f4` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x12a71f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x12a71f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x12a71fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a7220, 8), (unique, 0x17200, 4)` | Direct function call |
| 31 | `0x12a71fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x12a71fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x12a7203` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x12a7207` | **CBRANCH** | `` | `(ram, 0x12a7218, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x12a720c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 36 | `0x12a7213` | **CALL** | `` | `(ram, 0x12a7810, 8), (register, 0x8, 4)` | Direct function call |
| 37 | `0x12a7213` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x12a7213` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x12a721d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
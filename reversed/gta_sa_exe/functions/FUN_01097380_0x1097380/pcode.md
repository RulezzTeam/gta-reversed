# P-code Listing: `FUN_01097380`

> **Function:** `FUN_01097380` | **Entry:** `0x1097380` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a7750` | `0x12a7750` | — | [method.md](../FUN_012a7750_0x12a7750/method.md) | No |
| `FUN_012432b0` | `0x12432b0` | — | [method.md](../FUN_012432b0_0x12432b0/method.md) | No |
| `FUN_011696c0` | `0x11696c0` | — | [method.md](../FUN_011696c0_0x11696c0/method.md) | No |
| `FUN_01097510` | `0x1097510` | — | [method.md](../FUN_01097510_0x1097510/method.md) | No |
| `FUN_01021950` | `0x1021950` | — | [method.md](../FUN_01021950_0x1021950/method.md) | No |
| `const_iterator::operator!=` | `0x12432d0` | const_iterator | [method.md](../const_iterator_operator!=_0x12432d0/method.md) | No |
| `FUN_00e3c090` | `0xe3c090` | — | [method.md](../FUN_00e3c090_0xe3c090/method.md) | No |
| `FUN_012a75d0` | `0x12a75d0` | — | [method.md](../FUN_012a75d0_0x12a75d0/method.md) | No |
| `FUN_010974a0` | `0x10974a0` | — | [method.md](../FUN_010974a0_0x10974a0/method.md) | No |
| `FUN_01137cd0` | `0x1137cd0` | — | [method.md](../FUN_01137cd0_0x1137cd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1097389` | **CALL** | `` | `(ram, 0x12a7750, 8)` | Direct function call |
| | | | | | |
| 1 | `0x1097391` | **CALL** | `` | `(ram, 0x12432b0, 8)` | Direct function call |
| | | | | | |
| 2 | `0x1097396` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x109739d` | **CALL** | `(unique, 0x1000008b, 4)` | `(ram, 0x11696c0, 8), (unique, 0x6600, 4)` | Direct function call |
| 4 | `0x109739d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x10973a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x10973a7` | **BRANCH** | `` | `(ram, 0x10973b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x10973a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x10973ab` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x10973b2` | **CALL** | `` | `(ram, 0x1097510, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 10 | `0x10973b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x10973b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x10973b7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x10973be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1021950, 8), (unique, 0x6600, 4)` | Direct function call |
| 14 | `0x10973be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x10973c7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12432d0, 8), (register, 0x0, 4)` | Direct function call |
| 16 | `0x10973c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x10973cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x10973d1` | **CBRANCH** | `` | `(ram, 0x10973f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x10973d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3c090, 8)` | Direct function call |
| 20 | `0x10973d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x10973db` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x10973db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x10973db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x10973de` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 25 | `0x10973e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x10973e4` | **CBRANCH** | `` | `(ram, 0x10973f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x10973e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a75d0, 8)` | Direct function call |
| 28 | `0x10973e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x10973f2` | **CALL** | `` | `(ram, 0x10974a0, 8), (register, 0x0, 4)` | Direct function call |
| 30 | `0x10973f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x10973fc` | **CALL** | `` | `(ram, 0x1137cd0, 8)` | Direct function call |
| 32 | `0x10973fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x1097404` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
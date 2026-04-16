# P-code Listing: `FUN_0145fa7c`

> **Function:** `FUN_0145fa7c` | **Entry:** `0x145fa7c` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145fbac` | `0x145fbac` | — | [method.md](../FUN_0145fbac_0x145fbac/method.md) | No |
| `FUN_014721bc` | `0x14721bc` | — | [method.md](../FUN_014721bc_0x14721bc/method.md) | No |
| `FUN_01467b3c` | `0x1467b3c` | — | [method.md](../FUN_01467b3c_0x1467b3c/method.md) | No |
| `FUN_0145fc5c` | `0x145fc5c` | — | [method.md](../FUN_0145fc5c_0x145fc5c/method.md) | No |
| `FUN_0147210c` | `0x147210c` | — | [method.md](../FUN_0147210c_0x147210c/method.md) | No |
| `const_iterator::operator!=` | `0x145fc8c` | const_iterator | [method.md](../const_iterator_operator!=_0x145fc8c/method.md) | No |
| `FUN_0145fc3c` | `0x145fc3c` | — | [method.md](../FUN_0145fc3c_0x145fc3c/method.md) | No |
| `FUN_0145a92c` | `0x145a92c` | — | [method.md](../FUN_0145a92c_0x145a92c/method.md) | No |
| `FUN_0145fbcc` | `0x145fbcc` | — | [method.md](../FUN_0145fbcc_0x145fbcc/method.md) | No |
| `FUN_01467abc` | `0x1467abc` | — | [method.md](../FUN_01467abc_0x1467abc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145fa85` | **CALL** | `` | `(ram, 0x145fbac, 8)` | Direct function call |
| | | | | | |
| 1 | `0x145fa8d` | **CALL** | `` | `(ram, 0x14721bc, 8)` | Direct function call |
| | | | | | |
| 2 | `0x145fa92` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x145fa99` | **CALL** | `(unique, 0x1000008b, 4)` | `(ram, 0x1467b3c, 8), (unique, 0x6600, 4)` | Direct function call |
| 4 | `0x145fa99` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x145fa9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x145faa3` | **BRANCH** | `` | `(ram, 0x145fab3, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x145faa5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x145faa7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x145faae` | **CALL** | `` | `(ram, 0x145fc5c, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 10 | `0x145faae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x145fab3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x145fab3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x145faba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x147210c, 8), (unique, 0x6600, 4)` | Direct function call |
| 14 | `0x145faba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x145fac3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145fc8c, 8), (register, 0x0, 4)` | Direct function call |
| 16 | `0x145fac3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x145facb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x145facd` | **CBRANCH** | `` | `(ram, 0x145faf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x145fad2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fc3c, 8)` | Direct function call |
| 20 | `0x145fad2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x145fad7` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x145fad7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x145fad7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x145fada` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 25 | `0x145fadd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x145fae0` | **CBRANCH** | `` | `(ram, 0x145faf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x145fae5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 28 | `0x145fae5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x145faee` | **CALL** | `` | `(ram, 0x145fbcc, 8), (register, 0x0, 4)` | Direct function call |
| 30 | `0x145faee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x145faf8` | **CALL** | `` | `(ram, 0x1467abc, 8)` | Direct function call |
| 32 | `0x145faf8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x145fb00` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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
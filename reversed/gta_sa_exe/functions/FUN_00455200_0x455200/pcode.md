# P-code Listing: `FUN_00455200`

> **Function:** `FUN_00455200` | **Entry:** `0x455200` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x455204` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x9788cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x455210` | **LOAD** | `(unique, 0x10000017, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x455210` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x455210` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x455210` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000017, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5 | `0x455213` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x455215` | **CBRANCH** | `` | `(ram, 0x45522e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x455217` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x45521a` | **CBRANCH** | `` | `(ram, 0x45522e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x45521c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x455220` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 11 | `0x455220` | **CBRANCH** | `` | `(ram, 0x455228, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x455222` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0x455224` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 14 | `0x455226` | **BRANCH** | `` | `(ram, 0x45522e, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x455228` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 16 | `0x45522e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x455236` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000001b, 4), (const, 0x97d64c, 4)` | Signed integer less-than (<) |
| 18 | `0x455236` | **CBRANCH** | `` | `(ram, 0x455210, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 19 | `0x455236` | **CAST** | `(unique, 0x1000001b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x455238` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
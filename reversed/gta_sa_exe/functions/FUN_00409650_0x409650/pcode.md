# P-code Listing: `FUN_00409650`

> **Function:** `FUN_00409650` | **Entry:** `0x409650` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01563580` | `0x408230` | — | [method.md](../thunk_FUN_01563580_0x408230/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x409654` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1 | `0x409654` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x409654` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x409657` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 4 | `0x409659` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x40965b` | **CBRANCH** | `` | `(ram, 0x4096bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x40965d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x40965f` | **CBRANCH** | `` | `(ram, 0x4096bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x409661` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x40966b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x408230, 8), (unique, 0x7600, 4)` | Direct function call |
| 10 | `0x40966b` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x40966b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x409670` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x409672` | **CBRANCH** | `` | `(ram, 0x4096bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x409679` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x965500, 4), (unique, 0x10000068, 4)` | Integer inequality comparison (!=) |
| 15 | `0x409679` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4), (const, 0x9654f0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x409679` | **CAST** | `(unique, 0x10000068, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x40967e` | **CBRANCH** | `` | `(ram, 0x4096ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 18 | `0x40967e` | **COPY** | `(unique, 0x10000060, 4)` | `(ram, 0x965500, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x409680` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 20 | `0x409680` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000060, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x409682` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 22 | `0x409682` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x409682` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x409685` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000026, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x409685` | **INT_AND** | `(unique, 0x10000026, 4)` | `(unique, 0x17200, 4), (const, 0x2400, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x409688` | **CBRANCH** | `` | `(ram, 0x4096a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x40968a` | **LOAD** | `(unique, 0x10000078, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x40968a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x40968a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x40968d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x1000007c, 4)` | Integer equality comparison (==) |
| 31 | `0x40968d` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0x9654f0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x40968d` | **CAST** | `(unique, 0x1000007c, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x409692` | **CBRANCH** | `` | `(ram, 0x409680, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x409694` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x40969e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x408230, 8), (unique, 0x7600, 4)` | Direct function call |
| 36 | `0x40969e` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x40969e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x4096a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x4096a3` | **COPY** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x4096a4` | **LOAD** | `(unique, 0x10000070, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 41 | `0x4096a4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4096a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x4096aa` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 44 | `0x4096aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x4096aa` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 46 | `0x4096aa` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4096aa` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4096aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4096ad` | **MULTIEQUAL** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (ram, 0x965500, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x4096ad` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4096ad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x4096b7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x408230, 8), (unique, 0x7600, 4)` | Direct function call |
| 53 | `0x4096b7` | **INDIRECT** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4096b7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x4096bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x4096bc` | **COPY** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x4096bd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4096bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x4096bf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x4096bf` | **COPY** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4)` | Direct copy/assignment of a value |
| 61 | `0x4096bf` | **MULTIEQUAL** | `(ram, 0x965500, 4)` | `(ram, 0x965500, 4), (ram, 0x965500, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **CALLIND** | Indirect (virtual/computed) function call |
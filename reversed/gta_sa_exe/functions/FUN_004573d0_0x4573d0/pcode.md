# P-code Listing: `FUN_004573d0`

> **Function:** `FUN_004573d0` | **Entry:** `0x4573d0` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004556c0` | `0x4556c0` | — | [method.md](../FUN_004556c0_0x4556c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4573d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4573d7` | **CBRANCH** | `` | `(ram, 0x457401, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4573db` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x4573e8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x4573e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 5 | `0x4573e8` | **SUBPIECE** | `(register, 0x4, 2)` | `(unique, 0x1000001e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x4573e8` | **PTRSUB** | `(unique, 0x10000012, 4)` | `(const, 0x0, 4), (const, 0x9788da, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x4573e8` | **INT_MULT** | `(unique, 0x10000016, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| 8 | `0x4573e8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000012, 4), (unique, 0x10000016, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 9 | `0x4573e8` | **INT_RIGHT** | `(unique, 0x1000001e, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 10 | `0x4573ef` | **CBRANCH** | `` | `(ram, 0x457401, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4573f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x4573f4` | **CBRANCH** | `` | `(ram, 0x457401, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4573fc` | **CALL** | `` | `(ram, 0x4556c0, 8)` | Direct function call |
| 14 | `0x4573fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 15 | `0x457401` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_0069ed80`

> **Function:** `FUN_0069ed80` | **Entry:** `0x69ed80` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069ebe0` | `0x69ebe0` | — | [method.md](../FUN_0069ebe0_0x69ebe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69ed8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x69ed8b` | **PTRSUB** | `(unique, 0x1000001e, 4)` | `(const, 0x0, 4), (const, 0xc1a970, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x69ed8b` | **INT_MULT** | `(unique, 0x10000022, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer multiplication |
| 3 | `0x69ed8b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001e, 4), (unique, 0x10000022, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x69ed91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x69ed93` | **CBRANCH** | `` | `(ram, 0x69ed9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x69ed96` | **CALL** | `` | `(ram, 0x69ebe0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 7 | `0x69eda0` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x69eda3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x69eda3` | **PTRSUB** | `(unique, 0x10000016, 4)` | `(const, 0x0, 4), (const, 0xbaa3dc, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x69eda3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000016, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x69edae` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001a, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x69edae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x69edae` | **PTRSUB** | `(unique, 0x1000001a, 4)` | `(const, 0x0, 4), (const, 0xbaacc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x69edb6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_00745ca0`

> **Function:** `FUN_00745ca0` | **Entry:** `0x745ca0` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2cf0` | `0x7f2cf0` | — | [method.md](../FUN_007f2cf0_0x7f2cf0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x745ca5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x745cae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2cf0, 8), (register, 0x10, 4), (ram, 0x8d6220, 4)` | Direct function call |
| 2 | `0x745cae` | **INDIRECT** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x745cae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x745cb3` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000001d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x745cb3` | **INT_RIGHT** | `(unique, 0x1000001d, 4)` | `(unique, 0x10000021, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x745cb3` | **CAST** | `(unique, 0x10000021, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x745cb7` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000015, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| 8 | `0x745cb7` | **PIECE** | `(unique, 0x10000015, 4)` | `(register, 0x1, 3), (stack, 0xfffffffffffffff4, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 9 | `0x745cbc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 10 | `0x745cbc` | **COPY** | `(ram, 0x8d6220, 4)` | `(ram, 0x8d6220, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
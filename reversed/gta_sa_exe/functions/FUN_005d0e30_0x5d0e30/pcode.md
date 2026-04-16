# P-code Listing: `FUN_005d0e30`

> **Function:** `FUN_005d0e30` | **Entry:** `0x5d0e30` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_free` | `0x8213ae` | — | [method.md](../free_0x8213ae/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d0e35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc16ee8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5d0e37` | **CBRANCH** | `` | `(ram, 0x5d0e4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5d0e3a` | **CALL** | `` | `(ram, 0x8213ae, 8), (ram, 0xc16ee8, 4)` | Direct function call |
| 3 | `0x5d0e3a` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 4 | `0x5d0e3a` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5d0e3a` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 6 | `0x5d0e3a` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5d0e3a` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5d0e52` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5389d0, 8), (ram, 0xc16ef0, 4)` | Direct function call |
| 9 | `0x5d0e52` | **INDIRECT** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5d0e52` | **INDIRECT** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x5d0e5a` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x5d0e5a` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 13 | `0x5d0e5c` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000023, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 14 | `0x5d0e5c` | **INT_RIGHT** | `(unique, 0x10000023, 4)` | `(unique, 0x10000027, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x5d0e5c` | **CAST** | `(unique, 0x10000027, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5d0e5e` | **INT_SUB** | `(register, 0x0, 1)` | `(const, 0x1, 1), (register, 0x200, 1)` | Integer subtraction |
| 17 | `0x5d0e5e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 18 | `0x5d0e60` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x5d0e60` | **COPY** | `(ram, 0xc16ee8, 4)` | `(ram, 0xc16ee8, 4)` | Direct copy/assignment of a value |
| 20 | `0x5d0e60` | **COPY** | `(ram, 0xc16ef0, 4)` | `(ram, 0xc16ef0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **PIECE** | Concatenate two values into a larger one |
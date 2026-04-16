# P-code Listing: `__isnan`

> **Function:** `__isnan` | **Entry:** `0x824e69` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| double | double | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x824e69` | **SUBPIECE** | `(stack, 0x4, 4)` | `(stack, 0x4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x824e69` | **SUBPIECE** | `(stack, 0xa, 2)` | `(stack, 0x4, 8), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x824e72` | **INT_AND** | `(register, 0x0, 2)` | `(stack, 0xa, 2), (const, 0x7ff8, 2)` | Bitwise AND |
| | | | | | |
| 3 | `0x824e74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x7ff0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x824e78` | **CBRANCH** | `` | `(ram, 0x824e8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x824e7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000016, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x824e7a` | **INT_AND** | `(unique, 0x10000016, 8)` | `(unique, 0x1000001e, 8), (const, 0x7ffff00000000, 8)` | Bitwise AND |
| 7 | `0x824e7a` | **CAST** | `(unique, 0x1000001e, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x824e82` | **CBRANCH** | `` | `(ram, 0x824e90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x824e84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x824e89` | **CBRANCH** | `` | `(ram, 0x824e90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x824e8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x7ff8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x824e8e` | **CBRANCH** | `` | `(ram, 0x824e94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x824e92` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x824e93` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x824e94` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x824e96` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
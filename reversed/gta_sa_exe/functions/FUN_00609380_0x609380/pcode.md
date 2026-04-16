# P-code Listing: `FUN_00609380`

> **Function:** `FUN_00609380` | **Entry:** `0x609380` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x609385` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96917c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x609387` | **CBRANCH** | `` | `(ram, 0x60939e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x60938e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96917d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x609390` | **CBRANCH** | `` | `(ram, 0x60939e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x609397` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96917e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x609399` | **CBRANCH** | `` | `(ram, 0x60939e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x60939b` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x60939d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 8 | `0x60939d` | **COPY** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1)` | Direct copy/assignment of a value |
| 9 | `0x60939d` | **COPY** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1)` | Direct copy/assignment of a value |
| 10 | `0x60939d` | **COPY** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x60939e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x6093a0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 13 | `0x6093a0` | **COPY** | `(ram, 0x96917c, 1)` | `(ram, 0x96917c, 1)` | Direct copy/assignment of a value |
| 14 | `0x6093a0` | **COPY** | `(ram, 0x96917d, 1)` | `(ram, 0x96917d, 1)` | Direct copy/assignment of a value |
| 15 | `0x6093a0` | **COPY** | `(ram, 0x96917e, 1)` | `(ram, 0x96917e, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
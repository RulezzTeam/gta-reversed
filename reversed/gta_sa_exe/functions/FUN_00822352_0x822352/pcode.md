# P-code Listing: `FUN_00822352`

> **Function:** `FUN_00822352` | **Entry:** `0x822352` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x822354` | **ROUND** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1 | `0x822356` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point equality comparison |
| | | | | | |
| 2 | `0x82235e` | **CBRANCH** | `` | `(ram, 0x822377, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x822376` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x822376` | **COPY** | `(ram, 0x8e2ba0, 8)` | `(ram, 0x8e2ba0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x822379` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 6 | `0x822379` | **COPY** | `(ram, 0x8e2ba0, 8)` | `(ram, 0x8e2ba0, 8)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **ROUND** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
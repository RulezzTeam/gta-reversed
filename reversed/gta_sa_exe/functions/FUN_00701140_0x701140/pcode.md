# P-code Listing: `FUN_00701140`

> **Function:** `FUN_00701140` | **Entry:** `0x701140` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x701146` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x701148` | **CBRANCH** | `` | `(ram, 0x701157, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x70114a` | **COPY** | `(ram, 0xc402b9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x701151` | **COPY** | `(ram, 0xc402b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x701156` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5 | `0x701156` | **COPY** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1)` | Direct copy/assignment of a value |
| 6 | `0x701156` | **COPY** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x701157` | **COPY** | `(ram, 0xc402b9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x70115c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x70115c` | **COPY** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1)` | Direct copy/assignment of a value |
| 10 | `0x70115c` | **COPY** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
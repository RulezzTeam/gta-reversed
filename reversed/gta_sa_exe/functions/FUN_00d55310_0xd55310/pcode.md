# P-code Listing: `FUN_00d55310`

> **Function:** `FUN_00d55310` | **Entry:** `0xd55310` | **Total ops:** 9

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
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd55310` | **INT_EQUAL** | `(unique, 0x18700, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer equality comparison (==) |
| 1 | `0xd55310` | **CBRANCH** | `` | `(ram, 0xd55338, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 2 | `0xd55310` | **SUBPIECE** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x10000019, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0xd55310` | **INT_RIGHT** | `(unique, 0x10000019, 4)` | `(unique, 0x1000001d, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 4 | `0xd55310` | **CAST** | `(unique, 0x1000001d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0xd55320` | **COPY** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffffb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0xd55332` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 7 | `0xd55346` | **COPY** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffffb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0xd55358` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
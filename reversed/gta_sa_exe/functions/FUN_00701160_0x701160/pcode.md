# P-code Listing: `FUN_00701160`

> **Function:** `FUN_00701160` | **Entry:** `0x701160` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x701164` | **COPY** | `(ram, 0xc402ba, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x701169` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2 | `0x701169` | **COPY** | `(ram, 0xc402ba, 1)` | `(ram, 0xc402ba, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
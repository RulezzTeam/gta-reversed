# P-code Listing: `FUN_00719400`

> **Function:** `FUN_00719400` | **Entry:** `0x719400` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x719408` | **COPY** | `(ram, 0xc71a70, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x71940d` | **COPY** | `(ram, 0xc71a74, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x719413` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3 | `0x719413` | **COPY** | `(ram, 0xc71a70, 4)` | `(ram, 0xc71a70, 4)` | Direct copy/assignment of a value |
| 4 | `0x719413` | **COPY** | `(ram, 0xc71a74, 4)` | `(ram, 0xc71a74, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
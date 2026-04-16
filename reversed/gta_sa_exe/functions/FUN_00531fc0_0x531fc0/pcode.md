# P-code Listing: `FUN_00531fc0`

> **Function:** `FUN_00531fc0` | **Entry:** `0x531fc0` | **Total ops:** 7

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
| 0 | `0x531fd3` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x531fda` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x42700000, 4)` | P-code operation |
| | | | | | |
| 2 | `0x531fe0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 3 | `0x531fe1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x41f00000, 4)` | P-code operation |
| | | | | | |
| 4 | `0x531fe7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 5 | `0x531fe8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x41600000, 4)` | P-code operation |
| | | | | | |
| 6 | `0x531fee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
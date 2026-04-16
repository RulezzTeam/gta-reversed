# P-code Listing: `FUN_005594cf`

> **Function:** `FUN_005594cf` | **Entry:** `0x5594cf` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00718660` | `0x718660` | — | [method.md](../FUN_00718660_0x718660/method.md) | No |
| `FUN_00719240` | `0x719240` | — | [method.md](../FUN_00719240_0x719240/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5594cf` | **CALL** | `` | `(ram, 0x821bb5, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5594dd` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| | | | | | |
| 2 | `0x5594e8` | **CALL** | `` | `(ram, 0x718660, 8)` | Direct function call |
| | | | | | |
| 3 | `0x5594f2` | **CALL** | `` | `(ram, 0x719240, 8)` | Direct function call |
| | | | | | |
| 4 | `0x559501` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000045, 4), (unique, 0x1...` | Direct function call |
| 5 | `0x559501` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0xb71510, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x559501` | **PTRSUB** | `(unique, 0x10000049, 4)` | `(const, 0x0, 4), (const, 0xc1aed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x55950e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
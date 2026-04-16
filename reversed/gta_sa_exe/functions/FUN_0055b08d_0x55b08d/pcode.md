# P-code Listing: `FUN_0055b08d`

> **Function:** `FUN_0055b08d` | **Entry:** `0x55b08d` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00718660` | `0x718660` | — | [method.md](../FUN_00718660_0x718660/method.md) | No |
| `FUN_00719240` | `0x719240` | — | [method.md](../FUN_00719240_0x719240/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55a8de` | **CALL** | `` | `(ram, 0x6a0050, 8)` | Direct function call |
| 1 | `0x55a8de` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x55a8e9` | **CALL** | `` | `(ram, 0x718660, 8), (unique, 0x10000055, 4)` | Direct function call |
| 3 | `0x55a8e9` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x55a8e9` | **PTRSUB** | `(unique, 0x10000055, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x55a8f3` | **CALL** | `` | `(ram, 0x719240, 8), (unique, 0x10000059, 4)` | Direct function call |
| 6 | `0x55a8f3` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x55a8f3` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x55a902` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x10000049, 4), (unique, 0x1...` | Direct function call |
| 9 | `0x55a902` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x55a902` | **PTRSUB** | `(unique, 0x10000049, 4)` | `(const, 0x0, 4), (const, 0xb71510, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x55a902` | **PTRSUB** | `(unique, 0x10000051, 4)` | `(const, 0x0, 4), (const, 0xc1aed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x55a90d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x55a913` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x55a913` | **COPY** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x55b092` | **COPY** | `(ram, 0xb71510, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x55b099` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x1000004d, 4)` | Direct function call |
| 17 | `0x55b099` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x55b099` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(const, 0x0, 4), (const, 0xb71510, 4)` | Pointer subtraction or struct field offset access |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
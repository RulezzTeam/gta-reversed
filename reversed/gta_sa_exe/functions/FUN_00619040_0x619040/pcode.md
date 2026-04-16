# P-code Listing: `FUN_00619040`

> **Function:** `FUN_00619040` | **Entry:** `0x619040` | **Total ops:** 5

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x619054` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000021, 4), (unique, 0x1...` | Direct function call |
| 1 | `0x619054` | **COPY** | `(unique, 0x10000019, 4)` | `(const, 0x86d2e4, 4)` | Direct copy/assignment of a value |
| 2 | `0x619054` | **COPY** | `(unique, 0x1000001d, 4)` | `(const, 0x86d2ec, 4)` | Direct copy/assignment of a value |
| 3 | `0x619054` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0xc16f18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x61905c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
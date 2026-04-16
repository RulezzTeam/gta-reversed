# P-code Listing: `FUN_006190a0`

> **Function:** `FUN_006190a0` | **Entry:** `0x6190a0` | **Total ops:** 6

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
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6190ad` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1 | `0x6190ba` | **CALL** | `` | `(ram, 0x821bb5, 8), (stack, 0x8, 4), (unique, 0x1000001d,...` | Direct function call |
| 2 | `0x6190ba` | **COPY** | `(unique, 0x1000001d, 4)` | `(const, 0x86bad4, 4)` | Direct copy/assignment of a value |
| 3 | `0x6190ba` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0x86badc, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6190ba` | **PTRSUB** | `(unique, 0x10000025, 4)` | `(const, 0x0, 4), (const, 0xc16f18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x6190c2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
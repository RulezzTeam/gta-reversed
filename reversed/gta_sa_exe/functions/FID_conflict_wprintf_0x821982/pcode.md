# P-code Listing: `FID_conflict:_wprintf`

> **Function:** `FID_conflict:_wprintf` | **Entry:** `0x821982` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lock_file2` | `0x823fd1` | — | [method.md](../lock_file2_0x823fd1/method.md) | No |
| `__stbuf` | `0x827dec` | — | [method.md](../stbuf_0x827dec/method.md) | No |
| `FUN_00827f4b` | `0x827f4b` | — | [method.md](../FUN_00827f4b_0x827f4b/method.md) | No |
| `__ftbuf` | `0x827e74` | — | [method.md](../ftbuf_0x827e74/method.md) | No |
| `FUN_008219dd` | `0x8219dd` | — | [method.md](../FUN_008219dd_0x8219dd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x821996` | **CALL** | `` | `(ram, 0x823fd1, 8), (const, 0x1, 4), (unique, 0x100000da, 4)` | Direct function call |
| 1 | `0x821996` | **PTRSUB** | `(unique, 0x100000da, 4)` | `(const, 0x0, 4), (const, 0x8e2c50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x8219a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827dec, 8), (unique, 0x100000d6, 4)` | Direct function call |
| 3 | `0x8219a2` | **PTRSUB** | `(unique, 0x100000e6, 4)` | `(const, 0x0, 4), (const, 0x8e2c50, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x8219a2` | **CAST** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x8219aa` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x8219b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827f4b, 8), (unique, 0x100000d2, 4), (stack, 0x4,...` | Direct function call |
| 7 | `0x8219b2` | **PTRSUB** | `(unique, 0x100000d2, 4)` | `(const, 0x0, 4), (const, 0x8e2c50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x8219be` | **CALL** | `` | `(ram, 0x827e74, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 9 | `0x8219be` | **PTRSUB** | `(unique, 0x100000ea, 4)` | `(const, 0x0, 4), (const, 0x8e2c50, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x8219be` | **CAST** | `(unique, 0x100000de, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x8219ca` | **CALL** | `` | `(ram, 0x8219dd, 8)` | Direct function call |
| | | | | | |
| 12 | `0x8219cf` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x8219d7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_00607d36`

> **Function:** `FUN_00607d36` | **Entry:** `0x607d36` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01564280` | `0x4650a0` | — | [method.md](../thunk_FUN_01564280_0x4650a0/method.md) | No |
| `FUN_006076b0` | `0x6076b0` | — | [method.md](../FUN_006076b0_0x6076b0/method.md) | No |
| `FUN_004684f0` | `0x4684f0` | — | [method.md](../FUN_004684f0_0x4684f0/method.md) | No |
| `FUN_00607050` | `0x607050` | — | [method.md](../FUN_00607050_0x607050/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x607d3a` | **CALL** | `` | `(ram, 0x4650a0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x607d4c` | **CALL** | `` | `(ram, 0x6076b0, 8), (stack, 0x9a0, 4), (unique, 0x1000003...` | Direct function call |
| 2 | `0x607d4c` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x607d69` | **CALL** | `` | `(ram, 0x4684f0, 8), (unique, 0x10000038, 4), (stack, 0x9a...` | Direct function call |
| 4 | `0x607d69` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x607d70` | **CALL** | `` | `(ram, 0x607050, 8)` | Direct function call |
| | | | | | |
| 6 | `0x607d7b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
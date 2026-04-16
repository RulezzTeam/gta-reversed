# P-code Listing: `FUN_00452f40`

> **Function:** `FUN_00452f40` | **Entry:** `0x452f40` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005619d0` | `0x5619d0` | — | [method.md](../FUN_005619d0_0x5619d0/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_007ecef0` | `0x7ecef0` | — | [method.md](../FUN_007ecef0_0x7ecef0/method.md) | No |
| `thunk_FUN_0156f750` | `0x4529f0` | — | [method.md](../thunk_FUN_0156f750_0x4529f0/method.md) | No |
| `FUN_007ece20` | `0x7ece20` | — | [method.md](../FUN_007ece20_0x7ece20/method.md) | No |
| `FUN_00561a00` | `0x561a00` | — | [method.md](../FUN_00561a00_0x561a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x452f45` | **CALL** | `` | `(ram, 0x5619d0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x452f59` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x1000006e, 4), (unique, 0x1...` | Direct function call |
| 2 | `0x452f59` | **COPY** | `(unique, 0x1000006a, 4)` | `(const, 0x859ab4, 4)` | Direct copy/assignment of a value |
| 3 | `0x452f59` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x452f67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ecef0, 8), (const, 0x2, 4), (const, 0x1, 4), (un...` | Direct function call |
| 5 | `0x452f67` | **PTRSUB** | `(unique, 0x10000072, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x452f75` | **CALL** | `` | `(ram, 0x4529f0, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 7 | `0x452f7d` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 8 | `0x452f85` | **CALL** | `` | `(ram, 0x561a00, 8)` | Direct function call |
| | | | | | |
| 9 | `0x452f8d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
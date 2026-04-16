# P-code Listing: `FUN_00672180`

> **Function:** `FUN_00672180` | **Entry:** `0x672180` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00672080` | `0x672080` | — | [method.md](../FUN_00672080_0x672080/method.md) | No |
| `FUN_0066a7b0` | `0x66a7b0` | — | [method.md](../FUN_0066a7b0_0x66a7b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x672189` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x672191` | **CALL** | `` | `(ram, 0x672080, 8), (stack, 0x4, 4), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 2 | `0x672196` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x67219e` | **CALL** | `` | `(ram, 0x66a7b0, 8), (stack, 0x4, 4), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 4 | `0x6721a8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
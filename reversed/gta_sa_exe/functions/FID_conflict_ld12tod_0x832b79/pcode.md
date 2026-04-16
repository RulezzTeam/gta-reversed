# P-code Listing: `FID_conflict:__ld12tod`

> **Function:** `FID_conflict:__ld12tod` | **Entry:** `0x832b79` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__ld12cvt` | `0x832a21` | — | [method.md](../ld12cvt_0x832a21/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| _LDBL12 * | _LDBL12 | [doc](../../types/structs/LDBL12/LDBL12.md) |
| typedef INTRNCVT_STATUS enum_3272 | typedef INTRNCVT_STATUS enum_3272 | — |
| _CRT_DOUBLE * | _CRT_DOUBLE | [doc](../../types/structs/CRT_DOUBLE/CRT_DOUBLE.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x832b86` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x832a21, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 1 | `0x832b86` | **PTRSUB** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4), (const, 0x8e39b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x832b8e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
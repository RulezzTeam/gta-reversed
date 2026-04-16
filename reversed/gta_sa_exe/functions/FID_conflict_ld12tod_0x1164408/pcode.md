# P-code Listing: `FID_conflict:__ld12tod`

> **Function:** `FID_conflict:__ld12tod` | **Entry:** `0x1164408` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__ld12cvt` | `0x116429a` | — | [method.md](../ld12cvt_0x116429a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| _LDBL12 * | _LDBL12 | [doc](../../types/structs/LDBL12/LDBL12.md) |
| _CRT_DOUBLE * | _CRT_DOUBLE | [doc](../../types/structs/CRT_DOUBLE/CRT_DOUBLE.md) |
| typedef INTRNCVT_STATUS enum_3272 | typedef INTRNCVT_STATUS enum_3272 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1164415` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116429a, 8), (stack, 0x4, 4), (stack, 0x8, 4), (u...` | Direct function call |
| 1 | `0x1164415` | **PTRSUB** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4), (const, 0x14cb558, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x116441d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
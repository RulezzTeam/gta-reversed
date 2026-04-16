# P-code Listing: `FUN_00755b90`

> **Function:** `FUN_00755b90` | **Entry:** `0x755b90` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00751d60` | `0x751d60` | — | [method.md](../FUN_00751d60_0x751d60/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x755ba6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x751d60, 8), (const, 0x10, 4), (const, 0x505, 4), ...` | Direct function call |
| 1 | `0x755ba6` | **INDIRECT** | `(ram, 0xc926b0, 4)` | `(ram, 0xc926b0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x755ba6` | **PTRSUB** | `(unique, 0x1000001d, 4)` | `(const, 0x0, 4), (const, 0x755bc0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x755ba6` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0x755bf0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x755ba6` | **PTRSUB** | `(unique, 0x10000025, 4)` | `(const, 0x0, 4), (const, 0x755ce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x755bb0` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 6 | `0x755bb5` | **COPY** | `(ram, 0xc926b0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x755bba` | **COPY** | `(register, 0x0, 1)` | `(register, 0x207, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x755bbc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 9 | `0x755bbc` | **COPY** | `(ram, 0xc926b0, 4)` | `(ram, 0xc926b0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
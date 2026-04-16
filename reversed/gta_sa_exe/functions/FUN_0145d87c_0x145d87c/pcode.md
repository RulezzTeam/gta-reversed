# P-code Listing: `FUN_0145d87c`

> **Function:** `FUN_0145d87c` | **Entry:** `0x145d87c` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145d0ac` | `0x145d0ac` | — | [method.md](../FUN_0145d0ac_0x145d0ac/method.md) | No |
| `FUN_0145dcfc` | `0x145dcfc` | — | [method.md](../FUN_0145dcfc_0x145dcfc/method.md) | No |
| `FUN_0145dd0c` | `0x145dd0c` | — | [method.md](../FUN_0145dd0c_0x145dd0c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145d87f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x145d886` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d0ac, 8), (unique, 0x6600, 4)` | Direct function call |
| 2 | `0x145d886` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x145d886` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x145d88e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 5 | `0x145d88e` | **CBRANCH** | `` | `(ram, 0x145d8ba, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x145d894` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145dcfc, 8), (stack, 0x4, 4)` | Direct function call |
| 7 | `0x145d894` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x145d894` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x145d8a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145dcfc, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 10 | `0x145d8a1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x145d8a1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x145d8b2` | **CALL** | `` | `(ram, 0x145dd0c, 8), (stack, 0x4, 4), (stack, 0x8, 4), (r...` | Direct function call |
| 13 | `0x145d8b2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x145d8b2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x145d8bb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
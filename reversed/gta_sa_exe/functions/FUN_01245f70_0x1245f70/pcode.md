# P-code Listing: `FUN_01245f70`

> **Function:** `FUN_01245f70` | **Entry:** `0x1245f70` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `allocator<>` | `0x1246320` | — | [method.md](../allocator_0x1246320/method.md) | No |
| `FUN_00cc2db0` | `0xcc2db0` | — | [method.md](../FUN_00cc2db0_0xcc2db0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1245f7c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1245f80` | **CALL** | `` | `(ram, 0x1246320, 8), (unique, 0x6600, 4)` | Direct function call |
| 2 | `0x1245f80` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000003b, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1245f80` | **COPY** | `(unique, 0x1000003b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1245f8c` | **CALL** | `` | `(ram, 0xcc2db0, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| | | | | | |
| 5 | `0x1245f91` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x1245f9b` | **CALL** | `` | `(ram, 0x1246320, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 7 | `0x1245fa0` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1245fa6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
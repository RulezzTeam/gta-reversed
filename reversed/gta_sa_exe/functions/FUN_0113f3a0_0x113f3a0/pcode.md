# P-code Listing: `FUN_0113f3a0`

> **Function:** `FUN_0113f3a0` | **Entry:** `0x113f3a0` | **Total ops:** 9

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
| `FUN_01244340` | `0x1244340` | — | [method.md](../FUN_01244340_0x1244340/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113f3ac` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x113f3b0` | **CALL** | `` | `(ram, 0x1246320, 8), (unique, 0x6600, 4)` | Direct function call |
| 2 | `0x113f3b0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000037, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x113f3b0` | **COPY** | `(unique, 0x10000037, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x113f3b8` | **CALL** | `` | `(ram, 0x1244340, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| | | | | | |
| 5 | `0x113f3bd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x113f3c7` | **CALL** | `` | `(ram, 0x1246320, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 7 | `0x113f3cc` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x113f3d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
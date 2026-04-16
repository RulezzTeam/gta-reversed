# P-code Listing: `FUN_0076ac4c`

> **Function:** `FUN_0076ac4c` | **Entry:** `0x76ac4c` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00769015` | `0x769043` | — | [method.md](../thunk_FUN_00769015_0x769043/method.md) | No |
| `thunk_FUN_007681c5` | `0x7681d2` | — | [method.md](../thunk_FUN_007681c5_0x7681d2/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76ac5c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x76ac6d` | **CALL** | `` | `(ram, 0x769043, 8), (unique, 0x6600, 4), (stack, 0x8, 4),...` | Direct function call |
| | | | | | |
| 2 | `0x76ac72` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x76ac79` | **CALL** | `` | `(ram, 0x7681d2, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 4 | `0x76ac7e` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x76ac82` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
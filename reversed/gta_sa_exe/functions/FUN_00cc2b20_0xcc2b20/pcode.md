# P-code Listing: `FUN_00cc2b20`

> **Function:** `FUN_00cc2b20` | **Entry:** `0xcc2b20` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `allocator<>` | `0x1243570` | — | [method.md](../allocator_0x1243570/method.md) | No |
| `FUN_00cc2b50` | `0xcc2b50` | — | [method.md](../FUN_00cc2b50_0xcc2b50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc2b2c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1243570, 8)` | Direct function call |
| | | | | | |
| 1 | `0xcc2b32` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffffa, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0xcc2b39` | **CALL** | `` | `(ram, 0xcc2b50, 8), (unique, 0x6600, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 3 | `0xcc2b3e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0xcc2b44` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_00e3c5f0`

> **Function:** `FUN_00e3c5f0` | **Entry:** `0xe3c5f0` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3c8f0` | `0xe3c8f0` | — | [method.md](../FUN_00e3c8f0_0xe3c8f0/method.md) | No |
| `FUN_0108b520` | `0x108b520` | — | [method.md](../FUN_0108b520_0x108b520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3c5fa` | **CALL** | `` | `(ram, 0xe3c8f0, 8)` | Direct function call |
| | | | | | |
| 1 | `0xe3c602` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000001...` | Store value to memory address |
| 2 | `0xe3c602` | **PTRSUB** | `(unique, 0x1000001a, 4)` | `(const, 0x0, 4), (const, 0x1539c04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0xe3c60e` | **CALL** | `` | `(ram, 0x108b520, 8)` | Direct function call |
| | | | | | |
| 4 | `0xe3c613` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0xe3c619` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
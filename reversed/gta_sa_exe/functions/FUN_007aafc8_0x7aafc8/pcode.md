# P-code Listing: `FUN_007aafc8`

> **Function:** `FUN_007aafc8` | **Entry:** `0x7aafc8` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007715d4` | `0x7715d4` | — | [method.md](../FUN_007715d4_0x7715d4/method.md) | No |
| `FUN_007ad12b` | `0x7ad12b` | — | [method.md](../FUN_007ad12b_0x7ad12b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7aafd1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000001...` | Store value to memory address |
| 1 | `0x7aafd1` | **PTRSUB** | `(unique, 0x1000001b, 4)` | `(const, 0x0, 4), (const, 0x8819f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x7aafd7` | **CALL** | `` | `(ram, 0x7715d4, 8)` | Direct function call |
| | | | | | |
| 3 | `0x7aafe2` | **CALL** | `` | `(ram, 0x7715d4, 8)` | Direct function call |
| | | | | | |
| 4 | `0x7aafea` | **CALL** | `` | `(ram, 0x7ad12b, 8)` | Direct function call |
| 5 | `0x7aafea` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
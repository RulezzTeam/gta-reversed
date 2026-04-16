# P-code Listing: `FUN_01135610`

> **Function:** `FUN_01135610` | **Entry:** `0x1135610` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01140a50` | `0x1140a50` | — | [method.md](../FUN_01140a50_0x1140a50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113561a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000001...` | Store value to memory address |
| 1 | `0x113561a` | **PTRSUB** | `(unique, 0x10000011, 4)` | `(const, 0x0, 4), (const, 0x15433ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1135623` | **CALL** | `` | `(ram, 0x1140a50, 8)` | Direct function call |
| | | | | | |
| 3 | `0x113562b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
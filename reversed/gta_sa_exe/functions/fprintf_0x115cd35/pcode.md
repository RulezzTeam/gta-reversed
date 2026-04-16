# P-code Listing: `_fprintf`

> **Function:** `_fprintf` | **Entry:** `0x115cd35` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__stbuf` | `0x116137d` | — | [method.md](../stbuf_0x116137d/method.md) | No |
| `__output` | `0x115de75` | — | [method.md](../output_0x115de75/method.md) | No |
| `__ftbuf` | `0x1161405` | — | [method.md](../ftbuf_0x1161405/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115cd3d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116137d, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x115cd44` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x115cd4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115de75, 8), (stack, 0x4, 4), (stack, 0x8, 4), (u...` | Direct function call |
| | | | | | |
| 3 | `0x115cd59` | **CALL** | `` | `(ram, 0x1161405, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x115cd61` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x115cd66` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
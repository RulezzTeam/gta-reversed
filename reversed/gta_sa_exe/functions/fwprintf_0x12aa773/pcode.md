# P-code Listing: `_fwprintf`

> **Function:** `_fwprintf` | **Entry:** `0x12aa773` | **Total ops:** 6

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
| `__woutput` | `0x12ab790` | — | [method.md](../woutput_0x12ab790/method.md) | No |
| `__ftbuf` | `0x1161405` | — | [method.md](../ftbuf_0x1161405/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| FILE * | FILE | — |
| wchar_t * | wchar_t | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12aa77b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116137d, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x12aa782` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x12aa78c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ab790, 8), (stack, 0x4, 4), (stack, 0x8, 4), (u...` | Direct function call |
| | | | | | |
| 3 | `0x12aa797` | **CALL** | `` | `(ram, 0x1161405, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x12aa79f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x12aa7a4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
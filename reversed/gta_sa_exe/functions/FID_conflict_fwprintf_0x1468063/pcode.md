# P-code Listing: `FID_conflict:_fwprintf`

> **Function:** `FID_conflict:_fwprintf` | **Entry:** `0x1468063` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__stbuf` | `0x146ad73` | — | [method.md](../stbuf_0x146ad73/method.md) | No |
| `FUN_0146a49b` | `0x146a49b` | — | [method.md](../FUN_0146a49b_0x146a49b/method.md) | No |
| `__ftbuf` | `0x146adfb` | — | [method.md](../ftbuf_0x146adfb/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| FILE * | FILE | — |
| wchar_t * | wchar_t | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146806b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146ad73, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x1468072` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x146807c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146a49b, 8), (stack, 0x4, 4), (stack, 0x8, 4), (u...` | Direct function call |
| | | | | | |
| 3 | `0x1468087` | **CALL** | `` | `(ram, 0x146adfb, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x146808f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1468094` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
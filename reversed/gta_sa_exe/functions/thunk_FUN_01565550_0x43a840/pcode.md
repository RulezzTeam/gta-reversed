# P-code Listing: `thunk_FUN_01565550`

> **Function:** `thunk_FUN_01565550` | **Entry:** `0x43a840` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1565559` | **COPY** | `(ram, 0x9691cc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156555f` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x1000000d, 4)` | Direct function call |
| 2 | `0x156555f` | **INDIRECT** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x156555f` | **INDIRECT** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x156555f` | **INDIRECT** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x156555f` | **PTRSUB** | `(unique, 0x1000000d, 4)` | `(const, 0x0, 4), (const, 0x9691cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x1565564` | **COPY** | `(ram, 0x9691c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x156556e` | **COPY** | `(ram, 0x9691d0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1565575` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x1565575` | **COPY** | `(ram, 0x9691c8, 4)` | `(ram, 0x9691c8, 4)` | Direct copy/assignment of a value |
| 10 | `0x1565575` | **COPY** | `(ram, 0x9691cc, 4)` | `(ram, 0x9691cc, 4)` | Direct copy/assignment of a value |
| 11 | `0x1565575` | **COPY** | `(ram, 0x9691d0, 1)` | `(ram, 0x9691d0, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
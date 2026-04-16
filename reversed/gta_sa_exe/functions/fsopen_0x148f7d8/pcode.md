# P-code Listing: `__fsopen`

> **Function:** `__fsopen` | **Entry:** `0x148f7d8` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__getstream` | `0x14924a9` | — | [method.md](../getstream_0x14924a9/method.md) | No |
| `__openfile` | `0x1492341` | — | [method.md](../openfile_0x1492341/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FILE * | FILE | — |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148f7d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14924a9, 8)` | Direct function call |
| 1 | `0x148f7d8` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x148f7dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x148f7df` | **CBRANCH** | `` | `(ram, 0x148f7ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x148f7e1` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x148f7eb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6 | `0x148f7eb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x148f7eb` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x148f7f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1492341, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| 9 | `0x148f7f9` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x148f801` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x148f801` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
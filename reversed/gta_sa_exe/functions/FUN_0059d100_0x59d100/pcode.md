# P-code Listing: `FUN_0059d100`

> **Function:** `FUN_0059d100` | **Entry:** `0x59d100` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074cd70` | `0x74cd70` | — | [method.md](../FUN_0074cd70_0x74cd70/method.md) | No |
| `FUN_0074cda0` | `0x74cda0` | — | [method.md](../FUN_0074cda0_0x74cda0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59d113` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74cd70, 8), (const, 0x4, 4), (const, 0x253f2fd, 4...` | Direct function call |
| 1 | `0x59d113` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x59d113` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0x59cd70, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x59d113` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4), (const, 0x59cd90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x59d11b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x59d123` | **CBRANCH** | `` | `(ram, 0x59d15d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x59d139` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74cda0, 8), (const, 0x253f2fd, 4), (unique, 0x100...` | Direct function call |
| 7 | `0x59d139` | **INDIRECT** | `(ram, 0xbb4238, 4)` | `(register, 0x0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x59d139` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0x59cde0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x59d139` | **PTRSUB** | `(unique, 0x10000050, 4)` | `(const, 0x0, 4), (const, 0x59cec0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x59d139` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(const, 0x0, 4), (const, 0x59d0f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x59d141` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 12 | `0x59d143` | **CBRANCH** | `` | `(ram, 0x59d158, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x59d150` | **COPY** | `(ram, 0xbb4238, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x59d155` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x59d157` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 16 | `0x59d157` | **COPY** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x59d15d` | **MULTIEQUAL** | `(ram, 0xbb4238, 4)` | `(register, 0x0, 4), (ram, 0xbb4238, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x59d15f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbb4238, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x59d165` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x59d167` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 21 | `0x59d167` | **COPY** | `(ram, 0xbb4238, 4)` | `(ram, 0xbb4238, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
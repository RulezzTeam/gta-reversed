# P-code Listing: `FUN_01169bc0`

> **Function:** `FUN_01169bc0` | **Entry:** `0x1169bc0` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `_strncmp` | `0x115ce10` | — | [method.md](../strncmp_0x115ce10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1169bc8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x10000045, 4)` | Direct function call |
| 1 | `0x1169bc8` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0x1547358, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1169bda` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115ce10, 8), (stack, 0x4, 4), (unique, 0x10000049...` | Direct function call |
| 3 | `0x1169bda` | **PTRSUB** | `(unique, 0x10000049, 4)` | `(const, 0x0, 4), (const, 0x154735c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1169be2` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x1169be6` | **COPY** | `(register, 0x0, 1)` | `(register, 0x200, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1169be8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_014578fc`

> **Function:** `FUN_014578fc` | **Entry:** `0x14578fc` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x498b0000, 4)` | — | — | Yes |
| `FUN_0145c14c` | `0x145c14c` | — | [method.md](../FUN_0145c14c_0x145c14c/method.md) | No |
| `_strlen` | `0x1467d0c` | — | [method.md](../strlen_0x1467d0c/method.md) | No |
| `__strnicmp` | `0x14680d7` | — | [method.md](../strnicmp_0x14680d7/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| typedef size_t uint | typedef size_t uint | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145790a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1457915` | **CALLIND** | `` | `(const, 0x498b0000, 4), (stack, 0x4, 4), (unique, 0x6800,...` | Indirect (virtual/computed) function call |
| | | | | | |
| 2 | `0x1457920` | **CALL** | `(unique, 0x10000078, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d1d8, 4)` | Direct function call |
| 3 | `0x1457920` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1457929` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 5 | `0x1457937` | **CALL** | `(unique, 0x1000007c, 4)` | `(ram, 0x145c14c, 8), (const, 0x41d1ec, 4)` | Direct function call |
| 6 | `0x1457937` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(register, 0x0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1457937` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1457940` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x1457947` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14680d7, 8), (unique, 0x6800, 4), (register, 0x0,...` | Direct function call |
| | | | | | |
| 10 | `0x145794f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x145795c` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x145795f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
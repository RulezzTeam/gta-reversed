# P-code Listing: `FUN_00cbf2e0`

> **Function:** `FUN_00cbf2e0` | **Entry:** `0xcbf2e0` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x15576a6, 4)` | — | — | Yes |
| `FUN_00cc0750` | `0xcc0750` | — | [method.md](../FUN_00cc0750_0xcc0750/method.md) | No |
| `?` | `(ram, 0x15576a2, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4[2] | undefined4[2 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcbf2eb` | **CALLIND** | `` | `(ram, 0x15576a6, 4), (unique, 0x10000033, 4)` | Indirect (virtual/computed) function call |
| 1 | `0xcbf2eb` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0xcbf2eb` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcbf2eb` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0x1301328, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0xcbf2f4` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0xcbf2f7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0xcbf2fb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0xcbf304` | **CALL** | `` | `(ram, 0xcc0750, 8), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Direct function call |
| 8 | `0xcbf304` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xcbf304` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0xcbf304` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0xcbf30e` | **CALLIND** | `` | `(ram, 0x15576a2, 4), (unique, 0x10000037, 4)` | Indirect (virtual/computed) function call |
| 12 | `0xcbf30e` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xcbf30e` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xcbf30e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xcbf30e` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0x1301328, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0xcbf314` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0xcbf31c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0xcbf31c` | **COPY** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4)` | Direct copy/assignment of a value |
| 19 | `0xcbf31c` | **COPY** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_01023060`

> **Function:** `FUN_01023060` | **Entry:** `0x1023060` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_010212a0` | `0x10212a0` | — | [method.md](../FUN_010212a0_0x10212a0/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `operator_new` | `0x115cedd` | — | [method.md](../operator_new_0x115cedd/method.md) | No |
| `FUN_01169f00` | `0x1169f00` | — | [method.md](../FUN_01169f00_0x1169f00/method.md) | No |
| `FUN_01169c90` | `0x1169c90` | — | [method.md](../FUN_01169c90_0x1169c90/method.md) | No |
| `_free` | `0x115ced8` | — | [method.md](../free_0x115ced8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x102306a` | **CALL** | `(unique, 0x100000c8, 4)` | `(ram, 0x10212a0, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x102306a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1023079` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 3 | `0x1023081` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x101, 4)` | Integer addition |
| | | | | | |
| 4 | `0x1023087` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 5 | `0x102309c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 6 | `0x10230a4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x101, 4)` | Integer addition |
| | | | | | |
| 7 | `0x10230aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 8 | `0x10230ca` | **CALL** | `` | `(ram, 0x1169f00, 8), (register, 0x0, 4), (register, 0x0, ...` | Direct function call |
| 9 | `0x10230ca` | **PTRSUB** | `(unique, 0x100000c0, 4)` | `(const, 0x0, 4), (const, 0x13945d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x10230e1` | **CALL** | `` | `(ram, 0x1169f00, 8), (stack, 0x8, 4), (register, 0x0, 4),...` | Direct function call |
| 11 | `0x10230e1` | **PTRSUB** | `(unique, 0x100000c4, 4)` | `(const, 0x0, 4), (const, 0x13945d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x10230f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1169c90, 8), (const, 0x0, 4), (register, 0x0, 4),...` | Direct function call |
| | | | | | |
| 13 | `0x102310c` | **CALL** | `` | `(ram, 0x115ced8, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 14 | `0x102311e` | **CALL** | `` | `(ram, 0x115ced8, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 15 | `0x1023126` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x102312c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
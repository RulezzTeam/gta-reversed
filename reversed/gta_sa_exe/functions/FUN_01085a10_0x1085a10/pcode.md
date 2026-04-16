# P-code Listing: `FUN_01085a10`

> **Function:** `FUN_01085a10` | **Entry:** `0x1085a10` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x4b, 4)` | — | — | No |
| `?` | `(unique, 0xaea00, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1085a24` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x1087200, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1085a29` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x1085a29` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1085a43` | **PTRSUB** | `(ram, 0x14a0674, 4)` | `(const, 0x0, 4), (const, 0xf9ab60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1085a4d` | **PTRSUB** | `(ram, 0x14a0678, 4)` | `(const, 0x0, 4), (const, 0x101ab75, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1085a57` | **PTRSUB** | `(ram, 0x14a067c, 4)` | `(const, 0x0, 4), (const, 0xfeab8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x1085a61` | **PTRSUB** | `(ram, 0x14a0680, 4)` | `(const, 0x0, 4), (const, 0xfdaba3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x1085a71` | **CALLOTHER** | `(unique, 0x10000025, 4)` | `(const, 0x4b, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 8 | `0x1085a71` | **CALLIND** | `` | `(unique, 0xaea00, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x1085a71` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 10 | `0x1085a71` | **INDIRECT** | `(ram, 0x14a0674, 4)` | `(ram, 0x14a0674, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1085a71` | **COPY** | `(ram, 0x14a0674, 4)` | `(ram, 0x14a0674, 4)` | Direct copy/assignment of a value |
| 12 | `0x1085a71` | **INDIRECT** | `(ram, 0x14a0678, 4)` | `(ram, 0x14a0678, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1085a71` | **COPY** | `(ram, 0x14a0678, 4)` | `(ram, 0x14a0678, 4)` | Direct copy/assignment of a value |
| 14 | `0x1085a71` | **INDIRECT** | `(ram, 0x14a067c, 4)` | `(ram, 0x14a067c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1085a71` | **COPY** | `(ram, 0x14a067c, 4)` | `(ram, 0x14a067c, 4)` | Direct copy/assignment of a value |
| 16 | `0x1085a71` | **INDIRECT** | `(ram, 0x14a0680, 4)` | `(ram, 0x14a0680, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1085a71` | **COPY** | `(ram, 0x14a0680, 4)` | `(ram, 0x14a0680, 4)` | Direct copy/assignment of a value |
| 18 | `0x1085a71` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000021, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1085a71` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 20 | `0x1085a71` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1085a71` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1085a71` | **COPY** | `(unique, 0x10000021, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 23 | `0x1085a71` | **CAST** | `(unique, 0xaea00, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
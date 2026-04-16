# P-code Listing: `__fltout`

> **Function:** `__fltout` | **Entry:** `0x14701b6` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___dtold` | `0x14700fc` | — | [method.md](../dtold_0x14700fc/method.md) | No |
| `$I10_OUTPUT` | `0x1470d19` | — | [method.md](../$I10_OUTPUT_0x1470d19/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14701c1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x83000005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14701c6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14701ca` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x14701ce` | **CALL** | `` | `(ram, 0x14700fc, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 4 | `0x14701ce` | **INDIRECT** | `(ram, 0x4279b8, 4)` | `(ram, 0x4279b8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14701ce` | **INDIRECT** | `(ram, 0x4279bc, 4)` | `(ram, 0x4279bc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14701ce` | **INDIRECT** | `(ram, 0x4279c0, 4)` | `(ram, 0x4279c0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14701ce` | **INDIRECT** | `(ram, 0x4279c4, 4)` | `(ram, 0x4279c4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14701ce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14701ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14701ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14701ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x14701ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1470d19, 8), (stack, 0xffffffffffffffec, 4), (sta...` | Direct function call |
| 13 | `0x14701ea` | **INDIRECT** | `(ram, 0x4279b8, 4)` | `(ram, 0x4279b8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14701ea` | **INDIRECT** | `(ram, 0x4279bc, 4)` | `(ram, 0x4279bc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14701ea` | **INDIRECT** | `(ram, 0x4279c0, 4)` | `(ram, 0x4279c0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14701ea` | **INDIRECT** | `(ram, 0x4279c4, 4)` | `(ram, 0x4279c4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14701ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14701ea` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4), (const, 0x42799c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x14701f2` | **COPY** | `(ram, 0x4279c0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x14701fe` | **COPY** | `(ram, 0x4279b8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x147020a` | **COPY** | `(ram, 0x4279bc, 4)` | `(const, 0xffffffe1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x1470212` | **PTRSUB** | `(ram, 0x4279c4, 4)` | `(const, 0x0, 4), (const, 0x4279a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x147021c` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x4279b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x1470229` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x1470229` | **COPY** | `(ram, 0x4279b8, 4)` | `(ram, 0x4279b8, 4)` | Direct copy/assignment of a value |
| 26 | `0x1470229` | **COPY** | `(ram, 0x4279bc, 4)` | `(ram, 0x4279bc, 4)` | Direct copy/assignment of a value |
| 27 | `0x1470229` | **COPY** | `(ram, 0x4279c0, 4)` | `(ram, 0x4279c0, 4)` | Direct copy/assignment of a value |
| 28 | `0x1470229` | **COPY** | `(ram, 0x4279c4, 4)` | `(ram, 0x4279c4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
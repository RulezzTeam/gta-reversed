# P-code Listing: `__fltout`

> **Function:** `__fltout` | **Entry:** `0x11645c9` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___dtold` | `0x116450f` | — | [method.md](../dtold_0x116450f/method.md) | No |
| `$I10_OUTPUT` | `0x1166398` | — | [method.md](../$I10_OUTPUT_0x1166398/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11645d4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11645d9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x11645dd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x11645e1` | **CALL** | `` | `(ram, 0x116450f, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 4 | `0x11645e1` | **INDIRECT** | `(ram, 0x1422a38, 2)` | `(ram, 0x1422a38, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x11645e1` | **INDIRECT** | `(ram, 0x1422a3a, 1)` | `(ram, 0x1422a3a, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x11645e1` | **INDIRECT** | `(ram, 0x1422a54, 4)` | `(ram, 0x1422a54, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x11645e1` | **INDIRECT** | `(ram, 0x1422a58, 4)` | `(ram, 0x1422a58, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x11645e1` | **INDIRECT** | `(ram, 0x1422a5c, 4)` | `(ram, 0x1422a5c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x11645e1` | **INDIRECT** | `(ram, 0x1422a60, 4)` | `(ram, 0x1422a60, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x11645e1` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x11645e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x11645e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x11645e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x11645e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x11645fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166398, 8), (stack, 0xffffffffffffffec, 4), (sta...` | Direct function call |
| 16 | `0x11645fd` | **INDIRECT** | `(ram, 0x1422a38, 2)` | `(ram, 0x1422a38, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11645fd` | **INDIRECT** | `(ram, 0x1422a3a, 1)` | `(ram, 0x1422a3a, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x11645fd` | **INDIRECT** | `(ram, 0x1422a54, 4)` | `(ram, 0x1422a54, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11645fd` | **INDIRECT** | `(ram, 0x1422a58, 4)` | `(ram, 0x1422a58, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11645fd` | **INDIRECT** | `(ram, 0x1422a5c, 4)` | `(ram, 0x1422a5c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x11645fd` | **INDIRECT** | `(ram, 0x1422a60, 4)` | `(ram, 0x1422a60, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x11645fd` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x11645fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x11645fd` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4), (const, 0x1422a38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x1164605` | **COPY** | `(ram, 0x1422a5c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x116460a` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0x1422a3a, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x1164611` | **COPY** | `(ram, 0x1422a54, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1164616` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0x1422a38, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 29 | `0x116461d` | **COPY** | `(ram, 0x1422a58, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x1164625` | **PTRSUB** | `(ram, 0x1422a60, 4)` | `(const, 0x0, 4), (const, 0x1422a3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x116462f` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x1422a54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x116463c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x116463c` | **COPY** | `(ram, 0x1422a38, 2)` | `(ram, 0x1422a38, 2)` | Direct copy/assignment of a value |
| 34 | `0x116463c` | **COPY** | `(ram, 0x1422a3a, 1)` | `(ram, 0x1422a3a, 1)` | Direct copy/assignment of a value |
| 35 | `0x116463c` | **COPY** | `(ram, 0x1422a54, 4)` | `(ram, 0x1422a54, 4)` | Direct copy/assignment of a value |
| 36 | `0x116463c` | **COPY** | `(ram, 0x1422a58, 4)` | `(ram, 0x1422a58, 4)` | Direct copy/assignment of a value |
| 37 | `0x116463c` | **COPY** | `(ram, 0x1422a5c, 4)` | `(ram, 0x1422a5c, 4)` | Direct copy/assignment of a value |
| 38 | `0x116463c` | **COPY** | `(ram, 0x1422a60, 4)` | `(ram, 0x1422a60, 4)` | Direct copy/assignment of a value |
| 39 | `0x116463c` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
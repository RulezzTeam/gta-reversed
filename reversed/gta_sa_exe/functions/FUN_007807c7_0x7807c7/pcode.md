# P-code Listing: `FUN_007807c7`

> **Function:** `FUN_007807c7` | **Entry:** `0x7807c7` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0077f407` | `0x77f407` | — | [method.md](../FUN_0077f407_0x77f407/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7807d3` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7807da` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7807dd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7807e0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x7807e7` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x14, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 5 | `0x7807f3` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7807fa` | **CALL** | `` | `(ram, 0x77f407, 8), (stack, 0x8, 4), (stack, 0xc, 4), (un...` | Direct function call |
| 7 | `0x7807fa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7807fa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7807fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7807fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7807fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x780800` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
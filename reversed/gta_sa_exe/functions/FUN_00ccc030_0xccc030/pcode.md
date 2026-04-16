# P-code Listing: `FUN_00ccc030`

> **Function:** `FUN_00ccc030` | **Entry:** `0xccc030` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_011671c0` | `0x11671c0` | — | [method.md](../FUN_011671c0_0x11671c0/method.md) | No |
| `FUN_01167200` | `0x1167200` | — | [method.md](../FUN_01167200_0x1167200/method.md) | No |
| `FUN_01167330` | `0x1167330` | — | [method.md](../FUN_01167330_0x1167330/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xccc036` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0xccc03a` | **CALL** | `` | `(ram, 0x11671c0, 8), (unique, 0x6600, 4)` | Direct function call |
| 2 | `0xccc03a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xccc03a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xccc03a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xccc03a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0xccc04a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0xccc04e` | **CALL** | `` | `(ram, 0x1167200, 8), (unique, 0x6600, 4), (stack, 0x4, 4)...` | Direct function call |
| 8 | `0xccc04e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xccc04e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0xccc04e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0xccc04e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0xccc056` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0xccc05a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0xccc05e` | **CALL** | `` | `(ram, 0x1167330, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 15 | `0xccc05e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0xccc05e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0xccc05e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xccc05e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0xccc069` | **INT_XOR** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | Bitwise exclusive OR |
| | | | | | |
| 20 | `0xccc06c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 21 | `0xccc06f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 22 | `0xccc075` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0xccc07b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_XOR** | Bitwise exclusive OR |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_00832ca8`

> **Function:** `FUN_00832ca8` | **Entry:** `0x832ca8` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008346e2` | `0x8346e2` | — | [method.md](../FUN_008346e2_0x8346e2/method.md) | No |
| `FID_conflict:__ld12tod` | `0x832b8f` | — | [method.md](../FID_conflict_ld12tod_0x832b8f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| _CRT_DOUBLE * | _CRT_DOUBLE | [doc](../../types/structs/CRT_DOUBLE/CRT_DOUBLE.md) |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x832cb3` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x832cc2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x832cc6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x832cca` | **CALL** | `` | `(ram, 0x8346e2, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 4 | `0x832cca` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x832cca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x832cd2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x832cd6` | **CALL** | `` | `(ram, 0x832b8f, 8), (unique, 0x6600, 4), (stack, 0x4, 4)` | Direct function call |
| 8 | `0x832cd6` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x832cd6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x832cea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 11 | `0x832cea` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_XOR** | Bitwise exclusive OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
# P-code Listing: `FUN_0064ad90`

> **Function:** `FUN_0064ad90` | **Entry:** `0x64ad90` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00645fa0` | `0x645fa0` | — | [method.md](../FUN_00645fa0_0x645fa0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_004cebe0` | `0x4cebe0` | — | [method.md](../FUN_004cebe0_0x4cebe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64ad90` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x64ad9b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x64ada2` | **CALL** | `` | `(ram, 0x645fa0, 8), (unique, 0x7600, 4), (register, 0x10, 4)` | Direct function call |
| 3 | `0x64ada2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x64ada2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x64adb9` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 6 | `0x64adb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x64adb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x64adbe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| | | | | | |
| 9 | `0x64adce` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 10 | `0x64adce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 11 | `0x64adce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x64add1` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x10000043, 4), (register, 0...` | Direct function call |
| 13 | `0x64add1` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0x646020, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x64adda` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
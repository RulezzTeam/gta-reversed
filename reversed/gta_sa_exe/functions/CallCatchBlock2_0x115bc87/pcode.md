# P-code Listing: `_CallCatchBlock2`

> **Function:** `_CallCatchBlock2` | **Entry:** `0x115bc87` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__CallSettingFrame@12` | `0x115fb30` | — | [method.md](../CallSettingFrame@12_0x115fb30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| EHRegistrationNode * | EHRegistrationNode | [doc](../../types/structs/EHRegistrationNode/EHRegistrationNode.md) |
| _s_FuncInfo * | _s_FuncInfo | [doc](../../types/structs/s_FuncInfo/s_FuncInfo.md) |
| ulong | ulong | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115bc99` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x115bc9f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x115bca5` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3 | `0x115bca6` | **PTRSUB** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4), (const, 0x115b9ee, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x115bcad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x115bcb9` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x115bcbc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x115bccc` | **CALL** | `(unique, 0x10000021, 4)` | `(ram, 0x115fb30, 8), (stack, 0xc, 4), (stack, 0x4, 4), (s...` | Direct function call |
| 8 | `0x115bccc` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x115bccc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x6600, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x115bccc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x115bccc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x115bccc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x115bccc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x115bccc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x115bccc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x115bccc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x115bcd6` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x115bcdc` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x115bcdf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 20 | `0x115bcdf` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 21 | `0x115bcdf` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
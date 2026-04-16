# P-code Listing: `_CallCatchBlock2`

> **Function:** `_CallCatchBlock2` | **Entry:** `0x148e851` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__CallSettingFrame@12` | `0x149061c` | — | [method.md](../CallSettingFrame@12_0x149061c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| int | int | — |
| ulong | ulong | — |
| undefined4 | undefined4 | — |
| _s_FuncInfo * | _s_FuncInfo | [doc](../../types/structs/s_FuncInfo/s_FuncInfo.md) |
| EHRegistrationNode * | EHRegistrationNode | [doc](../../types/structs/EHRegistrationNode/EHRegistrationNode.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148e863` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x148e869` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x148e86f` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3 | `0x148e870` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1000ac8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x148e877` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x148e883` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x148e886` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x148e896` | **CALL** | `(unique, 0x10000021, 4)` | `(ram, 0x149061c, 8), (stack, 0xc, 4), (stack, 0x4, 4), (s...` | Direct function call |
| 8 | `0x148e896` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x148e896` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x6600, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x148e896` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x148e896` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x148e896` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x148e896` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x148e896` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x148e896` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x148e896` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x148e8a0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x148e8a6` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x148e8a9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 20 | `0x148e8a9` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| 21 | `0x148e8a9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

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
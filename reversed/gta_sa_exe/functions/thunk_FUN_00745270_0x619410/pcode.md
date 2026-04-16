# P-code Listing: `thunk_FUN_00745270`

> **Function:** `thunk_FUN_00745270` | **Entry:** `0x619410` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858318` | — | — | No |
| `?` | `0x858314` | — | — | No |
| `?` | `0x858310` | — | — | No |
| `?` | `0x85830c` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| /mmsystem.h/timecaps_tag pack(1) Structure timecaps_tag {    0   UINT   4   w... | /mmsystem.h/timecaps_tag pack(1) Structure timecaps_tag {    0   UINT   4   wPeriodMin   ""    4   UINT   4   wPeriodMax   "" } Length: 8 Alignment: 1 | — |
| typedef DWORD ulong | typedef DWORD ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x745276` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x74527b` | **CALL** | `` | `(ram, 0x858318, 8), (unique, 0x7600, 4), (const, 0x8, 4)` | Direct function call |
| 2 | `0x74527b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x745286` | **CALL** | `` | `(ram, 0x858314, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 4 | `0x745286` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x74528c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858310, 8)` | Direct function call |
| 6 | `0x74528c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x745299` | **CALL** | `` | `(ram, 0x85830c, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| | | | | | |
| 8 | `0x74529f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7452a5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
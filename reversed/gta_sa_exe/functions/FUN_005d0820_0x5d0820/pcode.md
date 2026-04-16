# P-code Listing: `FUN_005d0820`

> **Function:** `FUN_005d0820` | **Entry:** `0x5d0820` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_005d0470` | `0x5d0470` | — | [method.md](../FUN_005d0470_0x5d0470/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d082d` | **CALL** | `(unique, 0x1000003f, 4)` | `(ram, 0x538900, 8), (stack, 0x8, 4), (unique, 0x10000037, 4)` | Direct function call |
| 1 | `0x5d082d` | **INDIRECT** | `(ram, 0xbd0b74, 4)` | `(ram, 0xbd0b74, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5d082d` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0x860adc, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x5d082d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5d0832` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5d083c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000043, 4)` | Signed integer less-than (<) |
| 6 | `0x5d083c` | **CBRANCH** | `` | `(ram, 0x5d0873, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5d083c` | **CAST** | `(unique, 0x10000043, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5d0848` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x5d03e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x5d0850` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x5d0400, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x5d0858` | **PTRSUB** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x5d0440, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x5d0860` | **CALL** | `` | `(ram, 0x5d0470, 8), (stack, 0x4, 4), (register, 0x10, 4)` | Direct function call |
| 12 | `0x5d0860` | **INDIRECT** | `(ram, 0xbd0b74, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5d0860` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5d0860` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5d0860` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x5d086b` | **CALL** | `` | `(ram, 0x5389d0, 8), (ram, 0xbd0b74, 4)` | Direct function call |
| 17 | `0x5d086b` | **INDIRECT** | `(ram, 0xbd0b74, 4)` | `(ram, 0xbd0b74, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5d086b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5d086b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5d086b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x5d0873` | **MULTIEQUAL** | `(ram, 0xbd0b74, 4)` | `(register, 0x0, 4), (ram, 0xbd0b74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x5d0876` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 23 | `0x5d0876` | **COPY** | `(ram, 0xbd0b74, 4)` | `(ram, 0xbd0b74, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
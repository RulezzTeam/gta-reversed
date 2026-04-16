# P-code Listing: `FUN_0107d0b0`

> **Function:** `FUN_0107d0b0` | **Entry:** `0x107d0b0` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01168580` | `0x1168580` | — | [method.md](../FUN_01168580_0x1168580/method.md) | No |
| `FUN_01168550` | `0x1168550` | — | [method.md](../FUN_01168550_0x1168550/method.md) | No |
| `FUN_01168520` | `0x1168520` | — | [method.md](../FUN_01168520_0x1168520/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_01135980` | `0x1135980` | — | [method.md](../FUN_01135980_0x1135980/method.md) | No |
| `FUN_01168630` | `0x1168630` | — | [method.md](../FUN_01168630_0x1168630/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| short[2] | short[2 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x107d0b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x107d0ba` | **CBRANCH** | `` | `(ram, 0x107d0c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x107d0bc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x107d0c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1168580, 8)` | Direct function call |
| 4 | `0x107d0c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x107d0c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x107d0c8` | **CBRANCH** | `` | `(ram, 0x107d123, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x107d0ca` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x107d0d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1168550, 8), (unique, 0x10000090, 4), (unique, 0x...` | Direct function call |
| 9 | `0x107d0d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x107d0d3` | **PTRSUB** | `(unique, 0x10000090, 4)` | `(const, 0x0, 4), (const, 0x153d910, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x107d0dc` | **CALL** | `(unique, 0x10000098, 4)` | `(ram, 0x1168520, 8), (register, 0x0, 4)` | Direct function call |
| 12 | `0x107d0dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x107d0dc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x107d0e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x107d0eb` | **CBRANCH** | `` | `(ram, 0x107d11e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x107d0f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x84, 2)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x107d0f7` | **CBRANCH** | `` | `(ram, 0x107d11e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x107d106` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x4, 4), (register, 0x0, 4),...` | Direct function call |
| 19 | `0x107d106` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x107d112` | **CALL** | `` | `(ram, 0x1135980, 8), (stack, 0x4, 4)` | Direct function call |
| 21 | `0x107d112` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x107d11e` | **CALL** | `` | `(ram, 0x1168630, 8)` | Direct function call |
| 23 | `0x107d11e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x107d125` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x107d128` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 26 | `0x107d128` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
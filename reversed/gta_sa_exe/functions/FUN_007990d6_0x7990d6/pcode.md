# P-code Listing: `FUN_007990d6`

> **Function:** `FUN_007990d6` | **Entry:** `0x7990d6` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00798e60` | `0x798e60` | — | [method.md](../FUN_00798e60_0x798e60/method.md) | No |
| `FUN_007921dc` | `0x7921dc` | — | [method.md](../FUN_007921dc_0x7921dc/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_0078283c` | `0x78283c` | — | [method.md](../FUN_0078283c_0x78283c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7990d6` | **COPY** | `(unique, 0x1000008a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7990dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x7990e2` | **CBRANCH** | `` | `(ram, 0x799153, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7990e4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x7990eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x798e60, 8), (stack, 0x8, 4), (unique, 0x6600, 4)` | Direct function call |
| 5 | `0x7990eb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7990eb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x7990f0` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 8 | `0x7990f2` | **CBRANCH** | `` | `(ram, 0x79910d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x799103` | **CALL** | `` | `(ram, 0x7921dc, 8)` | Direct function call |
| 10 | `0x799103` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x799103` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x79910b` | **BRANCH** | `` | `(ram, 0x799153, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x79910d` | **INT_EQUAL** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x799111` | **CBRANCH** | `` | `(ram, 0x79913a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x799117` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x4, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 16 | `0x799117` | **CBRANCH** | `` | `(ram, 0x79913a, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x79911b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x24, 4)` | Direct function call |
| 18 | `0x79911b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x79911b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x799120` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x799123` | **CBRANCH** | `` | `(ram, 0x799153, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x79912e` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000008a, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x79912e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x79912e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x799133` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78283c, 8), (const, 0x1, 4), (unique, 0x17200, 4)...` | Direct function call |
| 26 | `0x799133` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x799133` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x79914b` | **CALL** | `` | `(ram, 0x7921dc, 8)` | Direct function call |
| 29 | `0x79914b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x79914b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x799155` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x799155` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x799158` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x799158` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
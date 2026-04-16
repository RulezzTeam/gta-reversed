# P-code Listing: `FUN_01093f80`

> **Function:** `FUN_01093f80` | **Entry:** `0x1093f80` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_01094e30` | `0x1094e30` | — | [method.md](../FUN_01094e30_0x1094e30/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1093f8d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1093f91` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 2 | `0x1093fa1` | **CALL** | `` | `(ram, 0x115ae00, 8), (stack, 0x4, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 3 | `0x1093fb1` | **CALL** | `` | `(ram, 0x115ae00, 8), (stack, 0x8, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 4 | `0x1093fc1` | **CALL** | `` | `(ram, 0x115ae00, 8), (stack, 0xc, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 5 | `0x1093fc9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x1093fd6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1094e30, 8), (unique, 0x10000135, 4), (register, ...` | Direct function call |
| 7 | `0x1093fd6` | **PTRSUB** | `(unique, 0x10000135, 4)` | `(const, 0x0, 4), (const, 0x10940e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x1093fde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x1093fe0` | **CBRANCH** | `` | `(ram, 0x109401c, 1), (unique, 0x1000014d, 1)` | Conditional branch based on boolean condition |
| 10 | `0x1093fe0` | **BOOL_NEGATE** | `(unique, 0x1000014d, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 11 | `0x1093fe4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x1093fec` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x4, 4), (unique, 0x6600, 4)...` | Direct function call |
| | | | | | |
| 13 | `0x1093ff6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x1093ffe` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x8, 4), (unique, 0x6600, 4)...` | Direct function call |
| | | | | | |
| 15 | `0x1094008` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x1094010` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0xc, 4), (unique, 0x6600, 4)...` | Direct function call |
| | | | | | |
| 17 | `0x109401a` | **BRANCH** | `` | `(ram, 0x1094021, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x1094021` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1094024` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
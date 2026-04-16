# P-code Listing: `FUN_00cc0260`

> **Function:** `FUN_00cc0260` | **Entry:** `0xcc0260` | **Total ops:** 74

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1301350, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `_wcstombs` | `0x115b6ab` | — | [method.md](../wcstombs_0x115b6ab/method.md) | No |
| `FUN_00cbf050` | `0xcbf050` | — | [method.md](../FUN_00cbf050_0xcbf050/method.md) | No |
| `FUN_00cbf2e0` | `0xcbf2e0` | — | [method.md](../FUN_00cbf2e0_0xcbf2e0/method.md) | No |
| `?` | `(ram, 0x1557656, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| wchar_t * | wchar_t | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc0260` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0xcc0275` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1301350, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 2 | `0xcc0275` | **INDIRECT** | `(ram, 0x1301350, 4)` | `(ram, 0x1301350, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcc0275` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xcc0275` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xcc0275` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0xcc0281` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 7 | `0xcc0281` | **INDIRECT** | `(ram, 0x1301350, 4)` | `(ram, 0x1301350, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcc0281` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xcc0281` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0xcc0281` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0xcc0293` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0xcc029a` | **CALL** | `` | `(ram, 0x115b6ab, 8), (unique, 0x6800, 4), (stack, 0x4, 4)...` | Direct function call |
| 13 | `0xcc029a` | **INDIRECT** | `(ram, 0x1301350, 4)` | `(ram, 0x1301350, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xcc029a` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xcc029a` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0xcc029a` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0xcc029a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0xcc02a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0xcc02a9` | **CBRANCH** | `` | `(ram, 0xcc034c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0xcc02af` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0xcc02b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcbf050, 8), (unique, 0x6800, 4)` | Direct function call |
| 22 | `0xcc02b6` | **INDIRECT** | `(ram, 0x1301350, 4)` | `(ram, 0x1301350, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0xcc02b6` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0xcc02b6` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0xcc02b6` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xcc02b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0xcc02be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0xcc02c0` | **CBRANCH** | `` | `(ram, 0xcc034c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0xcc02f1` | **CALL** | `` | `(ram, 0xcbf2e0, 8), (register, 0x0, 4)` | Direct function call |
| 30 | `0xcc02f1` | **INDIRECT** | `(ram, 0x1301350, 4)` | `(ram, 0x1301350, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xcc02f1` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xcc02f1` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0xcc02f1` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0xcc02f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0xcc02f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0xcc02fd` | **CBRANCH** | `` | `(ram, 0xcc034c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0xcc0339` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(ram, 0x13018ac, 4), (const, 0x1f8, 4)` | Integer addition |
| 38 | `0xcc0339` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0xcc0339` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0xcc033f` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 41 | `0xcc033f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 42 | `0xcc033f` | **INDIRECT** | `(ram, 0x1301350, 4)` | `(ram, 0x1301350, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0xcc033f` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0xcc033f` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0xcc033f` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0xcc033f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0xcc0345` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 48 | `0xcc0345` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0xcc0345` | **INDIRECT** | `(ram, 0x1301350, 4)` | `(ram, 0x1301350, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0xcc0345` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0xcc0345` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0xcc0345` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0xcc0345` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0xcc034c` | **MULTIEQUAL** | `(ram, 0x1301350, 4)` | `(ram, 0x1301350, 4), (ram, 0x1301350, 4), (ram, 0x1301350...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0xcc034c` | **MULTIEQUAL** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (ram, 0x13018ac, 4), (ram, 0x13018ac...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0xcc034c` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0xcc034c` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4), (ram, 0x1557656...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0xcc034c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0xcc0350` | **CALLIND** | `` | `(ram, 0x1557656, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 60 | `0xcc0350` | **INDIRECT** | `(ram, 0x1301350, 4)` | `(ram, 0x1301350, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0xcc0350` | **INDIRECT** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0xcc0350` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0xcc0350` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0xcc0350` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0xcc0357` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(stack, 0x8, 4), (const, 0xfffffbf4, 4)` | Integer addition |
| 66 | `0xcc0357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0xcc0357` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0xcc0363` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 69 | `0xcc0363` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x10, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| 70 | `0xcc0363` | **COPY** | `(ram, 0x1301350, 4)` | `(ram, 0x1301350, 4)` | Direct copy/assignment of a value |
| 71 | `0xcc0363` | **COPY** | `(ram, 0x13018ac, 4)` | `(ram, 0x13018ac, 4)` | Direct copy/assignment of a value |
| 72 | `0xcc0363` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 73 | `0xcc0363` | **COPY** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
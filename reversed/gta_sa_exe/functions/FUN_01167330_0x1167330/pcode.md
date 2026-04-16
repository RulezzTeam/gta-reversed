# P-code Listing: `FUN_01167330`

> **Function:** `FUN_01167330` | **Entry:** `0x1167330` | **Total ops:** 49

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
| `FUN_01167420` | `0x1167420` | — | [method.md](../FUN_01167420_0x1167420/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| void * | void | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1167339` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x100000fe, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x1167339` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1167339` | **CAST** | `(unique, 0x100000fe, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 3 | `0x1167339` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x116733c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 5 | `0x116733f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x116734b` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000106, 4), (unique, 0x100000fa, 4)` | Integer addition |
| 7 | `0x116734b` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 8 | `0x116734b` | **CAST** | `(unique, 0x10000106, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 9 | `0x116734b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1167355` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x80, 1)` | Store value to memory address |
| | | | | | |
| 11 | `0x116735b` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x1167366` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000008a, 4), (const, 0x3f, 4)` | Integer addition |
| 13 | `0x1167366` | **INT_2COMP** | `(unique, 0x1000008a, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 14 | `0x116736c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 15 | `0x1167370` | **CBRANCH** | `` | `(ram, 0x11673ac, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x116737c` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 17 | `0x1167387` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000010e, 4), (const, 0x18, 4)` | Integer addition |
| 18 | `0x1167387` | **CAST** | `(unique, 0x1000010e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x116738f` | **CALL** | `` | `(ram, 0x1167420, 8), (stack, 0x8, 4), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 20 | `0x116739e` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x10000112, 4), (const, 0x18, 4)` | Integer addition |
| 21 | `0x116739e` | **CAST** | `(unique, 0x10000112, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 22 | `0x116739e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x11673a2` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 24 | `0x11673aa` | **BRANCH** | `` | `(ram, 0x11673c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x11673af` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000008a, 4), (const, 0x37, 4)` | Integer addition |
| | | | | | |
| 26 | `0x11673b9` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 27 | `0x11673c7` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(unique, 0x1000011a, 4), (const, 0x10, 4)` | Integer addition |
| 28 | `0x11673c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x11673c7` | **CAST** | `(unique, 0x1000011a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 30 | `0x11673c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x11673ca` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x10000122, 4), (const, 0x50, 4)` | Integer addition |
| 32 | `0x11673ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 33 | `0x11673ca` | **CAST** | `(unique, 0x10000122, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 34 | `0x11673ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x11673d3` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x1000012a, 4), (const, 0x14, 4)` | Integer addition |
| 36 | `0x11673d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x11673d3` | **CAST** | `(unique, 0x1000012a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 38 | `0x11673d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x11673d6` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x10000132, 4), (const, 0x54, 4)` | Integer addition |
| 40 | `0x11673d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 41 | `0x11673d6` | **CAST** | `(unique, 0x10000132, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 42 | `0x11673d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x11673dc` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000013a, 4), (const, 0x18, 4)` | Integer addition |
| 44 | `0x11673dc` | **CAST** | `(unique, 0x1000013a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x11673e4` | **CALL** | `` | `(ram, 0x1167420, 8), (stack, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 46 | `0x11673f6` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x4, 4), (stack, 0x8, 4), (c...` | Direct function call |
| | | | | | |
| 47 | `0x1167406` | **CALL** | `` | `(ram, 0x115ae00, 8), (stack, 0x8, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 48 | `0x1167411` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
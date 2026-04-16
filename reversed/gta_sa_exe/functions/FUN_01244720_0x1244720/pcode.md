# P-code Listing: `FUN_01244720`

> **Function:** `FUN_01244720` | **Entry:** `0x1244720` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01242b50` | `0x1242b50` | — | [method.md](../FUN_01242b50_0x1242b50/method.md) | No |
| `const_iterator::operator==` | `0x1243920` | const_iterator | [method.md](../const_iterator_operator==_0x1243920/method.md) | No |
| `FUN_011696c0` | `0x11696c0` | — | [method.md](../FUN_011696c0_0x11696c0/method.md) | No |
| `FUN_01245f10` | `0x1245f10` | — | [method.md](../FUN_01245f10_0x1245f10/method.md) | No |
| `const_iterator::operator!=` | `0x12432d0` | const_iterator | [method.md](../const_iterator_operator!=_0x12432d0/method.md) | No |
| `FUN_012433a0` | `0x12433a0` | — | [method.md](../FUN_012433a0_0x12433a0/method.md) | No |
| `FUN_01245760` | `0x1245760` | — | [method.md](../FUN_01245760_0x1245760/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1244729` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1244730` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1242b50, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 2 | `0x1244739` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1243920, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 3 | `0x1244741` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x1244743` | **CBRANCH** | `` | `(ram, 0x124477a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1244745` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x124474c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11696c0, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 7 | `0x1244755` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1243920, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 8 | `0x124475d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x124475f` | **CBRANCH** | `` | `(ram, 0x124477a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1244764` | **CALL** | `` | `(ram, 0x1245f10, 8)` | Direct function call |
| | | | | | |
| 11 | `0x1244770` | **CALL** | `` | `(ram, 0x1242b50, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 12 | `0x124477a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x1244781` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12432d0, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 14 | `0x1244789` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x124478b` | **CBRANCH** | `` | `(ram, 0x12447ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x124478f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x1244796` | **CALL** | `(unique, 0x10000098, 4)` | `(ram, 0x12433a0, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 18 | `0x1244796` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x124479b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x124479e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x12447a5` | **CALL** | `` | `(ram, 0x1245760, 8), (unique, 0x6600, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 22 | `0x12447aa` | **BRANCH** | `` | `(ram, 0x124477a, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x12447b2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 24 | `0x12447ba` | **RETURN** | `` | `(const, 0x0, 4), (stack, 0x4, 4)` | Return from current function |
| 25 | `0x12447ba` | **RETURN** | `` | `(const, 0x0, 4), (stack, 0x4, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_00cc0a00`

> **Function:** `FUN_00cc0a00` | **Entry:** `0xcc0a00` | **Total ops:** 26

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
| `FUN_00cc1e60` | `0xcc1e60` | — | [method.md](../FUN_00cc1e60_0xcc1e60/method.md) | No |
| `const_iterator::operator!=` | `0x12432d0` | const_iterator | [method.md](../const_iterator_operator!=_0x12432d0/method.md) | No |
| `FUN_00cc22e0` | `0xcc22e0` | — | [method.md](../FUN_00cc22e0_0xcc22e0/method.md) | No |
| `FUN_00cc1630` | `0xcc1630` | — | [method.md](../FUN_00cc1630_0xcc1630/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc0a09` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0xcc0a10` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1242b50, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 2 | `0xcc0a19` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1243920, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 3 | `0xcc0a21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0xcc0a23` | **CBRANCH** | `` | `(ram, 0xcc0a5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0xcc0a25` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0xcc0a2c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11696c0, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 7 | `0xcc0a35` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1243920, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 8 | `0xcc0a3d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0xcc0a3f` | **CBRANCH** | `` | `(ram, 0xcc0a5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0xcc0a44` | **CALL** | `` | `(ram, 0xcc1e60, 8)` | Direct function call |
| | | | | | |
| 11 | `0xcc0a50` | **CALL** | `` | `(ram, 0x1242b50, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 12 | `0xcc0a5a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0xcc0a61` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12432d0, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 14 | `0xcc0a69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0xcc0a6b` | **CBRANCH** | `` | `(ram, 0xcc0a8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0xcc0a6f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0xcc0a76` | **CALL** | `(unique, 0x10000098, 4)` | `(ram, 0xcc22e0, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 18 | `0xcc0a76` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0xcc0a7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0xcc0a7e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0xcc0a85` | **CALL** | `` | `(ram, 0xcc1630, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 22 | `0xcc0a8a` | **BRANCH** | `` | `(ram, 0xcc0a5a, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0xcc0a92` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 24 | `0xcc0a9a` | **RETURN** | `` | `(const, 0x0, 4), (stack, 0x4, 4)` | Return from current function |
| 25 | `0xcc0a9a` | **RETURN** | `` | `(const, 0x0, 4), (stack, 0x4, 4)` | Return from current function |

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
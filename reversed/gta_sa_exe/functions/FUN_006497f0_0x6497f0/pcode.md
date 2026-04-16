# P-code Listing: `FUN_006497f0`

> **Function:** `FUN_006497f0` | **Entry:** `0x6497f0` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f4f00` | `0x4f4f00` | — | [method.md](../FUN_004f4f00_0x4f4f00/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6497fd` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4f00, 8)` | Direct function call |
| | | | | | |
| 1 | `0x649802` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x649806` | **CBRANCH** | `` | `(ram, 0x64982c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x64981e` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5effe0, 8), (const, 0x79, 4), (stack, 0x10, 4), (...` | Direct function call |
| | | | | | |
| 4 | `0x649823` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x649827` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x64982b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 7 | `0x64982e` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4f00, 8)` | Direct function call |
| | | | | | |
| 8 | `0x649833` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x649836` | **CBRANCH** | `` | `(ram, 0x64988c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x64983c` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(stack, 0x8, 4), (const, 0x294, 4)` | Integer addition |
| 11 | `0x64983c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x64983c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x649848` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 14 | `0x649848` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x649848` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 16 | `0x649848` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x64984b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x649858` | **CBRANCH** | `` | `(ram, 0x649873, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x649865` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5effe0, 8), (const, 0x7a, 4), (stack, 0x10, 4), (...` | Direct function call |
| | | | | | |
| 20 | `0x64986a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x64986e` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x649872` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 23 | `0x64987e` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5effe0, 8), (const, 0x7b, 4), (stack, 0x10, 4), (...` | Direct function call |
| | | | | | |
| 24 | `0x649883` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x649887` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x64988b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 27 | `0x6498a2` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5effe0, 8), (const, 0x7c, 4), (stack, 0x10, 4), (...` | Direct function call |
| | | | | | |
| 28 | `0x6498a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x6498ab` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6498af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
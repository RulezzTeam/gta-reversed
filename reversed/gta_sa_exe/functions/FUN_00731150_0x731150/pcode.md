# P-code Listing: `FUN_00731150`

> **Function:** `FUN_00731150` | **Entry:** `0x731150` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ecd00` | `0x7ecd00` | — | [method.md](../FUN_007ecd00_0x7ecd00/method.md) | No |
| `FUN_00730e60` | `0x730e60` | — | [method.md](../FUN_00730e60_0x730e60/method.md) | No |
| `FUN_007f3980` | `0x7f3980` | — | [method.md](../FUN_007f3980_0x7f3980/method.md) | No |
| `FUN_007f3730` | `0x7f3730` | — | [method.md](../FUN_007f3730_0x7f3730/method.md) | No |
| `FUN_007f36a0` | `0x7f36a0` | — | [method.md](../FUN_007f36a0_0x7f36a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73115a` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x73115a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x73115a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x73115e` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xc87fe8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 4 | `0x731162` | **CALL** | `` | `(ram, 0x7ecd00, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 5 | `0x731162` | **INDIRECT** | `(ram, 0x8d6088, 4)` | `(ram, 0x8d6088, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x731162` | **INDIRECT** | `(ram, 0xc87fe8, 4)` | `(ram, 0xc87fe8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x731173` | **INT_EQUAL** | `(unique, 0x10000066, 1)` | `(unique, 0x10000067, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x731175` | **CBRANCH** | `` | `(ram, 0x7311a4, 1), (unique, 0x10000066, 1)` | Conditional branch based on boolean condition |
| 9 | `0x731175` | **MULTIEQUAL** | `(unique, 0x10000067, 4)` | `(ram, 0x8d6088, 4), (ram, 0x8d6088, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x731175` | **MULTIEQUAL** | `(unique, 0x1000006b, 4)` | `(ram, 0xc87fe8, 4), (ram, 0xc87fe8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x73117d` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000067, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 12 | `0x731185` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x730e60, 8), (stack, 0x4, 4)` | Direct function call |
| 13 | `0x731185` | **INDIRECT** | `(ram, 0x8d6088, 4)` | `(register, 0x4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x731185` | **INDIRECT** | `(ram, 0xc87fe8, 4)` | `(unique, 0x1000006b, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x73118d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x73118f` | **CBRANCH** | `` | `(ram, 0x7311af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x731193` | **CALL** | `` | `(ram, 0x7f3980, 8), (stack, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 18 | `0x731193` | **INDIRECT** | `(ram, 0x8d6088, 4)` | `(ram, 0x8d6088, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x731193` | **INDIRECT** | `(ram, 0xc87fe8, 4)` | `(ram, 0xc87fe8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x7311a4` | **COPY** | `(ram, 0x8d6088, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 21 | `0x7311a4` | **COPY** | `(ram, 0xc87fe8, 4)` | `(unique, 0x1000006b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7311aa` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7311ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 24 | `0x7311ae` | **COPY** | `(ram, 0x8d6088, 4)` | `(ram, 0x8d6088, 4)` | Direct copy/assignment of a value |
| 25 | `0x7311ae` | **COPY** | `(ram, 0xc87fe8, 4)` | `(ram, 0xc87fe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7311b7` | **CALL** | `` | `(ram, 0x7f3730, 8), (stack, 0x8, 4), (unique, 0x10000070,...` | Direct function call |
| 27 | `0x7311b7` | **INDIRECT** | `(ram, 0x8d6088, 4)` | `(ram, 0x8d6088, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7311b7` | **INDIRECT** | `(ram, 0xc87fe8, 4)` | `(ram, 0xc87fe8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7311b7` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0x730e50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x7311bd` | **CALL** | `` | `(ram, 0x7f36a0, 8), (stack, 0x8, 4)` | Direct function call |
| 31 | `0x7311bd` | **INDIRECT** | `(ram, 0x8d6088, 4)` | `(ram, 0x8d6088, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7311bd` | **INDIRECT** | `(ram, 0xc87fe8, 4)` | `(ram, 0xc87fe8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x7311c6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7311c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x7311c9` | **COPY** | `(ram, 0x8d6088, 4)` | `(ram, 0x8d6088, 4)` | Direct copy/assignment of a value |
| 36 | `0x7311c9` | **COPY** | `(ram, 0xc87fe8, 4)` | `(ram, 0xc87fe8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
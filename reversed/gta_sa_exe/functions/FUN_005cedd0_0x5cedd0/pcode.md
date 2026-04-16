# P-code Listing: `FUN_005cedd0`

> **Function:** `FUN_005cedd0` | **Entry:** `0x5cedd0` | **Total ops:** 57

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005cebc0` | `0x5cebc0` | — | [method.md](../FUN_005cebc0_0x5cebc0/method.md) | No |
| `FUN_005ced10` | `0x5ced10` | — | [method.md](../FUN_005ced10_0x5ced10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ceddc` | **INT_ZEXT** | `(unique, 0x6f300, 8)` | `(stack, 0xc, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5ceddc` | **INT_DIV** | `(unique, 0x6fa00, 8)` | `(const, 0x3b9ac9f0, 8), (unique, 0x6f300, 8)` | Unsigned integer division |
| 2 | `0x5ceddc` | **SUBPIECE** | `(register, 0x0, 4)` | `(unique, 0x6fa00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x5cede4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5cede4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x5cedec` | **INT_EQUAL** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x5cedec` | **CBRANCH** | `` | `(ram, 0x5cedff, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5cedee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x5cedf0` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x5cedf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x46, 4)` | Store value to memory address |
| 10 | `0x5cedf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5cedf7` | **LOAD** | `(unique, 0x10000089, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 12 | `0x5cedf7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5cedfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 14 | `0x5cedfa` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 15 | `0x5cee05` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x1000008d, 4), (unique, 0x10000091, 4)` | Signed integer less-than-or-equal (<=) |
| 16 | `0x5cee05` | **CBRANCH** | `` | `(ram, 0x5cee09, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5cee05` | **COPY** | `(unique, 0x10000079, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x5cee05` | **CAST** | `(unique, 0x1000008d, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 19 | `0x5cee05` | **CAST** | `(unique, 0x10000091, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5cee07` | **COPY** | `(unique, 0x1000007d, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x5cee09` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| 22 | `0x5cee09` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000079, 4), (unique, 0x1000007d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x5cee17` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 24 | `0x5cee17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 25 | `0x5cee17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5cee1a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5cebc0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| | | | | | |
| 27 | `0x5cee28` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5cee2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x5cee2c` | **CBRANCH** | `` | `(ram, 0x5cee70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x5cee30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000069, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5cee30` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x5cee34` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 33 | `0x5cee36` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 34 | `0x5cee38` | **CBRANCH** | `` | `(ram, 0x5cee3c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5cee38` | **COPY** | `(unique, 0x10000071, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x5cee3a` | **COPY** | `(unique, 0x10000075, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x5cee3c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000075, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x5cee46` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 39 | `0x5cee4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ced10, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| | | | | | |
| 40 | `0x5cee54` | **INT_NOTEQUAL** | `(unique, 0x10000064, 1)` | `(unique, 0x1000006d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x5cee56` | **CBRANCH** | `` | `(ram, 0x5cee6a, 1), (unique, 0x10000064, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5cee56` | **MULTIEQUAL** | `(unique, 0x10000065, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5cee56` | **MULTIEQUAL** | `(unique, 0x10000069, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5cee56` | **MULTIEQUAL** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000081, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5cee56` | **COPY** | `(unique, 0x10000081, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x5cee60` | **INT_MULT** | `(unique, 0x7700, 4)` | `(unique, 0x10000069, 4), (const, 0x4, 4)` | Integer multiplication |
| 47 | `0x5cee60` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(register, 0x0, 4), (unique, 0x7700, 4)` | Integer addition |
| 48 | `0x5cee60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (unique, 0x100000...` | Store value to memory address |
| 49 | `0x5cee60` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5cee64` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000069, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 51 | `0x5cee65` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000065, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 52 | `0x5cee67` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000006d, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 53 | `0x5cee6a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000069, 4), (stack, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 54 | `0x5cee6e` | **CBRANCH** | `` | `(ram, 0x5cee30, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x5cee72` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x5cee76` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_DIV** | Unsigned integer division |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
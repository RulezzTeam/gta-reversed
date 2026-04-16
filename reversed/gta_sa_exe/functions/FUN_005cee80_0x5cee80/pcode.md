# P-code Listing: `FUN_005cee80`

> **Function:** `FUN_005cee80` | **Entry:** `0x5cee80` | **Total ops:** 60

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
| 0 | `0x5cee85` | **INT_MULT** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x5cee8f` | **INT_ZEXT** | `(unique, 0x6f300, 8)` | `(unique, 0x10000085, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5cee8f` | **INT_DIV** | `(unique, 0x6fa00, 8)` | `(const, 0x3b9ac9f0, 8), (unique, 0x6f300, 8)` | Unsigned integer division |
| 3 | `0x5cee8f` | **SUBPIECE** | `(register, 0x0, 4)` | `(unique, 0x6fa00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x5cee8f` | **CAST** | `(unique, 0x10000085, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5cee97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5cee97` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x5cee9f` | **INT_EQUAL** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x5cee9f` | **CBRANCH** | `` | `(ram, 0x5ceeb2, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5ceea1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x5ceea3` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x5ceea3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x46, 4)` | Store value to memory address |
| 12 | `0x5ceea3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5ceeaa` | **LOAD** | `(unique, 0x1000008d, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 14 | `0x5ceeaa` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5ceead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 16 | `0x5ceead` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 17 | `0x5ceeb8` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000091, 4), (unique, 0x10000095, 4)` | Signed integer less-than-or-equal (<=) |
| 18 | `0x5ceeb8` | **CBRANCH** | `` | `(ram, 0x5ceebc, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5ceeb8` | **COPY** | `(unique, 0x10000079, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x5ceeb8` | **CAST** | `(unique, 0x10000091, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 21 | `0x5ceeb8` | **CAST** | `(unique, 0x10000095, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5ceeba` | **COPY** | `(unique, 0x1000007d, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5ceebc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| 24 | `0x5ceebc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000079, 4), (unique, 0x1000007d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x5ceeca` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 26 | `0x5ceeca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 27 | `0x5ceeca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5ceecd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5cebc0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| | | | | | |
| 29 | `0x5ceedb` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5ceedd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x5ceedf` | **CBRANCH** | `` | `(ram, 0x5cef20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5ceee1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x10000069, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5ceee1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x5ceee5` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 35 | `0x5ceee7` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 36 | `0x5ceee9` | **CBRANCH** | `` | `(ram, 0x5ceeed, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5ceee9` | **COPY** | `(unique, 0x10000071, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5ceeeb` | **COPY** | `(unique, 0x10000075, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x5ceeed` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000075, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x5ceef7` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 41 | `0x5ceefc` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 42 | `0x5cef02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ced10, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| | | | | | |
| 43 | `0x5cef0a` | **INT_NOTEQUAL** | `(unique, 0x10000064, 1)` | `(unique, 0x1000006d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x5cef0c` | **CBRANCH** | `` | `(ram, 0x5cef1a, 1), (unique, 0x10000064, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5cef0c` | **MULTIEQUAL** | `(unique, 0x10000065, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5cef0c` | **MULTIEQUAL** | `(unique, 0x10000069, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5cef0c` | **MULTIEQUAL** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000081, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5cef0c` | **COPY** | `(unique, 0x10000081, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x5cef10` | **INT_MULT** | `(unique, 0x7700, 4)` | `(unique, 0x10000069, 4), (const, 0x4, 4)` | Integer multiplication |
| 50 | `0x5cef10` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(register, 0x0, 4), (unique, 0x7700, 4)` | Integer addition |
| 51 | `0x5cef10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (unique, 0x100000...` | Store value to memory address |
| 52 | `0x5cef10` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5cef14` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000069, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 54 | `0x5cef15` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000065, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 55 | `0x5cef17` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000006d, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 56 | `0x5cef1a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000069, 4), (stack, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 57 | `0x5cef1e` | **CBRANCH** | `` | `(ram, 0x5ceee1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x5cef22` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5cef26` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_DIV** | Unsigned integer division |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
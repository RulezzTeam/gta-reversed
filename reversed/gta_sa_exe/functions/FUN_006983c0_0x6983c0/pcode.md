# P-code Listing: `FUN_006983c0`

> **Function:** `FUN_006983c0` | **Entry:** `0x6983c0` | **Total ops:** 66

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
| `thunk_FUN_0040a427` | `0x697b70` | — | [method.md](../thunk_FUN_0040a427_0x697b70/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6983c3` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x6983c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6983c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6983c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x6983c9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6983cb` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 6 | `0x6983cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x6983cb` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x6983cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6983ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x6983d3` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x2c1, 4)` | Signed integer less-than (<) |
| 11 | `0x6983d3` | **CBRANCH** | `` | `(ram, 0x698493, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6983d9` | **CBRANCH** | `` | `(ram, 0x69847b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6983df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x6983e4` | **CBRANCH** | `` | `(ram, 0x69843a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6983e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x19c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x6983eb` | **CBRANCH** | `` | `(ram, 0x69840c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6983ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x19d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x6983ee` | **CBRANCH** | `` | `(ram, 0x69851c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x698400` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x697b70, 8), (const, 0x390, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 20 | `0x698409` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x698421` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x73, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 22 | `0x69842e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x697b70, 8), (const, 0x38f, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 23 | `0x698437` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x69843e` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 25 | `0x69843e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x69843e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x698444` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x698446` | **CBRANCH** | `` | `(ram, 0x698467, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x698448` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 30 | `0x698448` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x698448` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x69844e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x69844e` | **INT_AND** | `(unique, 0x1000008c, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x698451` | **CBRANCH** | `` | `(ram, 0x698467, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x69845b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x697b70, 8), (const, 0x2c0, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 36 | `0x698464` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 37 | `0x69846f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x697b70, 8), (const, 0x386, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 38 | `0x698478` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 39 | `0x698487` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x697b70, 8), (const, 0x386, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 40 | `0x698490` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 41 | `0x698493` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x698498` | **CBRANCH** | `` | `(ram, 0x6984d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x69849a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x69849d` | **CBRANCH** | `` | `(ram, 0x6984ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x69849f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x6984a0` | **CBRANCH** | `` | `(ram, 0x69851c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6984ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x697b70, 8), (const, 0x516, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 48 | `0x6984b7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 49 | `0x6984c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x697b70, 8), (const, 0x516, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 50 | `0x6984cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 51 | `0x6984d6` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(stack, 0x4, 4), (const, 0x59c, 4)` | Integer addition |
| 52 | `0x6984d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x6984d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6984dc` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 55 | `0x6984dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x6984dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x6984df` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 58 | `0x6984e1` | **CBRANCH** | `` | `(ram, 0x6984f7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x6984eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x697b70, 8), (const, 0x19c, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 60 | `0x6984f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 61 | `0x698508` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x72, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 62 | `0x698515` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x697b70, 8), (const, 0x19d, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 63 | `0x69851c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 64 | `0x69851c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x698520` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
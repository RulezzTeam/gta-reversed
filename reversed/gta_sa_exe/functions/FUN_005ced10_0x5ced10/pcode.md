# P-code Listing: `FUN_005ced10`

> **Function:** `FUN_005ced10` | **Entry:** `0x5ced10` | **Total ops:** 81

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
| `FUN_005cf820` | `0x5cf820` | — | [method.md](../FUN_005cf820_0x5cf820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ced22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x5ced22` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x5ced25` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3b9ac9f0, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 3 | `0x5ced25` | **CBRANCH** | `` | `(ram, 0x5ced41, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5ced27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x5ced29` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x5ced29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x36, 4)` | Store value to memory address |
| 7 | `0x5ced29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5ced30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x5ced32` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 10 | `0x5ced32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 11 | `0x5ced32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5ced39` | **LOAD** | `(unique, 0x10000070, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 13 | `0x5ced39` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5ced3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 15 | `0x5ced3c` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 16 | `0x5ced43` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x7, 4)` | Bitwise AND |
| 17 | `0x5ced43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x5ced46` | **CBRANCH** | `` | `(ram, 0x5ced51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5ced4d` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x8, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 20 | `0x5ced4f` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 21 | `0x5ced51` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x5ced55` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 23 | `0x5ced57` | **CBRANCH** | `` | `(ram, 0x5ced5e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5ced5c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 25 | `0x5ced5c` | **CBRANCH** | `` | `(ram, 0x5ced74, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5ced5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x5ced60` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x5ced60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xe, 4)` | Store value to memory address |
| 29 | `0x5ced60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5ced67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x5ced69` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 32 | `0x5ced69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 33 | `0x5ced69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5ced6c` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 35 | `0x5ced6c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5ced6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 37 | `0x5ced6f` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 38 | `0x5ced74` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 39 | `0x5ced79` | **CALL** | `(unique, 0x10000080, 4)` | `(ram, 0x5cf820, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| 40 | `0x5ced79` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5ced83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x5ced85` | **CBRANCH** | `` | `(ram, 0x5ceda1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5ced87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x5ced89` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x5ced89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x36, 4)` | Store value to memory address |
| 46 | `0x5ced89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5ced90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x5ced92` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 49 | `0x5ced92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 4)` | Store value to memory address |
| 50 | `0x5ced92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5ced99` | **LOAD** | `(unique, 0x1000008c, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 52 | `0x5ced99` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5ced9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 54 | `0x5ced9c` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 55 | `0x5ceda1` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 56 | `0x5ceda1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x5ceda1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5ceda4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 59 | `0x5ceda7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Integer addition |
| | | | | | |
| 60 | `0x5ceda9` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 61 | `0x5ceda9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 62 | `0x5ceda9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5cedb0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 64 | `0x5cedb0` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 65 | `0x5cedb0` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 66 | `0x5cedb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 67 | `0x5cedb0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x5cedb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 69 | `0x5cedb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x5cedb7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 71 | `0x5cedb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x5cedb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x5cedc0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 74 | `0x5cedc0` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 75 | `0x5cedc0` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 76 | `0x5cedc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 77 | `0x5cedc0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5cedc5` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 79 | `0x5cedc5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x5cedcb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
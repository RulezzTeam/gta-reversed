# P-code Listing: `thunk_FUN_008019b0`

> **Function:** `thunk_FUN_008019b0` | **Entry:** `0x801b70` | **Total ops:** 326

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8019b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e266c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x8019b7` | **CBRANCH** | `` | `(ram, 0x8019c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x8019b9` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x8019c1` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x8019c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x8019cb` | **CBRANCH** | `` | `(ram, 0x8019d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x8019cd` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x8019d2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x8019d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x8019d8` | **CBRANCH** | `` | `(ram, 0x801a2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x8019df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a634, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x8019e1` | **CBRANCH** | `` | `(ram, 0x8019fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x8019ed` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x18, 4), (const, 0xff0000, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x8019f5` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 14 | `0x8019f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x8019f5` | **CALLIND** | `(unique, 0x1000011d, 4)` | `(unique, 0x17200, 4), (ram, 0xc9a634, 4), (register, 0x4, 4)` | Indirect (virtual/computed) function call |
| 16 | `0x8019f5` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x8019f5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x8019f5` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x8019f5` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x8019f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| 21 | `0x8019f5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x8019fb` | **BRANCH** | `` | `(ram, 0x801a15, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x801a07` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (const, 0xff0000, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x801a0f` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 25 | `0x801a0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x801a0f` | **CALLIND** | `(unique, 0x10000115, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 27 | `0x801a0f` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x801a0f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x801a0f` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x801a0f` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x801a0f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| 32 | `0x801a0f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x801a15` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x801a15` | **MULTIEQUAL** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (ram, 0x8e266c, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x801a15` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x801a15` | **MULTIEQUAL** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (ram, 0xc9a604, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x801a15` | **MULTIEQUAL** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (ram, 0xc9a634, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x801a1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x801a1c` | **CBRANCH** | `` | `(ram, 0x801a23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x801a22` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0x801a22` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x801a22` | **COPY** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4)` | Direct copy/assignment of a value |
| 43 | `0x801a22` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 44 | `0x801a22` | **COPY** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4)` | Direct copy/assignment of a value |
| 45 | `0x801a22` | **COPY** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x801a23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 47 | `0x801a23` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x801a23` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x801a23` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x801a23` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x801a23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x801a2a` | **BRANCH** | `` | `(ram, 0x801a33, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x801a2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 54 | `0x801a2c` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x801a2c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x801a2c` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x801a2c` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x801a2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x801a33` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x801a33` | **MULTIEQUAL** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (ram, 0x8e266c, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x801a33` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x801a33` | **MULTIEQUAL** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (ram, 0xc9a604, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x801a33` | **MULTIEQUAL** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (ram, 0xc9a634, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x801a37` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 65 | `0x801a3a` | **INT_NEGATE** | `(register, 0x4, 4)` | `(unique, 0x6600, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 66 | `0x801a3c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 67 | `0x801a3c` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 68 | `0x801a44` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 69 | `0x801a4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x801a4d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| 71 | `0x801a4d` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x801a4d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x801a4d` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x801a4d` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x801a4f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 76 | `0x801a52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 77 | `0x801a52` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x801a52` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x801a52` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x801a52` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x801a52` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x801a55` | **INT_RIGHT** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 83 | `0x801a58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x801a5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 85 | `0x801a5a` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x801a5a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x801a5a` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x801a5a` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x801a5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x801a5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 91 | `0x801a5d` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x801a5d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x801a5d` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x801a5d` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x801a5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x801a60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 97 | `0x801a60` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x801a60` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x801a60` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x801a60` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x801a60` | **CAST** | `(unique, 0x10000121, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x801a62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 103 | `0x801a62` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x801a62` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x801a62` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x801a62` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x801a62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x801a62` | **CAST** | `(unique, 0x10000125, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x801a65` | **CBRANCH** | `` | `(ram, 0x801ace, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x801a67` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 111 | `0x801a6a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 112 | `0x801a6c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| 113 | `0x801a6c` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 114 | `0x801a74` | **MULTIEQUAL** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (ram, 0x8e266c, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x801a74` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x801a74` | **MULTIEQUAL** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (ram, 0xc9a604, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x801a74` | **MULTIEQUAL** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (ram, 0xc9a634, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x801a74` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x801a84` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 120 | `0x801a84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x801a84` | **CALLIND** | `(unique, 0x1000012d, 4)` | `(unique, 0x17200, 4), (unique, 0x7400, 4), (stack, 0x18, 4)` | Indirect (virtual/computed) function call |
| 122 | `0x801a84` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x801a84` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x801a84` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x801a84` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x801a84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| 127 | `0x801a84` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x801a8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x801a91` | **CBRANCH** | `` | `(ram, 0x801af5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x801a93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 131 | `0x801a93` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x801a93` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x801a93` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x801a93` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x801a93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x801a9a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 137 | `0x801a9a` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x801a9a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x801a9a` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x801a9a` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x801aa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 142 | `0x801aa2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 143 | `0x801aa2` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x801aa2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x801aa2` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x801aa2` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x801aa2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 148 | `0x801aa2` | **CAST** | `(unique, 0x1000014d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x801aa5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 150 | `0x801aa5` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x801aa5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x801aa5` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x801aa5` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x801aa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 155 | `0x801aa9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x801aae` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 157 | `0x801aae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 158 | `0x801aae` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x801aae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x801aae` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x801aae` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x801aae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x801ab3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 164 | `0x801ab3` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x801ab3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x801ab3` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x801ab3` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x801ab3` | **CAST** | `(unique, 0x10000155, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x801ab7` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 170 | `0x801ab7` | **COPY** | `(unique, 0x10000109, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x801aba` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 172 | `0x801aba` | **CBRANCH** | `` | `(ram, 0x801abc, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 173 | `0x801aba` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 174 | `0x801aba` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 175 | `0x801aba` | **BRANCH** | `` | `(ram, 0x801aba, 1)` | Unconditional jump to target address |
| 176 | `0x801aba` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x801aba` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000109, 4), (unique, 0x1000010d, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x801aba` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x801aba` | **MULTIEQUAL** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (ram, 0x8e266c, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x801aba` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x801aba` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x801aba` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x801aba` | **MULTIEQUAL** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (ram, 0xc9a604, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x801aba` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x801aba` | **MULTIEQUAL** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (ram, 0xc9a634, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x801aba` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0x801aba` | **COPY** | `(unique, 0x1000010d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x801abe` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Bitwise AND |
| 189 | `0x801abe` | **COPY** | `(unique, 0x10000101, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x801ac1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 191 | `0x801ac1` | **CBRANCH** | `` | `(ram, 0x801ac3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 192 | `0x801ac1` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 193 | `0x801ac1` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000159, 4), (const, 0x1, 4)` | Integer addition |
| 194 | `0x801ac1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000161, 4), (const, 0x0, 1)` | Store value to memory address |
| 195 | `0x801ac1` | **BRANCH** | `` | `(ram, 0x801ac1, 1)` | Unconditional jump to target address |
| 196 | `0x801ac1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x801ac1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000101, 4), (unique, 0x10000105, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x801ac1` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x801ac1` | **MULTIEQUAL** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (ram, 0x8e266c, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x801ac1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x801ac1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x801ac1` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x801ac1` | **MULTIEQUAL** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (ram, 0xc9a604, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x801ac1` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x801ac1` | **MULTIEQUAL** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (ram, 0xc9a634, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x801ac1` | **COPY** | `(unique, 0x10000105, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 207 | `0x801ac1` | **CAST** | `(unique, 0x10000159, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 208 | `0x801ac1` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| 209 | `0x801ac1` | **CAST** | `(unique, 0x10000161, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x801ac7` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0xffffffff, 4)` | Integer addition |
| 211 | `0x801ac7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 212 | `0x801acc` | **CBRANCH** | `` | `(ram, 0x801a74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x801ace` | **MULTIEQUAL** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (ram, 0x8e266c, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x801ace` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x801ace` | **MULTIEQUAL** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (ram, 0xc9a604, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x801ace` | **MULTIEQUAL** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (ram, 0xc9a634, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x801ace` | **COPY** | `(unique, 0x100000fd, 4)` | `(unique, 0x10000165, 4)` | Direct copy/assignment of a value |
| 218 | `0x801ace` | **CAST** | `(unique, 0x10000165, 4)` | `(ram, 0xc9a604, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x801ad4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x801ad7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 221 | `0x801ad7` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x801ad7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x801ad7` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x801ad7` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x801ad7` | **PTRSUB** | `(unique, 0x100000b5, 4)` | `(const, 0x0, 4), (const, 0xc9a604, 4)` | Pointer subtraction or struct field offset access |
| 226 | `0x801ad7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 227 | `0x801ad7` | **CAST** | `(unique, 0x10000169, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x801adf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 229 | `0x801adf` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x801adf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x801adf` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x801adf` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x801ae9` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x1000016d, 4), (const, 0x4, 4)` | Integer addition |
| 234 | `0x801ae9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 235 | `0x801ae9` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x801ae9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x801ae9` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x801ae9` | **CAST** | `(unique, 0x1000016d, 4)` | `(ram, 0xc9a604, 4)` | Type cast without changing bit representation |
| 239 | `0x801ae9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x801aec` | **COPY** | `(ram, 0xc9a604, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x801af1` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x801af4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 243 | `0x801af4` | **COPY** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4)` | Direct copy/assignment of a value |
| 244 | `0x801af4` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 245 | `0x801af4` | **COPY** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4)` | Direct copy/assignment of a value |
| 246 | `0x801af4` | **COPY** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x801af5` | **LOAD** | `(unique, 0x10000131, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x801af5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x801af7` | **INT_NOTEQUAL** | `(unique, 0x100000a4, 1)` | `(unique, 0x100000a0, 4), (unique, 0x6600, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 250 | `0x801af9` | **CBRANCH** | `` | `(ram, 0x801b1f, 1), (unique, 0x100000a4, 1)` | Conditional branch based on boolean condition |
| 251 | `0x801af9` | **MULTIEQUAL** | `(unique, 0x100000a0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x801af9` | **MULTIEQUAL** | `(unique, 0x100000a5, 4)` | `(ram, 0x8e266c, 4), (ram, 0x8e266c, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x801af9` | **MULTIEQUAL** | `(unique, 0x100000a9, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x801af9` | **MULTIEQUAL** | `(unique, 0x100000ad, 4)` | `(ram, 0xc9a604, 4), (ram, 0xc9a604, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x801af9` | **MULTIEQUAL** | `(unique, 0x100000b1, 4)` | `(ram, 0xc9a634, 4), (ram, 0xc9a634, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 256 | `0x801afb` | **LOAD** | `(unique, 0x10000135, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x801afb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 258 | `0x801afb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x801afe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a0, 4)` | Load value from memory address |
| | | | | | |
| 260 | `0x801b01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 261 | `0x801b01` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(unique, 0x100000a5, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x801b01` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000a9, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x801b01` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(unique, 0x100000ad, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x801b01` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(unique, 0x100000b1, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x801b03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a0, 4)` | Load value from memory address |
| | | | | | |
| 266 | `0x801b05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x801b05` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x801b08` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 269 | `0x801b08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 270 | `0x801b08` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x801b08` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x801b08` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x801b08` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x801b08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x801b10` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 276 | `0x801b10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 277 | `0x801b10` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x100000a0, 4)` | Indirect (virtual/computed) function call |
| 278 | `0x801b10` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x801b10` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x801b10` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x801b10` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x801b10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x801b16` | **LOAD** | `(unique, 0x10000141, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x801b16` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x801b1f` | **LOAD** | `(unique, 0x100000f9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x801b1f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x100000f9, 4), (const, 0x1, 4)` | Bitwise AND |
| 287 | `0x801b1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 288 | `0x801b1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x801b23` | **CBRANCH** | `` | `(ram, 0x801b5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x801b2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b1, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 291 | `0x801b2c` | **CBRANCH** | `` | `(ram, 0x801b4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x801b2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 293 | `0x801b30` | **CBRANCH** | `` | `(ram, 0x801b4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x801b3a` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x100000a9, 4), (const, 0x148, 4)` | Integer addition |
| 295 | `0x801b3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 296 | `0x801b3a` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x100000b1, 4), (register,...` | Indirect (virtual/computed) function call |
| 297 | `0x801b3a` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(unique, 0x100000a5, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x801b3a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000a9, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x801b3a` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(unique, 0x100000ad, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x801b3a` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(unique, 0x100000b1, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x801b3a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x801b43` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x801b49` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 304 | `0x801b49` | **COPY** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4)` | Direct copy/assignment of a value |
| 305 | `0x801b49` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 306 | `0x801b49` | **COPY** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4)` | Direct copy/assignment of a value |
| 307 | `0x801b49` | **COPY** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x801b51` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x100000a9, 4), (const, 0x138, 4)` | Integer addition |
| 309 | `0x801b51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 310 | `0x801b51` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Indirect (virtual/computed) function call |
| 311 | `0x801b51` | **INDIRECT** | `(ram, 0x8e266c, 4)` | `(unique, 0x100000a5, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x801b51` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000a9, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x801b51` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(unique, 0x100000ad, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x801b51` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(unique, 0x100000b1, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x801b51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x801b5a` | **MULTIEQUAL** | `(ram, 0x8e266c, 4)` | `(unique, 0x100000a5, 4), (ram, 0x8e266c, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x801b5a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000a9, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x801b5a` | **MULTIEQUAL** | `(ram, 0xc9a604, 4)` | `(unique, 0x100000ad, 4), (ram, 0xc9a604, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x801b5a` | **MULTIEQUAL** | `(ram, 0xc9a634, 4)` | `(unique, 0x100000b1, 4), (ram, 0xc9a634, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x801b5d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x801b60` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 322 | `0x801b60` | **COPY** | `(ram, 0x8e266c, 4)` | `(ram, 0x8e266c, 4)` | Direct copy/assignment of a value |
| 323 | `0x801b60` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 324 | `0x801b60` | **COPY** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4)` | Direct copy/assignment of a value |
| 325 | `0x801b60` | **COPY** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
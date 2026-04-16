# P-code Listing: `FUN_004cbb00`

> **Function:** `FUN_004cbb00` | **Entry:** `0x4cbb00` | **Total ops:** 268

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fde50` | `0x7fde50` | — | [method.md](../FUN_007fde50_0x7fde50/method.md) | No |
| `FUN_007fdcd0` | `0x7fdcd0` | — | [method.md](../FUN_007fdcd0_0x7fdcd0/method.md) | No |
| `FUN_004cb560` | `0x4cb560` | — | [method.md](../FUN_004cb560_0x4cb560/method.md) | No |
| `thunk_FUN_0040a288` | `0x4cb730` | — | [method.md](../thunk_FUN_0040a288_0x4cb730/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00730b70` | `0x730b70` | — | [method.md](../FUN_00730b70_0x730b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cbb0c` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(ram, 0xb4e9e0, 4), (unique, 0x10000130, 4)` | Integer addition |
| 1 | `0x4cbb0c` | **CAST** | `(unique, 0x10000130, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2 | `0x4cbb0c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4cbb0f` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4cbb11` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x4cbb11` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4cbb11` | **MULTIEQUAL** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (ram, 0xb4e9f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x4cbb11` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4cbb11` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x4cbb12` | **CALL** | `(unique, 0x10000138, 4)` | `(ram, 0x7fde50, 8), (register, 0xc, 4)` | Direct function call |
| 10 | `0x4cbb12` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4cbb12` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4cbb12` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4cbb12` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4cbb12` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4cbb1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x4cbb1c` | **CBRANCH** | `` | `(ram, 0x4cbb29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4cbb21` | **CALL** | `` | `(ram, 0x7fdcd0, 8), (const, 0x0, 4), (register, 0xc, 4)` | Direct function call |
| 18 | `0x4cbb21` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4cbb21` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4cbb21` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4cbb21` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x4cbb29` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x4cbb29` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4cbb29` | **MULTIEQUAL** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (ram, 0xb4e9f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4cbb29` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4cbb29` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x4cbb2a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 28 | `0x4cbb2d` | **CBRANCH** | `` | `(ram, 0x4cbb11, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4cbb2f` | **LOAD** | `(unique, 0x1000013c, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 30 | `0x4cbb2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| 31 | `0x4cbb2f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4cbb31` | **CBRANCH** | `` | `(ram, 0x4cbc7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4cbb37` | **LOAD** | `(unique, 0x10000128, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4cbb37` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4cbb37` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000128, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 36 | `0x4cbb44` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 37 | `0x4cbb4b` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x1000016c, 4), (const, 0x21, 4)` | Integer addition |
| 38 | `0x4cbb4b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x4cbb4b` | **CAST** | `(unique, 0x1000016c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 40 | `0x4cbb4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4cbb4e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 42 | `0x4cbb50` | **CBRANCH** | `` | `(ram, 0x4cbc89, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x4cbb56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x4cbb56` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x4cbb59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x4cbb5b` | **CBRANCH** | `` | `(ram, 0x4cbb92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4cbb5d` | **CALL** | `` | `(ram, 0x4cb560, 8)` | Direct function call |
| 48 | `0x4cbb5d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4cbb5d` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4cbb5d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4cbb5d` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x4cbb6b` | **CALL** | `` | `(ram, 0x4cb730, 8)` | Direct function call |
| 53 | `0x4cbb6b` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4cbb6b` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4cbb6b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4cbb6b` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x4cbb70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4cbb70` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x4cbb80` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 60 | `0x4cbb80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x4cbb80` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xb4e9f8, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 62 | `0x4cbb80` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4cbb80` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4cbb80` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4cbb80` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4cbb80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4cbb89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x4cbb89` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4cbb89` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4cbb89` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4cbb89` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4cbb89` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x4cbb90` | **BRANCH** | `` | `(ram, 0x4cbba4, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x4cbb92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x4cbb92` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x4cbb98` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x45, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 77 | `0x4cbb98` | **CBRANCH** | `` | `(ram, 0x4cbba4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4cbb9d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x51, 4)` | Signed integer less-than (<) |
| 79 | `0x4cbb9d` | **CBRANCH** | `` | `(ram, 0x4cbba4, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x4cbb9f` | **CALL** | `` | `(ram, 0x4cb560, 8)` | Direct function call |
| 81 | `0x4cbb9f` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4cbb9f` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4cbb9f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4cbb9f` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x4cbba4` | **LOAD** | `(unique, 0x10000178, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 86 | `0x4cbba4` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4cbba4` | **MULTIEQUAL** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (ram, 0xb4e9f8, 4), (ram, 0xb4e9f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x4cbba4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x4cbba4` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x4cbba4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4cbba6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x4cbba8` | **CBRANCH** | `` | `(ram, 0x4cbc89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x4cbbae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 94 | `0x4cbbb1` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 95 | `0x4cbbb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x4cbbb1` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 97 | `0x4cbbb1` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4cbbb1` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4cbbb1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4cbbb1` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4cbbb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4cbbb6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x4cbbbc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 104 | `0x4cbbbc` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 105 | `0x4cbbbc` | **COPY** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4)` | Direct copy/assignment of a value |
| 106 | `0x4cbbbc` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 107 | `0x4cbbbc` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x4cbbbd` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x10000150, 4), (const, 0x21, 4)` | Integer addition |
| 109 | `0x4cbbbd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x4cbbbd` | **CAST** | `(unique, 0x10000150, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 111 | `0x4cbbbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x4cbbc0` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 113 | `0x4cbbc2` | **CBRANCH** | `` | `(ram, 0x4cbc89, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x4cbbc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x4cbbc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x4cbbcb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x4cbbcd` | **CBRANCH** | `` | `(ram, 0x4cbc04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x4cbbcf` | **CALL** | `` | `(ram, 0x4cb560, 8)` | Direct function call |
| 119 | `0x4cbbcf` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4cbbcf` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4cbbcf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4cbbcf` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x4cbbdd` | **CALL** | `` | `(ram, 0x4cb730, 8)` | Direct function call |
| 124 | `0x4cbbdd` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4cbbdd` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4cbbdd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4cbbdd` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x4cbbe2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x4cbbe2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x4cbbf2` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 131 | `0x4cbbf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 132 | `0x4cbbf2` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xb4e9f8, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 133 | `0x4cbbf2` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4cbbf2` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4cbbf2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4cbbf2` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4cbbf2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x4cbbfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 139 | `0x4cbbfb` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4cbbfb` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4cbbfb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4cbbfb` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4cbbfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x4cbc02` | **BRANCH** | `` | `(ram, 0x4cbc16, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x4cbc04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x4cbc04` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x4cbc0a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x45, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 148 | `0x4cbc0a` | **CBRANCH** | `` | `(ram, 0x4cbc16, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x4cbc0f` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x51, 4)` | Signed integer less-than (<) |
| 150 | `0x4cbc0f` | **CBRANCH** | `` | `(ram, 0x4cbc16, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x4cbc11` | **CALL** | `` | `(ram, 0x4cb560, 8)` | Direct function call |
| 152 | `0x4cbc11` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4cbc11` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4cbc11` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4cbc11` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x4cbc16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 157 | `0x4cbc16` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x4cbc16` | **MULTIEQUAL** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (ram, 0xb4e9f8, 4), (ram, 0xb4e9f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x4cbc16` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x4cbc16` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x4cbc18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 162 | `0x4cbc1a` | **CBRANCH** | `` | `(ram, 0x4cbc89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x4cbc1d` | **CALL** | `` | `(ram, 0x730b70, 8), (unique, 0x17200, 4)` | Direct function call |
| 164 | `0x4cbc1d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4cbc1d` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4cbc1d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4cbc1d` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x4cbc27` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x4cbc2d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 170 | `0x4cbc2d` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 171 | `0x4cbc2d` | **COPY** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4)` | Direct copy/assignment of a value |
| 172 | `0x4cbc2d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 173 | `0x4cbc2d` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x4cbc2e` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x10000140, 4), (const, 0x21, 4)` | Integer addition |
| 175 | `0x4cbc2e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x4cbc2e` | **CAST** | `(unique, 0x10000140, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 177 | `0x4cbc2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x4cbc31` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 179 | `0x4cbc33` | **CBRANCH** | `` | `(ram, 0x4cbc89, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x4cbc35` | **CALL** | `` | `(ram, 0x4cb560, 8)` | Direct function call |
| 181 | `0x4cbc35` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4cbc35` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4cbc35` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4cbc35` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x4cbc3a` | **LOAD** | `(unique, 0x10000148, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 186 | `0x4cbc3a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x4cbc3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0x4cbc3e` | **CBRANCH** | `` | `(ram, 0x4cbc89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x4cbc40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 190 | `0x4cbc43` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 191 | `0x4cbc43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x4cbc43` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 193 | `0x4cbc43` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4cbc43` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4cbc43` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4cbc43` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4cbc43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x4cbc48` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x4cbc4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 200 | `0x4cbc4e` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 201 | `0x4cbc4e` | **COPY** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4)` | Direct copy/assignment of a value |
| 202 | `0x4cbc4e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 203 | `0x4cbc4e` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x4cbc4f` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x1000015c, 4), (const, 0x21, 4)` | Integer addition |
| 205 | `0x4cbc4f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x4cbc4f` | **CAST** | `(unique, 0x1000015c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 207 | `0x4cbc4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x4cbc52` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 209 | `0x4cbc54` | **CBRANCH** | `` | `(ram, 0x4cbc89, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x4cbc56` | **CALL** | `` | `(ram, 0x4cb560, 8)` | Direct function call |
| 211 | `0x4cbc56` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4cbc56` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4cbc56` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4cbc56` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x4cbc5b` | **LOAD** | `(unique, 0x10000164, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 216 | `0x4cbc5b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x4cbc5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0xc97c2c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x4cbc63` | **CBRANCH** | `` | `(ram, 0x4cbc89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x4cbc65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 220 | `0x4cbc67` | **CBRANCH** | `` | `(ram, 0x4cbc89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x4cbc69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 222 | `0x4cbc6c` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 223 | `0x4cbc6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x4cbc6c` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 225 | `0x4cbc6c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4cbc6c` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4cbc6c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4cbc6c` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4cbc6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x4cbc71` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x4cbc77` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 232 | `0x4cbc77` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 233 | `0x4cbc77` | **COPY** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4)` | Direct copy/assignment of a value |
| 234 | `0x4cbc77` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 235 | `0x4cbc77` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x4cbc7a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x4cbc7d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 238 | `0x4cbc7d` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 239 | `0x4cbc7d` | **COPY** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4)` | Direct copy/assignment of a value |
| 240 | `0x4cbc7d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 241 | `0x4cbc7d` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x4cbc7e` | **LOAD** | `(unique, 0x1000012c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x4cbc7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 244 | `0x4cbc7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 245 | `0x4cbc7e` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000012c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 246 | `0x4cbc82` | **CBRANCH** | `` | `(ram, 0x4cbc89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x4cbc84` | **CALL** | `` | `(ram, 0x4cb560, 8)` | Direct function call |
| 248 | `0x4cbc84` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4cbc84` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4cbc84` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4cbc84` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x4cbc89` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x4cbc89` | **MULTIEQUAL** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (ram, 0xb4e9f8, 4), (ram, 0xb4e9f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x4cbc89` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x4cbc89` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 256 | `0x4cbc8b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 257 | `0x4cbc8b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x4cbc91` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 259 | `0x4cbc91` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 260 | `0x4cbc91` | **COPY** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4)` | Direct copy/assignment of a value |
| 261 | `0x4cbc91` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 262 | `0x4cbc91` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 263 | `0x4cbc91` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 264 | `0x4cbc91` | **COPY** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4)` | Direct copy/assignment of a value |
| 265 | `0x4cbc91` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 266 | `0x4cbc91` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 267 | `0x4cbc91` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
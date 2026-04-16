# P-code Listing: `FUN_00801b80`

> **Function:** `FUN_00801b80` | **Entry:** `0x801b80` | **Total ops:** 84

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
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x801b86` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x801b86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x801b86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x801b89` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 4 | `0x801b89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x801b89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x801b8c` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 7 | `0x801b8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x801b8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 9 | `0x801b8f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x801b8f` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x801b91` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 12 | `0x801b91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x801b91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x801b94` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 15 | `0x801b94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x801b94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x801b97` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 18 | `0x801b97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 19 | `0x801b97` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x801b97` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x801b97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x801b9a` | **LOAD** | `(unique, 0x10000070, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x801b9a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x801b9c` | **INT_NOTEQUAL** | `(unique, 0x10000047, 1)` | `(unique, 0x10000043, 4), (unique, 0x6600, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x801b9e` | **CBRANCH** | `` | `(ram, 0x801bc4, 1), (unique, 0x10000047, 1)` | Conditional branch based on boolean condition |
| 26 | `0x801b9e` | **MULTIEQUAL** | `(unique, 0x10000043, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x801b9e` | **MULTIEQUAL** | `(unique, 0x10000048, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x801b9e` | **MULTIEQUAL** | `(unique, 0x1000004c, 4)` | `(ram, 0xc9a634, 4), (ram, 0xc9a634, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x801ba0` | **LOAD** | `(unique, 0x10000074, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x801ba0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000043, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x801ba0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x801ba3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000043, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x801ba6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 34 | `0x801ba6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000048, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x801ba6` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(unique, 0x1000004c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x801ba8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000043, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x801baa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x801baa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000043, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x801bad` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 40 | `0x801bad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 41 | `0x801bad` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x801bad` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x801bad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x801bb5` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 45 | `0x801bb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x801bb5` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x10000043, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x801bb5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x801bb5` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x801bb5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x801bbb` | **LOAD** | `(unique, 0x10000080, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x801bbb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x801bc4` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 53 | `0x801bc4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x801bc4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 55 | `0x801bc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 56 | `0x801bc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x801bc8` | **CBRANCH** | `` | `(ram, 0x801c00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x801bcf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004c, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x801bd1` | **CBRANCH** | `` | `(ram, 0x801bf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x801bd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x801bd5` | **CBRANCH** | `` | `(ram, 0x801bf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x801bdf` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x10000048, 4), (const, 0x148, 4)` | Integer addition |
| 63 | `0x801bdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x801bdf` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x1000004c, 4), (stack, 0x...` | Indirect (virtual/computed) function call |
| 65 | `0x801bdf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000048, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x801bdf` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(unique, 0x1000004c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x801bdf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x801be8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x801bef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 70 | `0x801bef` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 71 | `0x801bef` | **COPY** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x801bf7` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000048, 4), (const, 0x138, 4)` | Integer addition |
| 73 | `0x801bf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x801bf7` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 75 | `0x801bf7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000048, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x801bf7` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(unique, 0x1000004c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x801bf7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x801c00` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000048, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x801c00` | **MULTIEQUAL** | `(ram, 0xc9a634, 4)` | `(unique, 0x1000004c, 4), (ram, 0xc9a634, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x801c01` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x801c07` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 82 | `0x801c07` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 83 | `0x801c07` | **COPY** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
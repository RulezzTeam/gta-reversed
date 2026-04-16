# P-code Listing: `FUN_004f3db0`

> **Function:** `FUN_004f3db0` | **Entry:** `0x4f3db0` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008211fd` | `0x8211fd` | — | [method.md](../FUN_008211fd_0x8211fd/method.md) | No |
| `_memmove` | `0x822a20` | — | [method.md](../memmove_0x822a20/method.md) | No |
| `FUN_00821255` | `0x821255` | — | [method.md](../FUN_00821255_0x821255/method.md) | No |
| `FUN_004f39c0` | `0x4f39c0` | — | [method.md](../FUN_004f39c0_0x4f39c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f3dba` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x4f3dba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4f3dba` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 3 | `0x4f3dba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4f3dbd` | **CBRANCH** | `` | `(ram, 0x4f3dc4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4f3dbf` | **CALL** | `` | `(ram, 0x8211fd, 8)` | Direct function call |
| | | | | | |
| 6 | `0x4f3dc4` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x4f3dc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4f3dc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4f3dcb` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 10 | `0x4f3dcd` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x4f3dcf` | **CBRANCH** | `` | `(ram, 0x4f3dd3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4f3dcf` | **COPY** | `(unique, 0x10000084, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4f3dd1` | **COPY** | `(unique, 0x10000088, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4f3dd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x4f3dd3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000088, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x4f3dd5` | **CBRANCH** | `` | `(ram, 0x4f3e40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4f3dd7` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 18 | `0x4f3dd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x4f3dd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4f3dda` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 21 | `0x4f3ddd` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x4f3ddd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4f3de0` | **CBRANCH** | `` | `(ram, 0x4f3de7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4f3de0` | **COPY** | `(unique, 0x10000080, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 25 | `0x4f3de0` | **COPY** | `(unique, 0x10000090, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x4f3de2` | **LOAD** | `(unique, 0x100000a4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4f3de2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4f3dee` | **LOAD** | `(unique, 0x100000a8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4f3dee` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4f3df1` | **BRANCH** | `` | `(ram, 0x4f3df5, 1)` | Unconditional jump to target address |
| 31 | `0x4f3df1` | **COPY** | `(unique, 0x1000007c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 32 | `0x4f3df1` | **COPY** | `(unique, 0x1000008c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x4f3df5` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer subtraction |
| 34 | `0x4f3df5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000080, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x4f3df5` | **MULTIEQUAL** | `(unique, 0x1000006b, 4)` | `(unique, 0x1000008c, 4), (unique, 0x10000090, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x4f3dfa` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000ac, 4), (unique, 0x10000077, 4)` | Integer addition |
| 37 | `0x4f3dfa` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0xc, 4), (stack, 0x4, 4)` | Integer addition |
| 38 | `0x4f3dfa` | **CAST** | `(unique, 0x100000ac, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| 39 | `0x4f3dfa` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4f3dfd` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4), (stack, 0x4, 4)` | Integer addition |
| 41 | `0x4f3dfd` | **CAST** | `(unique, 0x100000b4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 42 | `0x4f3dfd` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4f3e00` | **CALL** | `` | `(ram, 0x822a20, 8), (register, 0x4, 4), (register, 0x8, 4...` | Direct function call |
| | | | | | |
| 44 | `0x4f3e05` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x4f3e05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4f3e05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4f3e08` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 48 | `0x4f3e10` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 49 | `0x4f3e10` | **CBRANCH** | `` | `(ram, 0x4f3e19, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x4f3e14` | **CALL** | `` | `(ram, 0x821255, 8)` | Direct function call |
| | | | | | |
| 51 | `0x4f3e19` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 52 | `0x4f3e19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4f3e19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4f3e1c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 55 | `0x4f3e1e` | **CBRANCH** | `` | `(ram, 0x4f3e49, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4f3e20` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 57 | `0x4f3e20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4f3e20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4f3e27` | **CALL** | `` | `(ram, 0x4f39c0, 8), (register, 0x18, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 60 | `0x4f3e2e` | **CBRANCH** | `` | `(ram, 0x4f3e40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4f3e2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x4f3e30` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 63 | `0x4f3e30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x4f3e30` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 65 | `0x4f3e30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4f3e34` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 67 | `0x4f3e34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 68 | `0x4f3e34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x4f3e37` | **CBRANCH** | `` | `(ram, 0x4f3e3c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x4f3e39` | **LOAD** | `(unique, 0x100000dc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x4f3e39` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4f3e3c` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(register, 0x18, 4), (unique, 0x100000e0, 4)` | Integer addition |
| 73 | `0x4f3e3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x4f3e3c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4f3e3c` | **CAST** | `(unique, 0x100000e0, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 76 | `0x4f3e3c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x4f3e46` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 78 | `0x4f3e49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x4f3e4b` | **CBRANCH** | `` | `(ram, 0x4f3e2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x4f3e4d` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 81 | `0x4f3e50` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 82 | `0x4f3e50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x4f3e50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4f3e53` | **CBRANCH** | `` | `(ram, 0x4f3e58, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x4f3e55` | **LOAD** | `(unique, 0x100000c8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x4f3e55` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4f3e58` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x4f3e5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000cc, 4), (const, 0x0, 1)` | Store value to memory address |
| 89 | `0x4f3e5c` | **CAST** | `(unique, 0x100000cc, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4f3e62` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
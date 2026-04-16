# P-code Listing: `FUN_007aac0d`

> **Function:** `FUN_007aac0d` | **Entry:** `0x7aac0d` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b3f4b` | `0x7b3f4b` | — | [method.md](../FUN_007b3f4b_0x7b3f4b/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_00771648` | `0x771648` | — | [method.md](../FUN_00771648_0x771648/method.md) | No |
| `FUN_0076fa94` | `0x76fa94` | — | [method.md](../FUN_0076fa94_0x76fa94/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7aac16` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(register, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 1 | `0x7aac16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7aac16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x7aac16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7aac1d` | **CBRANCH** | `` | `(ram, 0x7aac2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7aac25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b3f4b, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 6 | `0x7aac2a` | **BRANCH** | `` | `(ram, 0x7aac80, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x7aac31` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x7aac3a` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 9 | `0x7aac3a` | **COPY** | `(unique, 0x10000079, 4)` | `(const, 0x8819dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7aac49` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x7aac55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x771648, 8), (unique, 0x6600, 4), (stack, 0x4, 4),...` | Direct function call |
| | | | | | |
| 12 | `0x7aac5a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 13 | `0x7aac5c` | **CBRANCH** | `` | `(ram, 0x7aac7e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7aac5e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x7aac64` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76fa94, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 16 | `0x7aac6c` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 17 | `0x7aac6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 18 | `0x7aac6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7aac6f` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 20 | `0x7aac6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7aac72` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x7aac72` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 23 | `0x7aac72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 24 | `0x7aac72` | **PTRADD** | `(unique, 0x14400, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7aac72` | **CAST** | `(unique, 0x16b00, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7aac73` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 27 | `0x7aac73` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 28 | `0x7aac73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| 29 | `0x7aac73` | **PTRADD** | `(unique, 0x14400, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7aac73` | **CAST** | `(unique, 0x16b00, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7aac74` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 32 | `0x7aac74` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 33 | `0x7aac74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| 34 | `0x7aac74` | **PTRADD** | `(unique, 0x14400, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7aac74` | **CAST** | `(unique, 0x16b00, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7aac75` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 37 | `0x7aac75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| | | | | | |
| 38 | `0x7aac76` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(register, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 39 | `0x7aac76` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x7aac76` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 41 | `0x7aac76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 42 | `0x7aac76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7aac7c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7aac80` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x7aac82` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
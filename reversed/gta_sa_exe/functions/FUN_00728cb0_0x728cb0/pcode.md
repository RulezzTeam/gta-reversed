# P-code Listing: `FUN_00728cb0`

> **Function:** `FUN_00728cb0` | **Entry:** `0x728cb0` | **Total ops:** 93

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00728b40` | `0x728b40` | — | [method.md](../FUN_00728b40_0x728b40/method.md) | No |
| `FUN_00728c20` | `0x728c20` | — | [method.md](../FUN_00728c20_0x728c20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x728cb6` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x728cb8` | **BRANCH** | `` | `(ram, 0x728cc0, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x728cc0` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x728cc0` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x728cc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x728cc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 6 | `0x728cc9` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(const, 0x0, 4), (const, 0xc80740, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x728cc9` | **INT_MULT** | `(unique, 0x10000074, 4)` | `(register, 0x4, 4), (const, 0xf3, 4)` | Integer multiplication |
| 8 | `0x728cc9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000058, 4), (unique, 0x10000074, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x728ccf` | **CBRANCH** | `` | `(ram, 0x728cfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x728cd1` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 11 | `0x728cd6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 2), (const, 0x3, 2)` | Signed integer less-than (<) |
| 12 | `0x728cd6` | **CBRANCH** | `` | `(ram, 0x728cc0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x728cd8` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x728ce0` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x728ce0` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x728ce9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x728ce9` | **PTRSUB** | `(unique, 0x1000005c, 4)` | `(const, 0x0, 4), (const, 0xc80740, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x728ce9` | **INT_MULT** | `(unique, 0x1000007c, 4)` | `(register, 0x4, 4), (const, 0xf3, 4)` | Integer multiplication |
| 19 | `0x728ce9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005c, 4), (unique, 0x1000007c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x728cef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x728cf1` | **CBRANCH** | `` | `(ram, 0x728d60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x728cf3` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 23 | `0x728cf8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 2), (const, 0x3, 2)` | Signed integer less-than (<) |
| 24 | `0x728cf8` | **CBRANCH** | `` | `(ram, 0x728ce0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x728cfc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 26 | `0x728d01` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 2), (const, 0x3, 2)` | Signed integer less-than (<) |
| 27 | `0x728d01` | **CBRANCH** | `` | `(ram, 0x728cd8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x728d03` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 29 | `0x728d06` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3cc, 4)` | Integer multiplication |
| | | | | | |
| 30 | `0x728d0c` | **PTRSUB** | `(unique, 0x10000064, 4)` | `(const, 0x0, 4), (const, 0xc80740, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x728d11` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x728d11` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| 33 | `0x728d11` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x728d11` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(const, 0x0, 4), (const, 0xc80744, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x728d11` | **CAST** | `(unique, 0x100000d8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x728d15` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 37 | `0x728d19` | **INT_MULT** | `(unique, 0x10000090, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| 38 | `0x728d19` | **INT_MULT** | `(unique, 0x10000094, 4)` | `(register, 0x0, 4), (const, 0xf3, 4)` | Integer multiplication |
| 39 | `0x728d19` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000090, 4)` | Integer addition |
| 40 | `0x728d19` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000098, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x728d20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x728d22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 43 | `0x728d24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x728d24` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x728d27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 46 | `0x728d27` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x728d2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x728d2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x728d2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 50 | `0x728d2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x728d30` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x728d30` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000dc, 4)` | Load value from memory address |
| 53 | `0x728d30` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x728d30` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0xc80744, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x728d30` | **CAST** | `(unique, 0x100000dc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x728d34` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x21, 4)` | Integer addition |
| | | | | | |
| 57 | `0x728d3a` | **INT_MULT** | `(unique, 0x100000b0, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| 58 | `0x728d3a` | **INT_MULT** | `(unique, 0x100000b4, 4)` | `(register, 0x0, 4), (const, 0xf3, 4)` | Integer multiplication |
| 59 | `0x728d3a` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000b0, 4)` | Integer addition |
| 60 | `0x728d3a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000064, 4), (unique, 0x100000b8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x728d41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x728d43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 63 | `0x728d45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x728d45` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x728d48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 66 | `0x728d48` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x728d4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x728d4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x728d4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 70 | `0x728d4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x728d51` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x728d51` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000e0, 4)` | Load value from memory address |
| 73 | `0x728d51` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x728d51` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0xc80744, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x728d51` | **CAST** | `(unique, 0x100000e0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x728d56` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x30c, 4)` | Integer addition |
| 77 | `0x728d56` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000e4, 4), (unique, 0x1000008c, 4)` | Integer addition |
| 78 | `0x728d56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 79 | `0x728d56` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 80 | `0x728d56` | **CAST** | `(unique, 0x100000e4, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| 81 | `0x728d56` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x728d5f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 83 | `0x728d64` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 2), (const, 0x3, 2)` | Signed integer less-than (<) |
| 84 | `0x728d64` | **CBRANCH** | `` | `(ram, 0x728d8f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x728d66` | **INT_SEXT** | `(register, 0x18, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 86 | `0x728d6f` | **PTRSUB** | `(unique, 0x10000060, 4)` | `(const, 0x0, 4), (const, 0xc80740, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x728d6f` | **INT_MULT** | `(unique, 0x100000d0, 4)` | `(register, 0x18, 4), (const, 0xf3, 4)` | Integer multiplication |
| 88 | `0x728d6f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000060, 4), (unique, 0x100000d0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x728d77` | **CALL** | `` | `(ram, 0x728b40, 8)` | Direct function call |
| | | | | | |
| 90 | `0x728d88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 91 | `0x728d8a` | **CALL** | `` | `(ram, 0x728c20, 8), (stack, 0x8, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 92 | `0x728d91` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
# P-code Listing: `_ftell`

> **Function:** `_ftell` | **Entry:** `0x115c7a7` | **Total ops:** 183

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lseek` | `0x1160e78` | — | [method.md](../lseek_0x1160e78/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| long | long | — |
| FILE * | FILE | — |
| byte | byte | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115c7a7` | **COPY** | `(unique, 0x1000013b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x115c7b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x115c7b3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x115c7b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x115c7b8` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 5 | `0x115c7b8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x115c7be` | **CBRANCH** | `` | `(ram, 0x115c7c3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x115c7c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x115c7c0` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x115c7c0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x115c7c3` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x115c7c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1160e78, 8), (unique, 0x17200, 4), (const, 0x0, 4...` | Direct function call |
| 12 | `0x115c7c7` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x115c7cf` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 14 | `0x115c7d4` | **CBRANCH** | `` | `(ram, 0x115c840, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x115c7d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x115c7d6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x115c7d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000074, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x115c7d9` | **INT_AND** | `(unique, 0x10000074, 4)` | `(unique, 0x17200, 4), (const, 0x108, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x115c7de` | **CBRANCH** | `` | `(ram, 0x115c7e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x115c7e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x115c7e0` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 22 | `0x115c7e0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x115c7e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000eb, 4)` | Load value from memory address |
| 24 | `0x115c7e8` | **PTRSUB** | `(unique, 0x100000eb, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x115c7ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x115c7ea` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x115c7ef` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x1000015f, 4), (unique, 0x10000163, 4)` | Integer subtraction |
| 28 | `0x115c7ef` | **CAST** | `(unique, 0x1000015f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 29 | `0x115c7ef` | **CAST** | `(unique, 0x10000163, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x115c7f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000080, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x115c7f1` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x115c7f1` | **INT_AND** | `(unique, 0x10000080, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x115c7f7` | **CBRANCH** | `` | `(ram, 0x115c832, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 34 | `0x115c7f7` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000167, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 35 | `0x115c7f7` | **CAST** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x115c7fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 37 | `0x115c7fe` | **PTRSUB** | `(unique, 0x100000cf, 4)` | `(const, 0x0, 4), (const, 0x1424560, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x115c7fe` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cf, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x115c807` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 40 | `0x115c80a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x115c80a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 42 | `0x115c80a` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 43 | `0x115c80a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 44 | `0x115c80a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 45 | `0x115c80a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x115c80a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x115c80f` | **CBRANCH** | `` | `(ram, 0x115c824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x115c813` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 49 | `0x115c815` | **CBRANCH** | `` | `(ram, 0x115c824, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 50 | `0x115c815` | **COPY** | `(unique, 0x1000013f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x115c817` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 52 | `0x115c817` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| 53 | `0x115c817` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000013f, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x115c817` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0xc, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x115c81a` | **CBRANCH** | `` | `(ram, 0x115c81f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x115c81c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 57 | `0x115c81f` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x115c81f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x115c820` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f7, 4)` | Load value from memory address |
| 60 | `0x115c820` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 61 | `0x115c820` | **PTRSUB** | `(unique, 0x100000f7, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x115c822` | **CBRANCH** | `` | `(ram, 0x115c817, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x115c824` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x115c824` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x115c828` | **CBRANCH** | `` | `(ram, 0x115c848, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x115c832` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (register, 0x8, 1)` | Signed integer less-than (<) |
| | | | | | |
| 67 | `0x115c834` | **CBRANCH** | `` | `(ram, 0x115c824, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x115c836` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x115c840` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 70 | `0x115c840` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x115c843` | **BRANCH** | `` | `(ram, 0x115c8fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x115c848` | **LOAD** | `(unique, 0x10000137, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x115c848` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000137, 4), (const, 0x1, 4)` | Bitwise AND |
| 74 | `0x115c848` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x115c848` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x115c84c` | **CBRANCH** | `` | `(ram, 0x115c8f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x115c852` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x115c852` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x115c855` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x115c857` | **CBRANCH** | `` | `(ram, 0x115c861, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x115c859` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x115c85c` | **BRANCH** | `` | `(ram, 0x115c8f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x115c863` | **PTRADD** | `(unique, 0x10000173, 4)` | `(unique, 0x17200, 4), (unique, 0x10000103, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 84 | `0x115c863` | **INT_SUB** | `(unique, 0x10000103, 4)` | `(unique, 0x17200, 4), (unique, 0x1000016f, 4)` | Integer subtraction |
| 85 | `0x115c863` | **CAST** | `(unique, 0x1000016f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 86 | `0x115c863` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x115c86d` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 88 | `0x115c870` | **PTRSUB** | `(unique, 0x100000d3, 4)` | `(const, 0x0, 4), (const, 0x1424560, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x115c870` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d3, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x115c877` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x115c879` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 92 | `0x115c87c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 93 | `0x115c87c` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 94 | `0x115c87c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 95 | `0x115c87c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 96 | `0x115c87c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 97 | `0x115c87c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x115c881` | **CBRANCH** | `` | `(ram, 0x115c8ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 99 | `0x115c881` | **COPY** | `(unique, 0x1000014f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x115c88a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1160e78, 8), (unique, 0x17200, 4), (const, 0x0, 4...` | Direct function call |
| 101 | `0x115c88a` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x115c892` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x115c895` | **CBRANCH** | `` | `(ram, 0x115c8b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x115c897` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x115c897` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x115c89d` | **PTRSUB** | `(unique, 0x1000010f, 4)` | `(register, 0x0, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x115c89d` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000183, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 108 | `0x115c89d` | **CAST** | `(unique, 0x10000183, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x115c89f` | **BRANCH** | `` | `(ram, 0x115c8aa, 1)` | Unconditional jump to target address |
| 110 | `0x115c89f` | **COPY** | `(unique, 0x10000143, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x115c8a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 112 | `0x115c8a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x115c8a4` | **CBRANCH** | `` | `(ram, 0x115c8a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x115c8a6` | **PTRSUB** | `(unique, 0x10000117, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x115c8a6` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(unique, 0x10000187, 4), (const, 0x1, 4)` | Integer addition |
| 116 | `0x115c8a6` | **CAST** | `(unique, 0x10000187, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| 117 | `0x115c8a6` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x115c8a9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x115c8a9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x115c8aa` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 121 | `0x115c8aa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x115c8aa` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000143, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x115c8ac` | **CBRANCH** | `` | `(ram, 0x115c8a1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x115c8ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x115c8ae` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 126 | `0x115c8ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 127 | `0x115c8ae` | **PTRSUB** | `(unique, 0x1000011f, 4)` | `(unique, 0x1000013b, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x115c8ae` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(unique, 0x1000018f, 4), (const, 0x1, 4)` | Integer addition |
| 129 | `0x115c8ae` | **CAST** | `(unique, 0x1000018f, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| 130 | `0x115c8ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x115c8b2` | **BRANCH** | `` | `(ram, 0x115c8e8, 1)` | Unconditional jump to target address |
| 132 | `0x115c8b2` | **COPY** | `(unique, 0x10000147, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x115c8bc` | **CALL** | `` | `(ram, 0x1160e78, 8), (unique, 0x17200, 4), (register, 0x0...` | Direct function call |
| 134 | `0x115c8bc` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x115c8c1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x115c8cc` | **INT_LESS** | `(unique, 0x18100, 1)` | `(const, 0x200, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 137 | `0x115c8cc` | **CBRANCH** | `` | `(ram, 0x115c8db, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x115c8ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x115c8ce` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x115c8d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 141 | `0x115c8d1` | **INT_AND** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 142 | `0x115c8d4` | **CBRANCH** | `` | `(ram, 0x115c8db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x115c8d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 144 | `0x115c8d6` | **INT_AND** | `(unique, 0x100000bc, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 145 | `0x115c8d9` | **CBRANCH** | `` | `(ram, 0x115c8de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x115c8db` | **LOAD** | `(unique, 0x1000017b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x115c8db` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x115c8db` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x115c8de` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x115c8e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 151 | `0x115c8e3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 152 | `0x115c8e3` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 153 | `0x115c8e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 154 | `0x115c8e3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 155 | `0x115c8e3` | **COPY** | `(unique, 0x1000014b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 156 | `0x115c8e3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x115c8e8` | **CBRANCH** | `` | `(ram, 0x115c8ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 158 | `0x115c8e8` | **MULTIEQUAL** | `(unique, 0xada00, 1)` | `(unique, 0xada00, 1), (unique, 0xada00, 1)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x115c8e8` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x115c8e8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000147, 4), (unique, 0x1000014b, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x115c8e8` | **COPY** | `(unique, 0x10000153, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x115c8ea` | **PTRSUB** | `(unique, 0x1000012f, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x115c8ea` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(unique, 0x10000197, 4), (const, 0x1, 4)` | Integer addition |
| 164 | `0x115c8ea` | **COPY** | `(unique, 0x10000157, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 165 | `0x115c8ea` | **CAST** | `(unique, 0x10000197, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| 166 | `0x115c8ea` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x115c8ed` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x115c8ed` | **MULTIEQUAL** | `(unique, 0x1000015b, 4)` | `(unique, 0x1000014f, 4), (unique, 0x10000153, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x115c8ed` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0x1000015b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x115c8f0` | **INT_SUB** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0x1000019f, 4)` | Integer subtraction |
| 171 | `0x115c8f0` | **CAST** | `(unique, 0x1000019f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x115c8f3` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x115c8f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x115c8f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x115c8f9` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | Integer addition |
| | | | | | |
| 176 | `0x115c8fb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x115c8fb` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4), (ram, 0x14227e8...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x115c8fb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x115c8ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 180 | `0x115c8ff` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 181 | `0x115c8ff` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 182 | `0x115c8ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
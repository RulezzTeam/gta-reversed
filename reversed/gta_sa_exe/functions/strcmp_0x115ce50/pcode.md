# P-code Listing: `_strcmp`

> **Function:** `_strcmp` | **Entry:** `0x115ce50` | **Total ops:** 114

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| char * | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115ce58` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000022, 4), (const, 0x3, 4)` | Bitwise AND |
| 1 | `0x115ce58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x115ce58` | **CAST** | `(unique, 0x10000022, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x115ce5e` | **CBRANCH** | `` | `(ram, 0x115ce9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x115ce60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000037, 4)` | Load value from memory address |
| 5 | `0x115ce60` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (register, 0x4, 4), (register, 0x4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x115ce60` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (register, 0x8, 4), (register, 0x8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x115ce60` | **CAST** | `(unique, 0x10000037, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x115ce62` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 9 | `0x115ce62` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (unique, 0x1000003b, 1)` | Unsigned integer less-than (<) |
| 10 | `0x115ce62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 11 | `0x115ce62` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x115ce62` | **CAST** | `(unique, 0x1000003b, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x115ce64` | **CBRANCH** | `` | `(ram, 0x115ce94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x115ce66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x115ce68` | **CBRANCH** | `` | `(ram, 0x115ce90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x115ce6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x115ce6a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x115ce6a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1, 1), (unique, 0x10000040, 1)` | Unsigned integer less-than (<) |
| 19 | `0x115ce6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 20 | `0x115ce6a` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000014, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x115ce6a` | **INT_RIGHT** | `(unique, 0x10000014, 4)` | `(unique, 0x1000003c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x115ce6a` | **CAST** | `(unique, 0x1000003c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 23 | `0x115ce6a` | **CAST** | `(unique, 0x10000040, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x115ce6d` | **CBRANCH** | `` | `(ram, 0x115ce94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x115ce6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x115ce71` | **CBRANCH** | `` | `(ram, 0x115ce90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x115ce76` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x115ce76` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x115ce76` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (unique, 0x10000045, 1)` | Unsigned integer less-than (<) |
| 30 | `0x115ce76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 31 | `0x115ce76` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x115ce76` | **INT_RIGHT** | `(unique, 0x10000018, 4)` | `(unique, 0x10000041, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x115ce76` | **CAST** | `(unique, 0x10000041, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 34 | `0x115ce76` | **CAST** | `(unique, 0x10000045, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x115ce79` | **CBRANCH** | `` | `(ram, 0x115ce94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x115ce7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x115ce7b` | **SUBPIECE** | `(unique, 0x10000003, 1)` | `(unique, 0x1000001c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x115ce7b` | **INT_RIGHT** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000046, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x115ce7b` | **CAST** | `(unique, 0x10000046, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x115ce7d` | **CBRANCH** | `` | `(ram, 0x115ce90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x115ce7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x115ce7f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x115ce7f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000003, 1), (unique, 0x1000004a, 1)` | Unsigned integer less-than (<) |
| 44 | `0x115ce7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000003, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 45 | `0x115ce7f` | **CAST** | `(unique, 0x1000004a, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x115ce82` | **CBRANCH** | `` | `(ram, 0x115ce94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x115ce84` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x115ce87` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x115ce8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000003, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x115ce8c` | **CBRANCH** | `` | `(ram, 0x115ce60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x115ce90` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x115ce90` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x115ce90` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x115ce90` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x115ce90` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x115ce90` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x115ce90` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x115ce92` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x115ce92` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0x115ce92` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x115ce92` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x115ce92` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x115ce92` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 64 | `0x115ce92` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 65 | `0x115ce94` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x115ce94` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x115ce96` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x48c00, 4), (const, 0xfffffffe, 4)` | Integer multiplication |
| | | | | | |
| 68 | `0x115ce98` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 69 | `0x115ce9b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 70 | `0x115ce9c` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000026, 4), (const, 0x1, 4)` | Bitwise AND |
| 71 | `0x115ce9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x115ce9c` | **CAST** | `(unique, 0x10000026, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x115cea2` | **CBRANCH** | `` | `(ram, 0x115cebc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x115cea4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x115cea6` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x115cea9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 77 | `0x115cea9` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x1000002a, 1)` | Unsigned integer less-than (<) |
| 78 | `0x115cea9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 79 | `0x115cea9` | **CAST** | `(unique, 0x1000002a, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x115ceab` | **CBRANCH** | `` | `(ram, 0x115ce94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x115cead` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x115ceb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x115ceb2` | **CBRANCH** | `` | `(ram, 0x115ce90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x115ceb4` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x1000002b, 4), (const, 0x2, 4)` | Bitwise AND |
| 85 | `0x115ceb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x115ceb4` | **CAST** | `(unique, 0x1000002b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x115ceba` | **CBRANCH** | `` | `(ram, 0x115ce60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x115cebc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000002f, 4)` | Load value from memory address |
| 89 | `0x115cebc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x115cebc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x115cebc` | **CAST** | `(unique, 0x1000002f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x115cebf` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x115cec2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 94 | `0x115cec2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (unique, 0x10000033, 1)` | Unsigned integer less-than (<) |
| 95 | `0x115cec2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 96 | `0x115cec2` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 97 | `0x115cec2` | **CAST** | `(unique, 0x10000033, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x115cec4` | **CBRANCH** | `` | `(ram, 0x115ce94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x115cec6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x115cec8` | **CBRANCH** | `` | `(ram, 0x115ce90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x115ceca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x115ceca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x115ceca` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1, 1), (unique, 0x10000036, 1)` | Unsigned integer less-than (<) |
| 104 | `0x115ceca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 105 | `0x115ceca` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000020, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 106 | `0x115ceca` | **INT_RIGHT** | `(unique, 0x10000020, 2)` | `(unique, 0x10000034, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x115ceca` | **CAST** | `(unique, 0x10000034, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| 108 | `0x115ceca` | **CAST** | `(unique, 0x10000036, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x115cecd` | **CBRANCH** | `` | `(ram, 0x115ce94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x115cecf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x115ced1` | **CBRANCH** | `` | `(ram, 0x115ce90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x115ced3` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x115ced6` | **BRANCH** | `` | `(ram, 0x115ce60, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
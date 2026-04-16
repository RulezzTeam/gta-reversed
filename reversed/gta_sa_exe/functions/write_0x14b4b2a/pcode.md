# P-code Listing: `__write`

> **Function:** `__write` | **Entry:** `0x14b4b2a` | **Total ops:** 221

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lseeki64` | `0x14b5e1b` | — | [method.md](../lseeki64_0x14b5e1b/method.md) | No |
| `?` | `(const, 0x4c8d5020, 4)` | — | — | Yes |
| `?` | `(const, 0x244e8d00, 4)` | — | — | Yes |
| `__dosmaperr` | `0x14b5d06` | — | [method.md](../dosmaperr_0x14b5d06/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| void * | void | — |
| uint | uint | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b4b3e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000126, 4), (const, 0xfea63ae9, 4)` | Unsigned integer less-than (<) |
| 1 | `0x14b4b3e` | **CAST** | `(unique, 0x10000126, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x14b4b4b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8504c483, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14b4b52` | **CBRANCH** | `` | `(ram, 0x14b4cf0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14b4b5a` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 5 | `0x14b4b5d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 6 | `0x14b4b5d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f4, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 7 | `0x14b4b5d` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0x41caa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x14b4b64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000012a, 4)` | Load value from memory address |
| 9 | `0x14b4b64` | **CAST** | `(unique, 0x1000012a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x14b4b68` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x14b4b6b` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 12 | `0x14b4b6e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x14b4b6e` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 14 | `0x14b4b6e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 15 | `0x14b4b6e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x14b4b72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000de, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x14b4b72` | **INT_AND** | `(unique, 0x100000de, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 18 | `0x14b4b77` | **CBRANCH** | `` | `(ram, 0x14b4cf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14b4b7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x14b4b85` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x14b4b88` | **COPY** | `(stack, 0xfffffffffffffbe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x14b4b8b` | **CBRANCH** | `` | `(ram, 0x14b4b94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x14b4b94` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 24 | `0x14b4b94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x14b4b96` | **CBRANCH** | `` | `(ram, 0x14b4ba5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x14b4b9d` | **CALL** | `` | `(ram, 0x14b5e1b, 8), (stack, 0x4, 4), (const, 0x200000000...` | Direct function call |
| 27 | `0x14b4b9d` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14b4b9d` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14b4b9d` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14b4b9d` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14b4b9d` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14b4b9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x14b4ba5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000132, 4)` | Load value from memory address |
| 34 | `0x14b4ba5` | **MULTIEQUAL** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (ram, 0x41c610, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x14b4ba5` | **MULTIEQUAL** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (ram, 0x41c614, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x14b4ba5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x14b4ba5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14b4ba5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14b4ba5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x14b4ba5` | **CAST** | `(unique, 0x10000132, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x14b4ba7` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 42 | `0x14b4ba7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x14b4ba9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000013a, 4)` | Load value from memory address |
| 44 | `0x14b4ba9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 45 | `0x14b4ba9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x14b4ba9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x14b4ba9` | **CAST** | `(unique, 0x1000013a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x14b4bad` | **CBRANCH** | `` | `(ram, 0x14b4c7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x14b4bbf` | **COPY** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x14b4bc2` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x14b4bc8` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x14b4bc8` | **CBRANCH** | `` | `(ram, 0x14b4cc1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x14b4bce` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x14b4bce` | **MULTIEQUAL** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (ram, 0x41c610, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x14b4bce` | **MULTIEQUAL** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (ram, 0x41c614, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x14b4bce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x14b4bce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x14b4bce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x14b4bce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x14b4bce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x14b4bd1` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000013e, 4), (unique, 0x10000142, 4)` | Integer subtraction |
| 62 | `0x14b4bd1` | **CAST** | `(unique, 0x1000013e, 4)` | `(stack, 0xfffffffffffffbf0, 4)` | Type cast without changing bit representation |
| 63 | `0x14b4bd1` | **CAST** | `(unique, 0x10000142, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x14b4bd7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x14b4bd7` | **COPY** | `(unique, 0x10000116, 4)` | `(stack, 0xfffffffffffffbf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x14b4bda` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 67 | `0x14b4bda` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x14b4bda` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x14b4bda` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x14b4bda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x14b4bda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000011a, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x14b4bda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x14b4be0` | **CBRANCH** | `` | `(ram, 0x14b4c07, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 74 | `0x14b4be0` | **COPY** | `(unique, 0x1000011e, 4)` | `(stack, 0xfffffffffffffbf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x14b4be5` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x14b4be8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffbf0, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x14b4bea` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 78 | `0x14b4beb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x14b4bee` | **CBRANCH** | `` | `(ram, 0x14b4bf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x14b4bf0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 81 | `0x14b4bf3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xd, 1)` | Store value to memory address |
| 82 | `0x14b4bf3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x14b4bf6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x14b4bf7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 85 | `0x14b4bf8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x14b4bf8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x14b4bf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x14b4bf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x14b4bfb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 90 | `0x14b4bfb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x14b4bfd` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x14b4bfe` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 93 | `0x14b4c05` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x400, 4)` | Signed integer less-than (<) |
| 94 | `0x14b4c05` | **CBRANCH** | `` | `(ram, 0x14b4bda, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 95 | `0x14b4c05` | **COPY** | `(unique, 0x1000011a, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x14b4c07` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x14b4c07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x14b4c07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(unique, 0x1000011e, 4), (unique, 0x1000011a, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x14b4c07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x14b4c09` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x14b4c0c` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000146, 4), (unique, 0x1000014a, 4)` | Integer subtraction |
| 102 | `0x14b4c0c` | **CAST** | `(unique, 0x10000146, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 103 | `0x14b4c0c` | **CAST** | `(unique, 0x1000014a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x14b4c10` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x14b4c15` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x14b4c19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014e, 4)` | Load value from memory address |
| 107 | `0x14b4c19` | **CAST** | `(unique, 0x1000014e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x14b4c1b` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 109 | `0x14b4c1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 110 | `0x14b4c1b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x14b4c1e` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x4c8d5020, 4), (unique, 0x17200, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 112 | `0x14b4c1e` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x14b4c1e` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x14b4c1e` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x14b4c1e` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x14b4c1e` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14b4c1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x14b4c24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x14b4c26` | **CBRANCH** | `` | `(ram, 0x14b4c47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x14b4c2b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | Integer addition |
| | | | | | |
| 121 | `0x14b4c30` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0xfffffffffffffbe8, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 122 | `0x14b4c30` | **CBRANCH** | `` | `(ram, 0x14b4c53, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x14b4c35` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000156, 4), (unique, 0x1000015a, 4)` | Integer subtraction |
| 124 | `0x14b4c35` | **CAST** | `(unique, 0x10000156, 4)` | `(stack, 0xfffffffffffffbf0, 4)` | Type cast without changing bit representation |
| 125 | `0x14b4c35` | **CAST** | `(unique, 0x1000015a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x14b4c3d` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (unique, 0x1000015e, 4)` | Unsigned integer less-than-or-equal (<=) |
| 127 | `0x14b4c3d` | **CAST** | `(unique, 0x1000015e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x14b4c43` | **CBRANCH** | `` | `(ram, 0x14b4bce, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x14b4c47` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x244e8d00, 4)` | Indirect (virtual/computed) function call |
| 130 | `0x14b4c47` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x14b4c47` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x14b4c47` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x14b4c47` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x14b4c47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x14b4c55` | **MULTIEQUAL** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (ram, 0x41c610, 4), (ram, 0x41c610, 4...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x14b4c55` | **MULTIEQUAL** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (ram, 0x41c614, 4), (ram, 0x41c614, 4...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x14b4c55` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4), (stack, 0x4, 4), (re...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x14b4c55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x14b4c55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x14b4c55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x14b4c55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x14b4c58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x14b4c5a` | **CBRANCH** | `` | `(ram, 0x14b4ceb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x14b4c60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x14b4c66` | **CBRANCH** | `` | `(ram, 0x14b4cc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x14b4c6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x14b4c71` | **CBRANCH** | `` | `(ram, 0x14b4cb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x14b4c7b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffbe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x14b4c8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 150 | `0x14b4c8d` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x4c8d5020, 4), (unique, 0x17200, 4), (stack, 0x8...` | Indirect (virtual/computed) function call |
| 151 | `0x14b4c8d` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x14b4c8d` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x14b4c8d` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x14b4c8d` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x14b4c8d` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x14b4c8d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x14b4c93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x14b4c95` | **CBRANCH** | `` | `(ram, 0x14b4ca5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x14b4c9a` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x14b4ca0` | **COPY** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x14b4ca3` | **BRANCH** | `` | `(ram, 0x14b4c55, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x14b4ca5` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x244e8d00, 4)` | Indirect (virtual/computed) function call |
| 163 | `0x14b4ca5` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x14b4ca5` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x14b4ca5` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x14b4ca5` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x14b4ca5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x14b4cb1` | **BRANCH** | `` | `(ram, 0x14b4c55, 1)` | Unconditional jump to target address |
| | | | | | |
| 169 | `0x14b4cb9` | **CALL** | `` | `(ram, 0x14b5d06, 8), (stack, 0x4, 4)` | Direct function call |
| 170 | `0x14b4cb9` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x14b4cb9` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x14b4cb9` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x14b4cb9` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x14b4cb9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x14b4cc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000162, 4)` | Load value from memory address |
| 176 | `0x14b4cc1` | **MULTIEQUAL** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (ram, 0x41c610, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x14b4cc1` | **MULTIEQUAL** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (ram, 0x41c614, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x14b4cc1` | **CAST** | `(unique, 0x10000162, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x14b4cc3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 180 | `0x14b4cc3` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 181 | `0x14b4cc3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 182 | `0x14b4cc3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 183 | `0x14b4cc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 184 | `0x14b4cc3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x14b4cc8` | **CBRANCH** | `` | `(ram, 0x14b4cd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x14b4cd0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000016a, 4)` | Load value from memory address |
| 187 | `0x14b4cd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1a, 1)` | Integer equality comparison (==) |
| 188 | `0x14b4cd0` | **CAST** | `(unique, 0x1000016a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x14b4cd3` | **CBRANCH** | `` | `(ram, 0x14b4b8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x14b4ceb` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffbec, 4), (stack, 0xfffffffffffffbe...` | Integer subtraction |
| | | | | | |
| 191 | `0x14b4d04` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 192 | `0x14b4d04` | **COPY** | `(ram, 0x41c610, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 193 | `0x14b4d04` | **COPY** | `(ram, 0x41c614, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 194 | `0x14b4d04` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 195 | `0x14b4d04` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 196 | `0x14b4d04` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 197 | `0x14b4d04` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 198 | `0x14b4d04` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 199 | `0x14b4d04` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x14b4d19` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 201 | `0x14b4d19` | **COPY** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4)` | Direct copy/assignment of a value |
| 202 | `0x14b4d19` | **COPY** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |
| 203 | `0x14b4d19` | **COPY** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4)` | Direct copy/assignment of a value |
| 204 | `0x14b4d19` | **COPY** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |
| 205 | `0x14b4d19` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 206 | `0x14b4d19` | **COPY** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4)` | Direct copy/assignment of a value |
| 207 | `0x14b4d19` | **COPY** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |
| 208 | `0x14b4d19` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 209 | `0x14b4d19` | **COPY** | `(ram, 0x41c610, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 210 | `0x14b4d19` | **COPY** | `(ram, 0x41c614, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 211 | `0x14b4d19` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 212 | `0x14b4d19` | **COPY** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4)` | Direct copy/assignment of a value |
| 213 | `0x14b4d19` | **COPY** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |
| 214 | `0x14b4d19` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 215 | `0x14b4d19` | **COPY** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4)` | Direct copy/assignment of a value |
| 216 | `0x14b4d19` | **COPY** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |
| 217 | `0x14b4d19` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 218 | `0x14b4d19` | **COPY** | `(ram, 0x41c610, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 219 | `0x14b4d19` | **COPY** | `(ram, 0x41c614, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 220 | `0x14b4d19` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
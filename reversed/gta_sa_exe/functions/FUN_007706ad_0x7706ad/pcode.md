# P-code Listing: `FUN_007706ad`

> **Function:** `FUN_007706ad` | **Entry:** `0x7706ad` | **Total ops:** 71

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined * | undefined | — |
| char * | char | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7706b7` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x7706b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7706b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7706bb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7706bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x7706c1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7706c6` | **CBRANCH** | `` | `(ram, 0x77075b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7706cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 8 | `0x7706cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x7706cf` | **CBRANCH** | `` | `(ram, 0x77075b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7706d5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 11 | `0x7706d5` | **COPY** | `(unique, 0x10000071, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 12 | `0x7706d5` | **COPY** | `(unique, 0x10000075, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7706dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 14 | `0x7706dc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000071, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7706dc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7706dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7706dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000079, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x7706de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x7706e0` | **CBRANCH** | `` | `(ram, 0x770701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7706e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x77, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x7706e8` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x78, 1)` | Signed integer less-than (<) |
| 22 | `0x7706e8` | **CBRANCH** | `` | `(ram, 0x770742, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7706ea` | **CBRANCH** | `` | `(ram, 0x77073d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7706ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x7706ef` | **CBRANCH** | `` | `(ram, 0x77073d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7706f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x62, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x7706f2` | **CBRANCH** | `` | `(ram, 0x77074d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7706f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x67, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x7706f7` | **CBRANCH** | `` | `(ram, 0x770751, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7706f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x72, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x7706fc` | **CBRANCH** | `` | `(ram, 0x77071a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7706fe` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x770700` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x770700` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x770701` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x770701` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x770704` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 38 | `0x77070a` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 39 | `0x77070a` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 40 | `0x77070a` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 41 | `0x77070c` | **INT_OR** | `(unique, 0x10000085, 4)` | `(unique, 0x10000081, 4), (register, 0x8, 4)` | Bitwise OR |
| 42 | `0x77070c` | **CAST** | `(unique, 0x10000081, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 43 | `0x77070c` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x77070f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 45 | `0x770713` | **CBRANCH** | `` | `(ram, 0x7706dc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 46 | `0x770713` | **COPY** | `(unique, 0x10000079, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x770715` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 48 | `0x770715` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x770718` | **CBRANCH** | `` | `(ram, 0x770756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x770728` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x77072a` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| 52 | `0x77072a` | **COPY** | `(unique, 0x10000068, 4)` | `(const, 0x879ed4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x770732` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 54 | `0x770732` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x770739` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x77073b` | **BRANCH** | `` | `(ram, 0x770760, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x77073d` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x770742` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x78, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x770745` | **CBRANCH** | `` | `(ram, 0x7706fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x770747` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x79, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x770748` | **CBRANCH** | `` | `(ram, 0x770751, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x77074a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x77074b` | **CBRANCH** | `` | `(ram, 0x77071a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x77074d` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x77074f` | **BRANCH** | `` | `(ram, 0x77073f, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x770753` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x770754` | **BRANCH** | `` | `(ram, 0x770700, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x77075b` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xe40000, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x770760` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x770764` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
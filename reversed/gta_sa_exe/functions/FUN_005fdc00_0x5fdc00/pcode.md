# P-code Listing: `FUN_005fdc00`

> **Function:** `FUN_005fdc00` | **Entry:** `0x5fdc00` | **Total ops:** 152

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007f2a50` | `0x7f2a50` | — | [method.md](../FUN_007f2a50_0x7f2a50/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_007f2a20` | `0x7f2a20` | — | [method.md](../FUN_007f2a20_0x7f2a20/method.md) | No |
| `FUN_005fdb60` | `0x5fdb60` | — | [method.md](../FUN_005fdb60_0x5fdb60/method.md) | No |
| `FUN_005fda60` | `0x5fda60` | — | [method.md](../FUN_005fda60_0x5fda60/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_007eb7c0` | `0x7eb7c0` | — | [method.md](../FUN_007eb7c0_0x7eb7c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| float10 | float10 | — |
| undefined1 | undefined1 | — |
| float | float | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fdc07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5fdc0a` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 2 | `0x5fdc0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x5fdc0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5fdc16` | **FLOAT_SUB** | `(unique, 0x10000055, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 5 | `0x5fdc19` | **COPY** | `(stack, 0xfffffffffffffff3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5fdc23` | **CALL** | `(unique, 0x1000017f, 10)` | `(ram, 0x53cb50, 8), (unique, 0x10000055, 4)` | Direct function call |
| 7 | `0x5fdc23` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000017f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5fdc28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5fdc28` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x5fdc2b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 11 | `0x5fdc2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x5fdc32` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x5fdc35` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 14 | `0x5fdc38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 15 | `0x5fdc38` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5fdc3b` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 17 | `0x5fdc3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5fdc3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5fdc3f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 20 | `0x5fdc44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x5fdc47` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x17200, 4), (const, 0x4c8, 4)` | Integer addition |
| 22 | `0x5fdc47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x5fdc47` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5fdc4f` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 25 | `0x5fdc4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5fdc4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5fdc54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 28 | `0x5fdc5b` | **CALL** | `(unique, 0x10000195, 4)` | `(ram, 0x7f2a50, 8)` | Direct function call |
| 29 | `0x5fdc5b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5fdc63` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 31 | `0x5fdc68` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 32 | `0x5fdc6d` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| 33 | `0x5fdc6d` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5fdc6f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5fdc76` | **COPY** | `(unique, 0x1000016b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 36 | `0x5fdc76` | **COPY** | `(unique, 0x10000173, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x5fdc77` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x5fdc77` | **CBRANCH** | `` | `(ram, 0x5fdc79, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5fdc77` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 40 | `0x5fdc77` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 41 | `0x5fdc77` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 42 | `0x5fdc77` | **BRANCH** | `` | `(ram, 0x5fdc77, 1)` | Unconditional jump to target address |
| 43 | `0x5fdc77` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5fdc77` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000016b, 4), (unique, 0x1000016f, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5fdc77` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000173, 4), (unique, 0x10000177, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5fdc77` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5fdc77` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5fdc77` | **COPY** | `(unique, 0x1000016f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 49 | `0x5fdc77` | **COPY** | `(unique, 0x10000177, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5fdc79` | **CALL** | `` | `(ram, 0x7f2a20, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 51 | `0x5fdc85` | **PTRADD** | `(unique, 0x1000019d, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5fdc85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5fdc88` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 54 | `0x5fdc93` | **CBRANCH** | `` | `(ram, 0x5fdcb3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x5fdcac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fdb60, 8), (unique, 0x6600, 4), (unique, 0xa900,...` | Direct function call |
| 56 | `0x5fdcac` | **PTRSUB** | `(unique, 0x1000013b, 4)` | `(const, 0x0, 4), (const, 0x8d22e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x5fdcb1` | **BRANCH** | `` | `(ram, 0x5fdcca, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x5fdcc5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5fda60, 8), (unique, 0x6600, 4), (unique, 0xa900,...` | Direct function call |
| 59 | `0x5fdcc5` | **PTRSUB** | `(unique, 0x1000013f, 4)` | `(const, 0x0, 4), (const, 0x8d22e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x5fdcca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 61 | `0x5fdcca` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x5fdccc` | **CBRANCH** | `` | `(ram, 0x5fdcd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5fdcce` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x5fdcd2` | **BRANCH** | `` | `(ram, 0x5fdcdd, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x5fdcd4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x5fdcd7` | **CBRANCH** | `` | `(ram, 0x5fdcdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x5fdcd9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x5fdcd9` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| 69 | `0x5fdcd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 70 | `0x5fdcd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x5fdcdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 72 | `0x5fdcdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(register, 0x0, 1), (stack, 0xfffffffffffffff3, 1), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x5fdce0` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 74 | `0x5fdce0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x5fdce0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5fdce4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 77 | `0x5fdcea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 78 | `0x5fdcef` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(register, 0x0, 4), (const, 0xa4, 4)` | Integer addition |
| 79 | `0x5fdcef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x5fdcef` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 81 | `0x5fdcef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5fdcf5` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 83 | `0x5fdcfc` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(register, 0x0, 4), (const, 0xa0, 4)` | Integer addition |
| 84 | `0x5fdcfc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x5fdcfc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 86 | `0x5fdcfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x5fdcff` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 88 | `0x5fdd01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x5fdd04` | **CALLOTHER** | `(unique, 0x100001ad, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 90 | `0x5fdd04` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100001ad, 10)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5fdd06` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 92 | `0x5fdd06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x5fdd06` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 94 | `0x5fdd06` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 95 | `0x5fdd06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5fdd0c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 97 | `0x5fdd15` | **CALL** | `(unique, 0x100001bb, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 98 | `0x5fdd15` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001bb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x5fdd1e` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 100 | `0x5fdd25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x5fdd27` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x5fdd2f` | **CBRANCH** | `` | `(ram, 0x5fdd3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x5fdd31` | **CALLOTHER** | `(unique, 0x100001d9, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 104 | `0x5fdd31` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001d9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x5fdd33` | **FLOAT2FLOAT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 106 | `0x5fdd37` | **CALLOTHER** | `(unique, 0x100001e3, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 107 | `0x5fdd37` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001e3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x5fdd39` | **BRANCH** | `` | `(ram, 0x5fdd45, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x5fdd3b` | **CALLOTHER** | `(unique, 0x100001c5, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 110 | `0x5fdd3b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001c5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5fdd3d` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 112 | `0x5fdd43` | **CALLOTHER** | `(unique, 0x100001cf, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 113 | `0x5fdd43` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001cf, 10)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x5fdd45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 115 | `0x5fdd45` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5fdd45` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x5fdd48` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 118 | `0x5fdd4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x5fdd4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x5fdd4f` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x17200, 4), (const, 0x48c, 4)` | Integer addition |
| 121 | `0x5fdd4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x5fdd4f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x5fdd55` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 124 | `0x5fdd55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x5fdd55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x5fdd5a` | **FLOAT_MULT** | `(unique, 0x100000fd, 4)` | `(unique, 0x100001f5, 4), (const, 0x42652ee0, 4)` | Floating-point multiplication |
| 127 | `0x5fdd5a` | **CAST** | `(unique, 0x100001f5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x5fdd61` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x5fdd6a` | **CALL** | `` | `(ram, 0x7eb7c0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 130 | `0x5fdd6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5fdd6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5fdd6a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa900, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x5fdd6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 134 | `0x5fdd71` | **FLOAT_MULT** | `(unique, 0x1000011d, 4)` | `(unique, 0xa900, 4), (const, 0x42652ee0, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x5fdd86` | **CALL** | `` | `(ram, 0x7eb7c0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 136 | `0x5fdd86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5fdd86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5fdd86` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5fdd86` | **PTRSUB** | `(unique, 0x10000143, 4)` | `(const, 0x0, 4), (const, 0x8d232c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x5fdd8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 141 | `0x5fdd8e` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(unique, 0x17200, 4), (const, 0x470, 4)` | Integer addition |
| 142 | `0x5fdd8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x5fdd8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x5fdd98` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise OR |
| | | | | | |
| 145 | `0x5fdd9e` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(unique, 0x17200, 4), (const, 0x470, 4)` | Integer addition |
| 146 | `0x5fdd9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 147 | `0x5fdd9e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x5fdda4` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000167, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 149 | `0x5fdda4` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (stack, 0xfffffffffffffff3, 1)` | Concatenate two values into a larger one |
| 150 | `0x5fdda4` | **INT_RIGHT** | `(unique, 0x10000167, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 151 | `0x5fddad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT2FLOAT** | P-code operation |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_MULT** | Floating-point multiplication |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
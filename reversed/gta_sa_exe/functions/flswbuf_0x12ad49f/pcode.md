# P-code Listing: `__flswbuf`

> **Function:** `__flswbuf` | **Entry:** `0x12ad49f` | **Total ops:** 135

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__isatty` | `0x1162f74` | — | [method.md](../isatty_0x1162f74/method.md) | No |
| `__getbuf` | `0x1162f30` | — | [method.md](../getbuf_0x1162f30/method.md) | No |
| `__write` | `0x11610de` | — | [method.md](../write_0x11610de/method.md) | No |
| `__lseek` | `0x1160e78` | — | [method.md](../lseek_0x1160e78/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| FILE * | FILE | — |
| undefined * | undefined | — |
| uint | uint | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12ad49f` | **COPY** | `(unique, 0x10000157, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12ad4a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x12ad4a8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x12ad4ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000068, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x12ad4ab` | **INT_AND** | `(unique, 0x10000068, 4)` | `(unique, 0x17200, 4), (const, 0x82, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x12ad4ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x12ad4ad` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x12ad4b3` | **CBRANCH** | `` | `(ram, 0x12ad5b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x12ad4b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x12ad4b9` | **INT_AND** | `(unique, 0x1000006c, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x12ad4bb` | **CBRANCH** | `` | `(ram, 0x12ad5b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x12ad4c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x12ad4c3` | **INT_AND** | `(unique, 0x10000070, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x12ad4c5` | **CBRANCH** | `` | `(ram, 0x12ad4dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x12ad4c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000074, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x12ad4c7` | **INT_AND** | `(unique, 0x10000074, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x12ad4c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x12ad4c9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x12ad4cc` | **CBRANCH** | `` | `(ram, 0x12ad5b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x12ad4d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x12ad4d2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x12ad4d5` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x12ad4d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000111, 4), (unique, 0x17...` | Store value to memory address |
| 23 | `0x12ad4d8` | **PTRSUB** | `(unique, 0x10000111, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x12ad4da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 25 | `0x12ad4da` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x12ad4dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x12ad4dd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x12ad4e0` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x12ad4e3` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 30 | `0x12ad4e6` | **INT_AND** | `(unique, 0x1000007c, 4)` | `(unique, 0x17200, 4), (const, 0x10c, 4)` | Bitwise AND |
| 31 | `0x12ad4e6` | **INT_EQUAL** | `(unique, 0x10000084, 1)` | `(unique, 0x1000007c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x12ad4ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 33 | `0x12ad4ea` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x12ad4ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x12ad4ed` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x12ad4f0` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x12ad4f3` | **CBRANCH** | `` | `(ram, 0x12ad51a, 1), (unique, 0x10000084, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x12ad4f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000157, 4), (unique, 0x100000f9, 4)` | Integer inequality comparison (!=) |
| 39 | `0x12ad4f5` | **PTRSUB** | `(unique, 0x1000015b, 4)` | `(const, 0x0, 4), (const, 0x14cad00, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x12ad4f5` | **CAST** | `(unique, 0x100000f9, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x12ad4fb` | **CBRANCH** | `` | `(ram, 0x12ad505, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x12ad4fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000157, 4), (unique, 0x100000fd, 4)` | Integer inequality comparison (!=) |
| 43 | `0x12ad4fd` | **PTRSUB** | `(unique, 0x100000fd, 4)` | `(const, 0x0, 4), (const, 0x14cad20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x12ad503` | **CBRANCH** | `` | `(ram, 0x12ad510, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x12ad506` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1162f74, 8), (unique, 0x17200, 4)` | Direct function call |
| 46 | `0x12ad506` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x12ad50b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x12ad50e` | **CBRANCH** | `` | `(ram, 0x12ad517, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x12ad510` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x12ad511` | **CALL** | `` | `(ram, 0x1162f30, 8), (unique, 0x10000157, 4)` | Direct function call |
| 51 | `0x12ad511` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x12ad51a` | **LOAD** | `(unique, 0x10000153, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x12ad51a` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x10000153, 4), (const, 0x108, 4)` | Bitwise AND |
| 54 | `0x12ad51a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x12ad51a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x12ad51a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x12ad521` | **CBRANCH** | `` | `(ram, 0x12ad585, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 58 | `0x12ad521` | **SUBPIECE** | `(register, 0xc, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 59 | `0x12ad523` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x12ad523` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x12ad526` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000012d, 4)` | Load value from memory address |
| 62 | `0x12ad526` | **PTRSUB** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000157, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x12ad528` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x12ad52b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000131, 4), (unique, 0x66...` | Store value to memory address |
| 65 | `0x12ad52b` | **PTRSUB** | `(unique, 0x10000131, 4)` | `(unique, 0x10000157, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x12ad52d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x12ad52d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x12ad530` | **PTRADD** | `(unique, 0x1000016b, 4)` | `(unique, 0x17200, 4), (unique, 0x100000a4, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 69 | `0x12ad530` | **INT_2COMP** | `(unique, 0x100000a4, 4)` | `(unique, 0x10000167, 4)` | Two's complement negation (unary minus) |
| 70 | `0x12ad530` | **CAST** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 71 | `0x12ad530` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x12ad533` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 73 | `0x12ad536` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 74 | `0x12ad536` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x12ad539` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000016f, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 76 | `0x12ad539` | **CBRANCH** | `` | `(ram, 0x12ad548, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x12ad539` | **CAST** | `(unique, 0x1000016f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x12ad53e` | **CALL** | `(unique, 0x1000017f, 4)` | `(ram, 0x11610de, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| 79 | `0x12ad53e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x12ad53e` | **CAST** | `(unique, 0x1000017b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 81 | `0x12ad53e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x12ad546` | **BRANCH** | `` | `(ram, 0x12ad577, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x12ad548` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x12ad54b` | **CBRANCH** | `` | `(ram, 0x12ad563, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x12ad54f` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000173, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 86 | `0x12ad54f` | **CAST** | `(unique, 0x10000173, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x12ad552` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 88 | `0x12ad552` | **PTRSUB** | `(unique, 0x100000f5, 4)` | `(const, 0x0, 4), (const, 0x1424560, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x12ad552` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f5, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x12ad55b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 91 | `0x12ad55e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 92 | `0x12ad55e` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 93 | `0x12ad55e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x12ad561` | **BRANCH** | `` | `(ram, 0x12ad568, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x12ad563` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x14cb0e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x12ad568` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x12ad568` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x12ad568` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 99 | `0x12ad568` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x12ad568` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x12ad56c` | **CBRANCH** | `` | `(ram, 0x12ad57a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x12ad572` | **CALL** | `` | `(ram, 0x1160e78, 8), (unique, 0x17200, 4), (const, 0x0, 4...` | Direct function call |
| 103 | `0x12ad572` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x12ad57a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x12ad57a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x12ad57a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x12ad580` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000183, 4), (register, 0x...` | Store value to memory address |
| 108 | `0x12ad580` | **CAST** | `(unique, 0x10000183, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x12ad583` | **BRANCH** | `` | `(ram, 0x12ad5a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x12ad58a` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x12ad58c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x12ad591` | **SUBPIECE** | `(stack, 0xa, 2)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 113 | `0x12ad591` | **PIECE** | `(unique, 0x1000015f, 4)` | `(stack, 0xa, 2), (register, 0xc, 2)` | Concatenate two values into a larger one |
| 114 | `0x12ad591` | **CAST** | `(stack, 0x8, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x12ad595` | **CALL** | `(unique, 0x10000163, 4)` | `(ram, 0x11610de, 8), (unique, 0x17200, 4), (unique, 0x660...` | Direct function call |
| 116 | `0x12ad595` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x12ad595` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x12ad5a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 119 | `0x12ad5a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x12ad5a0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x12ad5a4` | **CBRANCH** | `` | `(ram, 0x12ad5ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x12ad5a6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x12ad5a6` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20, 4)` | Bitwise OR |
| 124 | `0x12ad5a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 125 | `0x12ad5a6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x12ad5aa` | **BRANCH** | `` | `(ram, 0x12ad5bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x12ad5ae` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 128 | `0x12ad5b5` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 129 | `0x12ad5b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 130 | `0x12ad5b8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x12ad5c0` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 132 | `0x12ad5c0` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x12ad5c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 134 | `0x12ad5c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
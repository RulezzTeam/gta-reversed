# P-code Listing: `FUN_011558a6`

> **Function:** `FUN_011558a6` | **Entry:** `0x11558a6` | **Total ops:** 130

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01155601` | `0x1155601` | — | [method.md](../FUN_01155601_0x1155601/method.md) | No |
| `FUN_01154381` | `0x1154381` | — | [method.md](../FUN_01154381_0x1154381/method.md) | No |
| `FUN_01166ae8` | `0x1166ae8` | — | [method.md](../FUN_01166ae8_0x1166ae8/method.md) | No |
| `FUN_01166b00` | `0x1166b00` | — | [method.md](../FUN_01166b00_0x1166b00/method.md) | No |
| `FUN_01155a04` | `0x1155a04` | — | [method.md](../FUN_01155a04_0x1155a04/method.md) | No |
| `FUN_01154342` | `0x1154342` | — | [method.md](../FUN_01154342_0x1154342/method.md) | No |
| `FUN_01166b18` | `0x1166b18` | — | [method.md](../FUN_01166b18_0x1166b18/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| uint * | uint | — |
| byte * | byte | — |
| bool | bool | — |
| ushort * | ushort | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11558a6` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x11558a9` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x17, 4), (register, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x11558b1` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x11558b8` | **CALL** | `` | `(ram, 0x1155601, 8)` | Direct function call |
| 4 | `0x11558b8` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x11558b8` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x11558bd` | **CBRANCH** | `` | `(ram, 0x11558fb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x11558bf` | **CALL** | `` | `(ram, 0x1154381, 8)` | Direct function call |
| 8 | `0x11558bf` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x11558c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x141c724, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x11558cb` | **CBRANCH** | `` | `(ram, 0x11558d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x11558cd` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x11558d2` | **BRANCH** | `` | `(ram, 0x1155922, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x11558d4` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x141f389, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x11558dc` | **COPY** | `(unique, 0x1000010b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x11558dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 16 | `0x11558dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x11558dd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x11558dd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000010b, 4), (unique, 0x1000010f, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x11558dd` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x11558dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x11558e0` | **CBRANCH** | `` | `(ram, 0x11558ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x11558e0` | **COPY** | `(unique, 0x10000107, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x11558e2` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 24 | `0x11558e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 25 | `0x11558e5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 26 | `0x11558e8` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5c3a00, 4)` | Bitwise OR |
| | | | | | |
| 27 | `0x11558ed` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 28 | `0x11558ed` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x11558ed` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x11558ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x11558ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000133, 4)` | Load value from memory address |
| 32 | `0x11558ee` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000107, 4), (unique, 0x16b00, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x11558ee` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x11558ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x11558ee` | **CAST** | `(unique, 0x10000133, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x11558f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x11558f4` | **CBRANCH** | `` | `(ram, 0x11558dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x11558f4` | **COPY** | `(unique, 0x1000010f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x11558fe` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x1155901` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x1155908` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x1155908` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x1155914` | **CALL** | `(unique, 0x10000113, 4)` | `(ram, 0x1166ae8, 8), (const, 0x0, 4), (stack, 0xfffffffff...` | Direct function call |
| 44 | `0x1155914` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1155914` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x115591c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x115591f` | **CBRANCH** | `` | `(ram, 0x115592b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x1155921` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x1155922` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x1155922` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4), (ram, 0x141c724...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x1155928` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 52 | `0x1155928` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 53 | `0x1155928` | **COPY** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x1155933` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b00, 8), (const, 0x0, 4), (register, 0x0, 4),...` | Direct function call |
| 55 | `0x1155933` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x1155938` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x115593b` | **CBRANCH** | `` | `(ram, 0x115595a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x115593d` | **CALL** | `` | `(ram, 0x1155a04, 8)` | Direct function call |
| 59 | `0x115593d` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x1155945` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 61 | `0x115594a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x100000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x1155951` | **CBRANCH** | `` | `(ram, 0x1155908, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x1155953` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x1155958` | **BRANCH** | `` | `(ram, 0x1155922, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x115595d` | **INT_SUB** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 66 | `0x115595f` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xfff, 4), (unique, 0x10000117, 4)` | Unsigned integer less-than (<) |
| 67 | `0x115595f` | **CAST** | `(unique, 0x10000117, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x1155965` | **CBRANCH** | `` | `(ram, 0x115593d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x115596d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 70 | `0x1155970` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x1000011b, 4), (register, 0x0, 4)` | Integer addition |
| 71 | `0x1155970` | **CAST** | `(unique, 0x1000011b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 72 | `0x1155970` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x1155973` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 74 | `0x1155979` | **LOAD** | `(unique, 0x10000105, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 75 | `0x1155979` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 76 | `0x1155979` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x1155979` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x1155979` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x1155979` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x1155979` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000105, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 81 | `0x115597c` | **CBRANCH** | `` | `(ram, 0x11559f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x115597e` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x10000123, 4), (const, 0x1, 4)` | Integer addition |
| 83 | `0x115597e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x115597e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3a, 1)` | Integer equality comparison (==) |
| 85 | `0x115597e` | **CAST** | `(unique, 0x10000123, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 86 | `0x115597e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x1155982` | **CBRANCH** | `` | `(ram, 0x11559e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x115598c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b00, 8), (register, 0x18, 4), (unique, 0xa300...` | Direct function call |
| 89 | `0x115598c` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x1155991` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x1155994` | **CBRANCH** | `` | `(ram, 0x11559e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x1155998` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1154342, 8)` | Direct function call |
| 93 | `0x1155998` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x115599d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5645445c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x11559a2` | **CBRANCH** | `` | `(ram, 0x11559e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x11559a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1154342, 8)` | Direct function call |
| 97 | `0x11559a7` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x11559ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5c454349, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x11559b1` | **CBRANCH** | `` | `(ram, 0x11559e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x11559b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1154342, 8)` | Direct function call |
| 101 | `0x11559b6` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x11559bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4f524443, 4)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x11559c0` | **CBRANCH** | `` | `(ram, 0x11559e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x11559c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1154342, 8)` | Direct function call |
| 105 | `0x11559c5` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x11559ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4d4f5244, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x11559cf` | **CBRANCH** | `` | `(ram, 0x11559e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x11559d1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 109 | `0x11559d7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 110 | `0x11559d7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 111 | `0x11559da` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5c0000, 4)` | Bitwise OR |
| | | | | | |
| 112 | `0x11559df` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4), (regis...` | Store value to memory address |
| 113 | `0x11559df` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x11559e1` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x11559e5` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4), (ram, 0x141c724...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x11559e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x11559e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x11559e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b18, 8), (register, 0x18, 4)` | Direct function call |
| 119 | `0x11559e6` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x11559eb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 121 | `0x11559ec` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x1000012b, 4), (register, 0x0, 4)` | Integer addition |
| 122 | `0x11559ec` | **CAST** | `(unique, 0x1000012b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 123 | `0x11559ec` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x11559ee` | **BRANCH** | `` | `(ram, 0x1155979, 1)` | Unconditional jump to target address |
| | | | | | |
| 125 | `0x11559f5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4), (const...` | Store value to memory address |
| 126 | `0x11559f5` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x11559f7` | **CALL** | `` | `(ram, 0x1155a04, 8)` | Direct function call |
| 128 | `0x11559f7` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x11559ff` | **BRANCH** | `` | `(ram, 0x1155922, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **INT_LEFT** | Left bit shift |
| **INT_SUB** | Integer subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
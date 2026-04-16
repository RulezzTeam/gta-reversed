# P-code Listing: `___ld12mul`

> **Function:** `___ld12mul` | **Entry:** `0x1166755` | **Total ops:** 399

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___addl` | `0x1165d59` | — | [method.md](../addl_0x1165d59/method.md) | No |
| `___shl_12` | `0x1165dd8` | — | [method.md](../shl_12_0x1165dd8/method.md) | No |
| `___shr_12` | `0x1165e06` | — | [method.md](../shr_12_0x1165e06/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| ushort | ushort | — |
| short | short | — |
| undefined2 | undefined2 | — |
| undefined1 | undefined1 | — |
| byte | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1166755` | **COPY** | `(unique, 0x10000196, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x1166755` | **COPY** | `(unique, 0x1000019a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1166764` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x116676b` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001c8, 4), (const, 0xa, 4)` | Integer addition |
| 4 | `0x116676b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x116676b` | **CAST** | `(unique, 0x100001c8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 6 | `0x116676b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x1166773` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1166776` | **COPY** | `(stack, 0xffffffffffffffec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x1166776` | **COPY** | `(stack, 0xffffffffffffffed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x1166776` | **COPY** | `(stack, 0xffffffffffffffee, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1166779` | **COPY** | `(stack, 0xfffffffffffffff0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 12 | `0x1166779` | **COPY** | `(stack, 0xfffffffffffffff2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x116677c` | **COPY** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 14 | `0x116677c` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x116677c` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x116677f` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001d0, 4), (const, 0xa, 4)` | Integer addition |
| 17 | `0x116677f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x116677f` | **CAST** | `(unique, 0x100001d0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 19 | `0x116677f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x116678b` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 21 | `0x116678d` | **INT_XOR** | `(unique, 0x100000a9, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Bitwise exclusive OR |
| | | | | | |
| 22 | `0x116678f` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 23 | `0x1166791` | **INT_AND** | `(register, 0x1c, 2)` | `(unique, 0x100000a9, 2), (const, 0x8000, 2)` | Bitwise AND |
| | | | | | |
| 24 | `0x1166797` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 2), (const, 0x7fff, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 25 | `0x116679b` | **INT_ADD** | `(unique, 0x6c00, 2)` | `(register, 0x4, 2), (register, 0x0, 2)` | Integer addition |
| | | | | | |
| 26 | `0x11667a1` | **CBRANCH** | `` | `(ram, 0x116695f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x11667a7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 2), (const, 0x7fff, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 28 | `0x11667ac` | **CBRANCH** | `` | `(ram, 0x116695f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x11667b7` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x6c00, 2), (const, 0xbffe, 2)` | Unsigned integer less-than (<) |
| 30 | `0x11667b7` | **CBRANCH** | `` | `(ram, 0x116695f, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x11667c2` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x6c00, 2), (const, 0x3fc0, 2)` | Unsigned integer less-than (<) |
| 32 | `0x11667c2` | **CBRANCH** | `` | `(ram, 0x11667c8, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x11667c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x11667d0` | **CBRANCH** | `` | `(ram, 0x11667ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x11667d2` | **INT_ADD** | `(unique, 0xa300, 2)` | `(unique, 0x6c00, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 36 | `0x11667d5` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x11667d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x11667d7` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 39 | `0x11667d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x11667d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x11667da` | **CBRANCH** | `` | `(ram, 0x11667ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x11667dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x11667dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x11667dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x11667df` | **CBRANCH** | `` | `(ram, 0x11667ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x11667e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 47 | `0x11667e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x11667e3` | **CBRANCH** | `` | `(ram, 0x11667ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x11667ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 50 | `0x11667ec` | **MULTIEQUAL** | `(unique, 0x1000014a, 2)` | `(unique, 0xa300, 2), (unique, 0xa300, 2), (unique, 0xa300...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x11667ef` | **CBRANCH** | `` | `(ram, 0x116680f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x11667f1` | **INT_ADD** | `(unique, 0xa300, 2)` | `(unique, 0x1000014a, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 53 | `0x11667f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x11667f4` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 55 | `0x11667f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x11667f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x11667f7` | **CBRANCH** | `` | `(ram, 0x116680f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x11667f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x11667f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x11667f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x11667fc` | **CBRANCH** | `` | `(ram, 0x116680f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x11667fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 63 | `0x11667fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x1166800` | **CBRANCH** | `` | `(ram, 0x116680f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x1166802` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x1166802` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1166802` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x1166805` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x1166805` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1166805` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x1166808` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x1166808` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x116680f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x116680f` | **MULTIEQUAL** | `(unique, 0x10000148, 2)` | `(unique, 0x1000014a, 2), (unique, 0xa300, 2), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x1166812` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x1166818` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x116681f` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x116681f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x116681f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x116681f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x116681f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x116681f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x116681f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x116681f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x116681f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x116681f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x116681f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x116681f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x116681f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x1166822` | **INT_MULT** | `(unique, 0x100000ab, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 91 | `0x1166828` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100001d8, 4)` | Signed integer less-than (<) |
| 92 | `0x1166828` | **CBRANCH** | `` | `(ram, 0x1166873, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x1166828` | **CAST** | `(unique, 0x100001d8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x116682a` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100001dc, 4)` | Integer addition |
| 95 | `0x116682a` | **CAST** | `(unique, 0x100001dc, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 96 | `0x116682a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x1166832` | **PTRADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x1000019a, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x1166832` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x1166838` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100001e8, 4)` | Direct copy/assignment of a value |
| 100 | `0x1166838` | **CAST** | `(unique, 0x100001e8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x116683b` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x116683b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x116683b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x116683b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x116683b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x116683b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x116683b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x116683b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x116683b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x116683b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x116683b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x116683b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x116683b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x1166841` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd8, 4)` | Load value from memory address |
| 115 | `0x1166841` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 116 | `0x1166844` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4)` | Load value from memory address |
| 117 | `0x1166844` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 118 | `0x1166847` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 119 | `0x116684d` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfffffffe, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x1166852` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ec, 4)` | Load value from memory address |
| 121 | `0x1166852` | **CAST** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x1166854` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1165d59, 8), (unique, 0x17200, 4), (register, 0x0...` | Direct function call |
| 123 | `0x1166854` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1166854` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1166854` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1166854` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1166854` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1166854` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1166854` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1166854` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1166854` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1166854` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x116685c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x116685e` | **CBRANCH** | `` | `(ram, 0x1166866, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x1166863` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| 136 | `0x1166863` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 137 | `0x1166863` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4), (uniqu...` | Store value to memory address |
| 138 | `0x1166863` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1166863` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1166863` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1166863` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1166863` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1166863` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x1166866` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x1166866` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x1166866` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x1166866` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x1166866` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x1166866` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x1166866` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x116686a` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x116686e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 153 | `0x116686e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 154 | `0x1166871` | **CBRANCH** | `` | `(ram, 0x116683b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x1166873` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x1166873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x1166873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1166873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x1166873` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x1166873` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x1166873` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x1166873` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x1166873` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x1166873` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x1166873` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x1166877` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 167 | `0x116687a` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001f0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 168 | `0x116687a` | **CAST** | `(unique, 0x100001f0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 169 | `0x116687a` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x1166881` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (unique, 0x100001f8, 4)` | Signed integer less-than (<) |
| 171 | `0x1166881` | **CBRANCH** | `` | `(ram, 0x116681f, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 172 | `0x1166881` | **CAST** | `(unique, 0x100001f8, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x1166883` | **INT_ADD** | `(unique, 0xa300, 2)` | `(unique, 0x10000148, 2), (const, 0xc002, 2)` | Integer addition |
| | | | | | |
| 174 | `0x116688f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100001fc, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 175 | `0x116688f` | **CBRANCH** | `` | `(ram, 0x11668b6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x116688f` | **CAST** | `(unique, 0x100001fc, 2)` | `(unique, 0xa300, 2)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x1166891` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x80, 1)` | Bitwise AND |
| 178 | `0x1166891` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 179 | `0x1166891` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x1166891` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x1166891` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x1166891` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x1166891` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x1166891` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x1166891` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x1166891` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x1166891` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x1166891` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x1166891` | **MULTIEQUAL** | `(unique, 0x10000146, 2)` | `(unique, 0xa300, 2), (unique, 0xa300, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x1166895` | **CBRANCH** | `` | `(ram, 0x11668af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x1166897` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x116689b` | **CALL** | `` | `(ram, 0x1165dd8, 8), (unique, 0x6600, 4)` | Direct function call |
| 193 | `0x116689b` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x116689b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x116689b` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x116689b` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x116689b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x116689b` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x116689b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x116689b` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x116689b` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x116689b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x11668a0` | **INT_SUB** | `(unique, 0xa300, 2)` | `(unique, 0x10000146, 2), (const, 0x1, 2)` | Integer subtraction |
| | | | | | |
| 204 | `0x11668ad` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 2), (unique, 0x100001fe, 2)` | Signed integer less-than (<) |
| 205 | `0x11668ad` | **CBRANCH** | `` | `(ram, 0x1166891, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 206 | `0x11668ad` | **CAST** | `(unique, 0x100001fe, 2)` | `(unique, 0xa300, 2)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x11668af` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x11668af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x11668af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x11668af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x11668af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x11668af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x11668af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x11668af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x11668af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x11668af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x11668af` | **MULTIEQUAL** | `(unique, 0x10000144, 2)` | `(unique, 0x10000146, 2), (unique, 0xa300, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x11668b4` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000200, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 219 | `0x11668b4` | **CBRANCH** | `` | `(ram, 0x11668ef, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 220 | `0x11668b4` | **CAST** | `(unique, 0x10000200, 2)` | `(unique, 0x10000144, 2)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x11668b6` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x11668b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x11668b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x11668b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x11668b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x11668b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x11668b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x11668b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x11668b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x11668b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x11668b6` | **INT_SUB** | `(unique, 0xa300, 2)` | `(unique, 0x10000142, 2), (const, 0x1, 2)` | Integer subtraction |
| 232 | `0x11668b6` | **MULTIEQUAL** | `(unique, 0x10000142, 2)` | `(unique, 0xa300, 2), (unique, 0x10000144, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x11668bd` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000202, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 234 | `0x11668bd` | **CAST** | `(unique, 0x10000202, 2)` | `(unique, 0xa300, 2)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x11668c2` | **CBRANCH** | `` | `(ram, 0x11668ef, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x11668c7` | **INT_2COMP** | `(register, 0x0, 2)` | `(unique, 0xa300, 2)` | Two's complement negation (unary minus) |
| | | | | | |
| 237 | `0x11668c9` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000204, 2)` | Zero-extend integer to a larger bit-width |
| 238 | `0x11668c9` | **CAST** | `(unique, 0x10000204, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x11668cc` | **COPY** | `(unique, 0xa300, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x11668cf` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1, 1)` | Bitwise AND |
| 241 | `0x11668cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 242 | `0x11668cf` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x11668cf` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x11668cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x11668cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x11668cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x11668cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x11668cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x11668cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x11668cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x11668cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x11668cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x11668cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x11668d3` | **CBRANCH** | `` | `(ram, 0x11668d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x11668d5` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 256 | `0x11668d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x11668d8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 258 | `0x11668dc` | **CALL** | `` | `(ram, 0x1165e06, 8), (unique, 0x6600, 4)` | Direct function call |
| 259 | `0x11668dc` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x11668dc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x11668dc` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x11668dc` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x11668dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x11668dc` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x11668dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x11668dc` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x11668dc` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x11668dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x11668e1` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 270 | `0x11668e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 271 | `0x11668e3` | **CBRANCH** | `` | `(ram, 0x11668cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x11668e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 273 | `0x11668e9` | **CBRANCH** | `` | `(ram, 0x11668ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x11668eb` | **INT_OR** | `(unique, 0xa100, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 275 | `0x11668ef` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x11668ef` | **PIECE** | `(unique, 0x100000af, 2)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 277 | `0x11668ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x11668ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x11668ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x11668ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x11668ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x11668ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x11668ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x11668ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x11668ef` | **PIECE** | `(unique, 0x10000104, 2)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 286 | `0x11668ef` | **PIECE** | `(unique, 0x10000108, 2)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 287 | `0x11668ef` | **PIECE** | `(unique, 0x1000010a, 2)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 288 | `0x11668ef` | **PIECE** | `(unique, 0x10000110, 4)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 289 | `0x11668ef` | **PIECE** | `(unique, 0x1000011c, 4)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 290 | `0x11668ef` | **PIECE** | `(unique, 0x10000124, 4)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 291 | `0x11668ef` | **MULTIEQUAL** | `(stack, 0x4, 2)` | `(unique, 0x10000144, 2), (unique, 0xa300, 2), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 292 | `0x11668f5` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x8000, 2), (unique, 0x100000af, 2)` | Unsigned integer less-than (<) |
| 293 | `0x11668f5` | **CBRANCH** | `` | `(ram, 0x1166906, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x11668f7` | **PIECE** | `(unique, 0x100000b5, 2)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 295 | `0x11668f7` | **PIECE** | `(unique, 0x100000b1, 4)` | `(stack, 0xffffffffffffffee, 2), (unique, 0x100000b5, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 296 | `0x11668fa` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000b1, 4), (const, 0x1ffff, 4)` | Bitwise AND |
| | | | | | |
| 297 | `0x11668ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x18000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 298 | `0x1166904` | **CBRANCH** | `` | `(ram, 0x116693b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 299 | `0x1166904` | **COPY** | `(unique, 0x1000019e, 2)` | `(unique, 0x10000104, 2)` | Direct copy/assignment of a value |
| 300 | `0x1166904` | **COPY** | `(unique, 0x100001a8, 4)` | `(unique, 0x10000110, 4)` | Direct copy/assignment of a value |
| 301 | `0x1166904` | **COPY** | `(unique, 0x100001bc, 4)` | `(unique, 0x10000124, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x1166906` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b7, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 303 | `0x1166906` | **PIECE** | `(unique, 0x100000b7, 4)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| | | | | | |
| 304 | `0x116690a` | **CBRANCH** | `` | `(ram, 0x1166938, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x116690c` | **COPY** | `(unique, 0x10000128, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 306 | `0x116690c` | **COPY** | `(unique, 0x1000012c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 307 | `0x116690c` | **COPY** | `(unique, 0x10000130, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x1166910` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c3, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 309 | `0x1166910` | **PIECE** | `(unique, 0x100000c3, 4)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 310 | `0x1166914` | **CBRANCH** | `` | `(ram, 0x1166933, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x1166916` | **COPY** | `(unique, 0x10000114, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 312 | `0x1166916` | **COPY** | `(unique, 0x10000118, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x116691a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d2, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 314 | `0x116691a` | **PIECE** | `(unique, 0x100000d2, 2)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 315 | `0x1166920` | **CBRANCH** | `` | `(ram, 0x116692d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x1166922` | **INT_ADD** | `(unique, 0xa300, 2)` | `(stack, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 317 | `0x1166925` | **COPY** | `(unique, 0x10000106, 2)` | `(const, 0x8000, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x116692b` | **BRANCH** | `` | `(ram, 0x116693b, 1)` | Unconditional jump to target address |
| 319 | `0x116692b` | **COPY** | `(unique, 0x100001a0, 2)` | `(unique, 0x10000106, 2)` | Direct copy/assignment of a value |
| 320 | `0x116692b` | **COPY** | `(unique, 0x100001ac, 4)` | `(unique, 0x10000114, 4)` | Direct copy/assignment of a value |
| 321 | `0x116692b` | **COPY** | `(unique, 0x100001c0, 4)` | `(unique, 0x10000128, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x116692d` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0x100000d4, 2), (const, 0x1, 2)` | Integer addition |
| 323 | `0x116692d` | **PIECE** | `(unique, 0x100000d4, 2)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 324 | `0x1166931` | **BRANCH** | `` | `(ram, 0x116693b, 1)` | Unconditional jump to target address |
| 325 | `0x1166931` | **COPY** | `(unique, 0x100001a2, 2)` | `(unique, 0xa200, 2)` | Direct copy/assignment of a value |
| 326 | `0x1166931` | **COPY** | `(unique, 0x100001b0, 4)` | `(unique, 0x10000118, 4)` | Direct copy/assignment of a value |
| 327 | `0x1166931` | **COPY** | `(unique, 0x100001c4, 4)` | `(unique, 0x1000012c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x1166933` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x100000c7, 4), (const, 0x1, 4)` | Integer addition |
| 329 | `0x1166933` | **PIECE** | `(unique, 0x100000c7, 4)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 330 | `0x1166936` | **BRANCH** | `` | `(ram, 0x116693b, 1)` | Unconditional jump to target address |
| 331 | `0x1166936` | **COPY** | `(unique, 0x100001a4, 2)` | `(unique, 0x10000108, 2)` | Direct copy/assignment of a value |
| 332 | `0x1166936` | **COPY** | `(unique, 0x100001b4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x1166938` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x100000bb, 4), (const, 0x1, 4)` | Integer addition |
| 334 | `0x1166938` | **PIECE** | `(unique, 0x100000bb, 4)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 335 | `0x1166938` | **COPY** | `(unique, 0x100001a6, 2)` | `(unique, 0x1000010a, 2)` | Direct copy/assignment of a value |
| 336 | `0x1166938` | **COPY** | `(unique, 0x100001b8, 4)` | `(unique, 0x1000011c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x116693b` | **SUBPIECE** | `(stack, 0xffffffffffffffee, 2)` | `(unique, 0x10000120, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 338 | `0x116693b` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 2)` | `(unique, 0x1000018c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 339 | `0x116693b` | **SUBPIECE** | `(stack, 0xfffffffffffffff2, 2)` | `(unique, 0x1000010c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 340 | `0x116693b` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 2)` | `(unique, 0x10000190, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 341 | `0x116693b` | **SUBPIECE** | `(stack, 0xfffffffffffffff6, 1)` | `(unique, 0x10000102, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 342 | `0x116693b` | **SUBPIECE** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x10000194, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 343 | `0x116693b` | **MULTIEQUAL** | `(unique, 0x10000102, 2)` | `(unique, 0x1000019e, 2), (unique, 0x100001a0, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x116693b` | **MULTIEQUAL** | `(unique, 0x1000010c, 4)` | `(unique, 0x100001a8, 4), (unique, 0x100001ac, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x116693b` | **MULTIEQUAL** | `(unique, 0x10000120, 4)` | `(unique, 0x100001bc, 4), (unique, 0x100001c0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x116693b` | **MULTIEQUAL** | `(stack, 0x4, 2)` | `(stack, 0x4, 2), (unique, 0xa300, 2), (stack, 0x4, 2), (s...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x116693b` | **INT_RIGHT** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000206, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 348 | `0x116693b` | **INT_RIGHT** | `(unique, 0x10000190, 4)` | `(unique, 0x1000020a, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 349 | `0x116693b` | **INT_RIGHT** | `(unique, 0x10000194, 2)` | `(unique, 0x1000020e, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 350 | `0x116693b` | **CAST** | `(unique, 0x10000206, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| 351 | `0x116693b` | **CAST** | `(unique, 0x1000020a, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| 352 | `0x116693b` | **CAST** | `(unique, 0x1000020e, 2)` | `(unique, 0x10000102, 2)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x116693e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7ffe, 2), (stack, 0x4, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 354 | `0x1166942` | **CBRANCH** | `` | `(ram, 0x116695f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x1166948` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000210, 4), (stack, 0xfff...` | Store value to memory address |
| 356 | `0x1166948` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x1166948` | **CAST** | `(unique, 0x10000210, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x116694b` | **PIECE** | `(unique, 0x100000bf, 4)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 359 | `0x116694e` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0x10000214, 4), (const, 0x2, 4)` | Integer addition |
| 360 | `0x116694e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 361 | `0x116694e` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x116694e` | **CAST** | `(unique, 0x10000214, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| 363 | `0x116694e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x1166951` | **PIECE** | `(unique, 0x100000cf, 3)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 365 | `0x1166951` | **PIECE** | `(unique, 0x100000cb, 4)` | `(stack, 0xfffffffffffffff7, 1), (unique, 0x100000cf, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 366 | `0x1166954` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x1000021c, 4), (const, 0x6, 4)` | Integer addition |
| 367 | `0x1166954` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 368 | `0x1166954` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x1166954` | **CAST** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| 370 | `0x1166954` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x1166957` | **INT_OR** | `(register, 0x0, 2)` | `(stack, 0x4, 2), (register, 0x1c, 2)` | Bitwise OR |
| | | | | | |
| 372 | `0x1166959` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x10000224, 4), (const, 0xa, 4)` | Integer addition |
| 373 | `0x1166959` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 374 | `0x1166959` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x1166959` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x1166959` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x1166959` | **CAST** | `(unique, 0x10000224, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| 378 | `0x1166959` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x116695d` | **BRANCH** | `` | `(ram, 0x116697a, 1)` | Unconditional jump to target address |
| | | | | | |
| 380 | `0x116695f` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 381 | `0x116695f` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 382 | `0x1166962` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 383 | `0x1166962` | **INT_2COMP** | `(unique, 0x100000a1, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 384 | `0x1166964` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 385 | `0x1166964` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x1166964` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x1166968` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x100000a1, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 388 | `0x116696e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x7fff8000, 4)` | Integer addition |
| | | | | | |
| 389 | `0x1166974` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000196, 4), (const, 0x0, 4)` | Store value to memory address |
| 390 | `0x1166974` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 391 | `0x1166977` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 392 | `0x1166977` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x1166977` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x116697a` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 395 | `0x1166986` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 396 | `0x1166986` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 397 | `0x1166986` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 398 | `0x1166986` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
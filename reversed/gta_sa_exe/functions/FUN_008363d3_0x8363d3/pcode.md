# P-code Listing: `FUN_008363d3`

> **Function:** `FUN_008363d3` | **Entry:** `0x8363d3` | **Total ops:** 465

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___addl` | `0x835daf` | — | [method.md](../addl_0x835daf/method.md) | No |
| `___shl_12` | `0x835e2e` | — | [method.md](../shl_12_0x835e2e/method.md) | No |
| `___shr_12` | `0x835e5c` | — | [method.md](../shr_12_0x835e5c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| uint | uint | — |
| int | int | — |
| short * | short | — |
| undefined1 | undefined1 | — |
| byte | byte | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8363d3` | **COPY** | `(unique, 0x10000196, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x8363d3` | **COPY** | `(unique, 0x1000019a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x8363de` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3 | `0x8363ec` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001c8, 4), (const, 0xa, 4)` | Integer addition |
| 4 | `0x8363ec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x8363ec` | **CAST** | `(unique, 0x100001c8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 6 | `0x8363ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x8363f4` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x8363f7` | **COPY** | `(stack, 0xffffffffffffffd4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x8363f7` | **COPY** | `(stack, 0xffffffffffffffd5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x8363f7` | **COPY** | `(stack, 0xffffffffffffffd6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x8363fa` | **COPY** | `(stack, 0xffffffffffffffd8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 12 | `0x8363fa` | **COPY** | `(stack, 0xffffffffffffffda, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x8363fd` | **COPY** | `(stack, 0xffffffffffffffdc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 14 | `0x8363fd` | **COPY** | `(stack, 0xffffffffffffffde, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x8363fd` | **COPY** | `(stack, 0xffffffffffffffdf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x836400` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001d0, 4), (const, 0xa, 4)` | Integer addition |
| 17 | `0x836400` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x836400` | **CAST** | `(unique, 0x100001d0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 19 | `0x836400` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x83640c` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 21 | `0x83640e` | **INT_XOR** | `(unique, 0x100000a9, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Bitwise exclusive OR |
| | | | | | |
| 22 | `0x836410` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 23 | `0x836412` | **INT_AND** | `(register, 0x1c, 2)` | `(unique, 0x100000a9, 2), (const, 0x8000, 2)` | Bitwise AND |
| | | | | | |
| 24 | `0x836418` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 2), (const, 0x7fff, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 25 | `0x83641c` | **INT_ADD** | `(unique, 0x6c00, 2)` | `(register, 0x4, 2), (register, 0x0, 2)` | Integer addition |
| | | | | | |
| 26 | `0x836422` | **CBRANCH** | `` | `(ram, 0x8365e0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x836428` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 2), (const, 0x7fff, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 28 | `0x83642d` | **CBRANCH** | `` | `(ram, 0x8365e0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x836438` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x6c00, 2), (const, 0xbffe, 2)` | Unsigned integer less-than (<) |
| 30 | `0x836438` | **CBRANCH** | `` | `(ram, 0x8365e0, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x836443` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x6c00, 2), (const, 0x3fc0, 2)` | Unsigned integer less-than (<) |
| 32 | `0x836443` | **CBRANCH** | `` | `(ram, 0x836449, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x836449` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x836451` | **CBRANCH** | `` | `(ram, 0x83646b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x836453` | **INT_ADD** | `(unique, 0xa300, 2)` | `(unique, 0x6c00, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 36 | `0x836456` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x836458` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x836458` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 39 | `0x836458` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x836458` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x83645b` | **CBRANCH** | `` | `(ram, 0x83646d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x83645d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x83645d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x83645d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x836460` | **CBRANCH** | `` | `(ram, 0x83646d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x836462` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 47 | `0x836462` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x836464` | **CBRANCH** | `` | `(ram, 0x83646d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x83646d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 50 | `0x83646d` | **MULTIEQUAL** | `(unique, 0x1000014a, 2)` | `(unique, 0xa300, 2), (unique, 0xa300, 2), (unique, 0xa300...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x836470` | **CBRANCH** | `` | `(ram, 0x836490, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x836472` | **INT_ADD** | `(unique, 0xa300, 2)` | `(unique, 0x1000014a, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 53 | `0x836475` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x836475` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 55 | `0x836475` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x836475` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x836478` | **CBRANCH** | `` | `(ram, 0x836490, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x83647a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x83647a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x83647a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x83647d` | **CBRANCH** | `` | `(ram, 0x836490, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x83647f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 63 | `0x83647f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x836481` | **CBRANCH** | `` | `(ram, 0x836490, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x836483` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x836483` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x836483` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x836486` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x836486` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x836486` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x836489` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x836489` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x836490` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x836490` | **MULTIEQUAL** | `(unique, 0x10000148, 2)` | `(unique, 0x1000014a, 2), (unique, 0xa300, 2), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x836493` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x836499` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x8364a0` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x8364a0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x8364a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x8364a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x8364a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x8364a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x8364a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x8364a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x8364a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x8364a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x8364a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x8364a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x8364a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x8364a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x8364a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x8364a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x8364a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x8364a3` | **INT_MULT** | `(unique, 0x100000ab, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 95 | `0x8364a9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100001d8, 4)` | Signed integer less-than (<) |
| 96 | `0x8364a9` | **CBRANCH** | `` | `(ram, 0x8364f4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x8364a9` | **CAST** | `(unique, 0x100001d8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x8364ab` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100001dc, 4)` | Integer addition |
| 99 | `0x8364ab` | **CAST** | `(unique, 0x100001dc, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 100 | `0x8364ab` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x8364b3` | **PTRADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x1000019a, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x8364b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x8364b9` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001e8, 4)` | Direct copy/assignment of a value |
| 104 | `0x8364b9` | **CAST** | `(unique, 0x100001e8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x8364bc` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x8364bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x8364bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x8364bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x8364bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x8364bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x8364bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x8364bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x8364bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x8364bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x8364bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x8364bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x8364bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x8364bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x8364bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x8364bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x8364c2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| 122 | `0x8364c2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 123 | `0x8364c5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 124 | `0x8364c5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 125 | `0x8364c8` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 126 | `0x8364ce` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfffffffe, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x8364d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ec, 4)` | Load value from memory address |
| 128 | `0x8364d3` | **CAST** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x8364d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835daf, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 130 | `0x8364d5` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x8364d5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x8364d5` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x8364d5` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x8364d5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x8364d5` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x8364d5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x8364d5` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x8364d5` | **INDIRECT** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x8364d5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x8364d5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x8364d5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x8364d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x8364d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x8364d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x8364d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x8364dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x8364df` | **CBRANCH** | `` | `(ram, 0x8364e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x8364e4` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| 149 | `0x8364e4` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 150 | `0x8364e4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4), (uniqu...` | Store value to memory address |
| 151 | `0x8364e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x8364e4` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x8364e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x8364e4` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x8364e4` | **INDIRECT** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x8364e4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x8364e4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x8364e4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x8364e4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x8364e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x8364e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x8364e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x8364e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x8364e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x8364e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x8364e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x8364e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x8364e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x8364e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x8364e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x8364e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x8364e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x8364e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x8364e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x8364e7` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x8364eb` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x8364ef` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 178 | `0x8364ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x8364f2` | **CBRANCH** | `` | `(ram, 0x8364bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x8364f4` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x8364f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x8364f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x8364f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x8364f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x8364f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x8364f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x8364f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x8364f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x8364f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x8364f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x8364f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x8364f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x8364f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x8364f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x8364f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x8364f4` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x8364f8` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 198 | `0x8364fb` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001f0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 199 | `0x8364fb` | **CAST** | `(unique, 0x100001f0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 200 | `0x8364fb` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x836502` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (unique, 0x100001f8, 4)` | Signed integer less-than (<) |
| 202 | `0x836502` | **CBRANCH** | `` | `(ram, 0x8364a0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 203 | `0x836502` | **CAST** | `(unique, 0x100001f8, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x836504` | **INT_ADD** | `(unique, 0xa300, 2)` | `(unique, 0x10000148, 2), (const, 0xc002, 2)` | Integer addition |
| | | | | | |
| 205 | `0x836510` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100001fc, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 206 | `0x836510` | **CBRANCH** | `` | `(ram, 0x836537, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 207 | `0x836510` | **CAST** | `(unique, 0x100001fc, 2)` | `(unique, 0xa300, 2)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x836512` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xffffffffffffffdf, 1), (const, 0x80, 1)` | Bitwise AND |
| 209 | `0x836512` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 210 | `0x836512` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x836512` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x836512` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x836512` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x836512` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x836512` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x836512` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x836512` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x836512` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x836512` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x836512` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x836512` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x836512` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x836512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x836512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x836512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x836512` | **MULTIEQUAL** | `(unique, 0x10000146, 2)` | `(unique, 0xa300, 2), (unique, 0xa300, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x836516` | **CBRANCH** | `` | `(ram, 0x836530, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x836518` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x83651c` | **CALL** | `` | `(ram, 0x835e2e, 8), (unique, 0x6600, 4)` | Direct function call |
| 230 | `0x83651c` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x83651c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x83651c` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x83651c` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x83651c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x83651c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x83651c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x83651c` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x83651c` | **INDIRECT** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x83651c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x83651c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x83651c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x83651c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x83651c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x83651c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x83651c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x836521` | **INT_SUB** | `(unique, 0xa300, 2)` | `(unique, 0x10000146, 2), (const, 0x1, 2)` | Integer subtraction |
| | | | | | |
| 247 | `0x83652e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 2), (unique, 0x100001fe, 2)` | Signed integer less-than (<) |
| 248 | `0x83652e` | **CBRANCH** | `` | `(ram, 0x836512, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 249 | `0x83652e` | **CAST** | `(unique, 0x100001fe, 2)` | `(unique, 0xa300, 2)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x836530` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x836530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x836530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x836530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x836530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x836530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x836530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x836530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x836530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x836530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x836530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x836530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x836530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x836530` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x836530` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x836530` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x836530` | **MULTIEQUAL** | `(unique, 0x10000144, 2)` | `(unique, 0x10000146, 2), (unique, 0xa300, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x836535` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000200, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 268 | `0x836535` | **CBRANCH** | `` | `(ram, 0x836570, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 269 | `0x836535` | **CAST** | `(unique, 0x10000200, 2)` | `(unique, 0x10000144, 2)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x836537` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x836537` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x836537` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x836537` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x836537` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x836537` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x836537` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x836537` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x836537` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x836537` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x836537` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x836537` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x836537` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x836537` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x836537` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x836537` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x836537` | **INT_SUB** | `(unique, 0xa300, 2)` | `(unique, 0x10000142, 2), (const, 0x1, 2)` | Integer subtraction |
| 287 | `0x836537` | **MULTIEQUAL** | `(unique, 0x10000142, 2)` | `(unique, 0xa300, 2), (unique, 0x10000144, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 288 | `0x83653e` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000202, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 289 | `0x83653e` | **CAST** | `(unique, 0x10000202, 2)` | `(unique, 0xa300, 2)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x836543` | **CBRANCH** | `` | `(ram, 0x836570, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x836548` | **INT_2COMP** | `(register, 0x0, 2)` | `(unique, 0xa300, 2)` | Two's complement negation (unary minus) |
| | | | | | |
| 292 | `0x83654a` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000204, 2)` | Zero-extend integer to a larger bit-width |
| 293 | `0x83654a` | **CAST** | `(unique, 0x10000204, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x83654d` | **COPY** | `(unique, 0xa300, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x836550` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x1, 1)` | Bitwise AND |
| 296 | `0x836550` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 297 | `0x836550` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x836550` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x836550` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x836550` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x836550` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x836550` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x836550` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x836550` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x836550` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x836550` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x836550` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x836550` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x836550` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x836550` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x836550` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x836550` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x836550` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 314 | `0x836554` | **CBRANCH** | `` | `(ram, 0x836559, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x836556` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 316 | `0x836559` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x836559` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 318 | `0x83655d` | **CALL** | `` | `(ram, 0x835e5c, 8), (unique, 0x6600, 4)` | Direct function call |
| 319 | `0x83655d` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x83655d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x83655d` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x83655d` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x83655d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x83655d` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x83655d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x83655d` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x83655d` | **INDIRECT** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x83655d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x83655d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x83655d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x83655d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x83655d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x83655d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x83655d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x836562` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 336 | `0x836562` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 337 | `0x836564` | **CBRANCH** | `` | `(ram, 0x836550, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x836566` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 339 | `0x83656a` | **CBRANCH** | `` | `(ram, 0x836570, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x83656c` | **INT_OR** | `(unique, 0xa100, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 341 | `0x836570` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x836570` | **PIECE** | `(unique, 0x100000af, 2)` | `(stack, 0xffffffffffffffd5, 1), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| 343 | `0x836570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x836570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x836570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x836570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x836570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x836570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x836570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x836570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x836570` | **PIECE** | `(unique, 0x10000104, 2)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| 352 | `0x836570` | **PIECE** | `(unique, 0x10000108, 2)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| 353 | `0x836570` | **PIECE** | `(unique, 0x1000010a, 2)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| 354 | `0x836570` | **PIECE** | `(unique, 0x10000110, 4)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| 355 | `0x836570` | **PIECE** | `(unique, 0x1000011c, 4)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| 356 | `0x836570` | **PIECE** | `(unique, 0x10000124, 4)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| 357 | `0x836570` | **MULTIEQUAL** | `(stack, 0x4, 2)` | `(unique, 0x10000144, 2), (unique, 0xa300, 2), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 358 | `0x836576` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x8000, 2), (unique, 0x100000af, 2)` | Unsigned integer less-than (<) |
| 359 | `0x836576` | **CBRANCH** | `` | `(ram, 0x836587, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x836578` | **PIECE** | `(unique, 0x100000b5, 2)` | `(stack, 0xffffffffffffffd5, 1), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| 361 | `0x836578` | **PIECE** | `(unique, 0x100000b1, 4)` | `(stack, 0xffffffffffffffd6, 2), (unique, 0x100000b5, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 362 | `0x83657b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000b1, 4), (const, 0x1ffff, 4)` | Bitwise AND |
| | | | | | |
| 363 | `0x836580` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x18000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 364 | `0x836585` | **CBRANCH** | `` | `(ram, 0x8365bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 365 | `0x836585` | **COPY** | `(unique, 0x1000019e, 2)` | `(unique, 0x10000104, 2)` | Direct copy/assignment of a value |
| 366 | `0x836585` | **COPY** | `(unique, 0x100001a8, 4)` | `(unique, 0x10000110, 4)` | Direct copy/assignment of a value |
| 367 | `0x836585` | **COPY** | `(unique, 0x100001bc, 4)` | `(unique, 0x10000124, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x836587` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b7, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 369 | `0x836587` | **PIECE** | `(unique, 0x100000b7, 4)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| | | | | | |
| 370 | `0x83658b` | **CBRANCH** | `` | `(ram, 0x8365b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x83658d` | **COPY** | `(unique, 0x10000128, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 372 | `0x83658d` | **COPY** | `(unique, 0x1000012c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 373 | `0x83658d` | **COPY** | `(unique, 0x10000130, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x836591` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c3, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 375 | `0x836591` | **PIECE** | `(unique, 0x100000c3, 4)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| | | | | | |
| 376 | `0x836595` | **CBRANCH** | `` | `(ram, 0x8365b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x836597` | **COPY** | `(unique, 0x10000114, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 378 | `0x836597` | **COPY** | `(unique, 0x10000118, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x83659b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d2, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 380 | `0x83659b` | **PIECE** | `(unique, 0x100000d2, 2)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| | | | | | |
| 381 | `0x8365a1` | **CBRANCH** | `` | `(ram, 0x8365ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x8365a3` | **INT_ADD** | `(unique, 0xa300, 2)` | `(stack, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 383 | `0x8365a6` | **COPY** | `(unique, 0x10000106, 2)` | `(const, 0x8000, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x8365ac` | **BRANCH** | `` | `(ram, 0x8365bc, 1)` | Unconditional jump to target address |
| 385 | `0x8365ac` | **COPY** | `(unique, 0x100001a0, 2)` | `(unique, 0x10000106, 2)` | Direct copy/assignment of a value |
| 386 | `0x8365ac` | **COPY** | `(unique, 0x100001ac, 4)` | `(unique, 0x10000114, 4)` | Direct copy/assignment of a value |
| 387 | `0x8365ac` | **COPY** | `(unique, 0x100001c0, 4)` | `(unique, 0x10000128, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x8365ae` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0x100000d4, 2), (const, 0x1, 2)` | Integer addition |
| 389 | `0x8365ae` | **PIECE** | `(unique, 0x100000d4, 2)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| | | | | | |
| 390 | `0x8365b2` | **BRANCH** | `` | `(ram, 0x8365bc, 1)` | Unconditional jump to target address |
| 391 | `0x8365b2` | **COPY** | `(unique, 0x100001a2, 2)` | `(unique, 0xa200, 2)` | Direct copy/assignment of a value |
| 392 | `0x8365b2` | **COPY** | `(unique, 0x100001b0, 4)` | `(unique, 0x10000118, 4)` | Direct copy/assignment of a value |
| 393 | `0x8365b2` | **COPY** | `(unique, 0x100001c4, 4)` | `(unique, 0x1000012c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x8365b4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x100000c7, 4), (const, 0x1, 4)` | Integer addition |
| 395 | `0x8365b4` | **PIECE** | `(unique, 0x100000c7, 4)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| | | | | | |
| 396 | `0x8365b7` | **BRANCH** | `` | `(ram, 0x8365bc, 1)` | Unconditional jump to target address |
| 397 | `0x8365b7` | **COPY** | `(unique, 0x100001a4, 2)` | `(unique, 0x10000108, 2)` | Direct copy/assignment of a value |
| 398 | `0x8365b7` | **COPY** | `(unique, 0x100001b4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x8365b9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x100000bb, 4), (const, 0x1, 4)` | Integer addition |
| 400 | `0x8365b9` | **PIECE** | `(unique, 0x100000bb, 4)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| 401 | `0x8365b9` | **COPY** | `(unique, 0x100001a6, 2)` | `(unique, 0x1000010a, 2)` | Direct copy/assignment of a value |
| 402 | `0x8365b9` | **COPY** | `(unique, 0x100001b8, 4)` | `(unique, 0x1000011c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x8365bc` | **SUBPIECE** | `(stack, 0xffffffffffffffd6, 2)` | `(unique, 0x10000120, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 404 | `0x8365bc` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 2)` | `(unique, 0x1000018c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 405 | `0x8365bc` | **SUBPIECE** | `(stack, 0xffffffffffffffda, 2)` | `(unique, 0x1000010c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 406 | `0x8365bc` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 2)` | `(unique, 0x10000190, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 407 | `0x8365bc` | **SUBPIECE** | `(stack, 0xffffffffffffffde, 1)` | `(unique, 0x10000102, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 408 | `0x8365bc` | **SUBPIECE** | `(stack, 0xffffffffffffffdf, 1)` | `(unique, 0x10000194, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 409 | `0x8365bc` | **MULTIEQUAL** | `(unique, 0x10000102, 2)` | `(unique, 0x1000019e, 2), (unique, 0x100001a0, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x8365bc` | **MULTIEQUAL** | `(unique, 0x1000010c, 4)` | `(unique, 0x100001a8, 4), (unique, 0x100001ac, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x8365bc` | **MULTIEQUAL** | `(unique, 0x10000120, 4)` | `(unique, 0x100001bc, 4), (unique, 0x100001c0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x8365bc` | **MULTIEQUAL** | `(stack, 0x4, 2)` | `(stack, 0x4, 2), (unique, 0xa300, 2), (stack, 0x4, 2), (s...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x8365bc` | **INT_RIGHT** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000206, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 414 | `0x8365bc` | **INT_RIGHT** | `(unique, 0x10000190, 4)` | `(unique, 0x1000020a, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 415 | `0x8365bc` | **INT_RIGHT** | `(unique, 0x10000194, 2)` | `(unique, 0x1000020e, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 416 | `0x8365bc` | **CAST** | `(unique, 0x10000206, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| 417 | `0x8365bc` | **CAST** | `(unique, 0x1000020a, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| 418 | `0x8365bc` | **CAST** | `(unique, 0x1000020e, 2)` | `(unique, 0x10000102, 2)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x8365bf` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7ffe, 2), (stack, 0x4, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 420 | `0x8365c3` | **CBRANCH** | `` | `(ram, 0x8365e0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x8365c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000210, 4), (stack, 0xfff...` | Store value to memory address |
| 422 | `0x8365c9` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x8365c9` | **CAST** | `(unique, 0x10000210, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x8365cc` | **PIECE** | `(unique, 0x100000bf, 4)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| | | | | | |
| 425 | `0x8365cf` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0x10000214, 4), (const, 0x2, 4)` | Integer addition |
| 426 | `0x8365cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 427 | `0x8365cf` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x8365cf` | **CAST** | `(unique, 0x10000214, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| 429 | `0x8365cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x8365d2` | **PIECE** | `(unique, 0x100000cf, 3)` | `(stack, 0xffffffffffffffde, 1), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| 431 | `0x8365d2` | **PIECE** | `(unique, 0x100000cb, 4)` | `(stack, 0xffffffffffffffdf, 1), (unique, 0x100000cf, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 432 | `0x8365d5` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x1000021c, 4), (const, 0x6, 4)` | Integer addition |
| 433 | `0x8365d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 434 | `0x8365d5` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x8365d5` | **CAST** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| 436 | `0x8365d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x8365d8` | **INT_OR** | `(register, 0x0, 2)` | `(stack, 0x4, 2), (register, 0x1c, 2)` | Bitwise OR |
| | | | | | |
| 438 | `0x8365da` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x10000224, 4), (const, 0xa, 4)` | Integer addition |
| 439 | `0x8365da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 440 | `0x8365da` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x8365da` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x8365da` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x8365da` | **CAST** | `(unique, 0x10000224, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| 444 | `0x8365da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x8365de` | **BRANCH** | `` | `(ram, 0x8365fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 446 | `0x8365e0` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 447 | `0x8365e0` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 448 | `0x8365e3` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 449 | `0x8365e3` | **INT_2COMP** | `(unique, 0x100000a1, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 450 | `0x8365e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 451 | `0x8365e5` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x8365e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x8365e9` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x100000a1, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 454 | `0x8365ef` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x7fff8000, 4)` | Integer addition |
| | | | | | |
| 455 | `0x8365f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000196, 4), (const, 0x0, 4)` | Store value to memory address |
| 456 | `0x8365f5` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 457 | `0x8365f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 458 | `0x8365f8` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x8365f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 460 | `0x8365fb` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 461 | `0x83660a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 462 | `0x83660a` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 463 | `0x83660a` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 464 | `0x83660a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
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
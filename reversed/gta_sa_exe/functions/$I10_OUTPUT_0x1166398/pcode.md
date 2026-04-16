# P-code Listing: `$I10_OUTPUT`

> **Function:** `$I10_OUTPUT` | **Entry:** `0x1166398` | **Total ops:** 600

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `___multtenpow12` | `0x1166987` | — | [method.md](../multtenpow12_0x1166987/method.md) | No |
| `___ld12mul` | `0x1166755` | — | [method.md](../ld12mul_0x1166755/method.md) | No |
| `___shl_12` | `0x1165dd8` | — | [method.md](../shl_12_0x1165dd8/method.md) | No |
| `___shr_12` | `0x1165e06` | — | [method.md](../shr_12_0x1165e06/method.md) | No |
| `___add_12` | `0x1165d7a` | — | [method.md](../add_12_0x1165d7a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| short * | short | — |
| char * | char | — |
| int | int | — |
| byte | byte | — |
| uint | uint | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11663a3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11663b5` | **INT_AND** | `(unique, 0x10000129, 4)` | `(stack, 0xc, 4), (const, 0x8000, 4)` | Bitwise AND |
| 2 | `0x11663b5` | **INT_AND** | `(unique, 0x1000012d, 4)` | `(stack, 0xc, 4), (const, 0x8000, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x11663bb` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x7fff, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x11663bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000129, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x11663c1` | **COPY** | `(stack, 0xffffffffffffffe0, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x11663c5` | **COPY** | `(stack, 0xffffffffffffffe1, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x11663c9` | **COPY** | `(stack, 0xffffffffffffffe2, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x11663cd` | **COPY** | `(stack, 0xffffffffffffffe3, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x11663d1` | **COPY** | `(stack, 0xffffffffffffffe4, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x11663d5` | **COPY** | `(stack, 0xffffffffffffffe5, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x11663d9` | **COPY** | `(stack, 0xffffffffffffffe6, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x11663dd` | **COPY** | `(stack, 0xffffffffffffffe7, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x11663e1` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x11663e5` | **COPY** | `(stack, 0xffffffffffffffe9, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x11663e9` | **COPY** | `(stack, 0xffffffffffffffea, 1)` | `(const, 0xfb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x11663ed` | **COPY** | `(stack, 0xffffffffffffffeb, 1)` | `(const, 0x3f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x11663fa` | **CBRANCH** | `` | `(ram, 0x1166402, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x11663fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000201, 4), (const, 0x2d, 1)` | Store value to memory address |
| 19 | `0x11663fc` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11663fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x11663fc` | **CAST** | `(unique, 0x10000201, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x1166400` | **BRANCH** | `` | `(ram, 0x1166406, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x1166402` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001fd, 4), (const, 0x20, 1)` | Store value to memory address |
| 24 | `0x1166402` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1166402` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x1166402` | **CAST** | `(unique, 0x100001fd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x1166406` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 28 | `0x1166406` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x1166406` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x116640c` | **CBRANCH** | `` | `(ram, 0x116641b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x116640e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x1166410` | **CBRANCH** | `` | `(ram, 0x116641b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1166412` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x1166415` | **CBRANCH** | `` | `(ram, 0x116650e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x116641b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x7fff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x116641e` | **CBRANCH** | `` | `(ram, 0x1166498, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1166425` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x80000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x1166427` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x1, 2)` | Store value to memory address |
| 39 | `0x1166427` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x116642c` | **CBRANCH** | `` | `(ram, 0x1166434, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x116642e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x1166432` | **CBRANCH** | `` | `(ram, 0x1166443, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x1166434` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0x8, 4), (const, 0x40000000, 4)` | Bitwise AND |
| 44 | `0x1166434` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x116643a` | **CBRANCH** | `` | `(ram, 0x1166443, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x116643c` | **PTRSUB** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4), (const, 0x1547240, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x1166441` | **BRANCH** | `` | `(ram, 0x1166489, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x1166443` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000012d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x1166446` | **CBRANCH** | `` | `(ram, 0x116645d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x1166448` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xc0000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x116644e` | **CBRANCH** | `` | `(ram, 0x116645d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x1166450` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x1166454` | **CBRANCH** | `` | `(ram, 0x1166484, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x1166456` | **PTRSUB** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4), (const, 0x1547238, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x116645b` | **BRANCH** | `` | `(ram, 0x116646c, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x116645d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x80000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x116645f` | **CBRANCH** | `` | `(ram, 0x1166484, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x1166461` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x1166465` | **CBRANCH** | `` | `(ram, 0x1166484, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x1166467` | **PTRSUB** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4), (const, 0x1547230, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x116646c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x116646c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x1166470` | **CALL** | `` | `(ram, 0x115b460, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 64 | `0x1166470` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1166470` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1166470` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1166470` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1166470` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1166470` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1166470` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1166470` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1166470` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1166470` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1166470` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1166470` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1166470` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1166470` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x1166475` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(unique, 0x10000205, 4), (const, 0x3, 4)` | Integer addition |
| 79 | `0x1166475` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 1)` | Store value to memory address |
| 80 | `0x1166475` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1166475` | **CAST** | `(unique, 0x10000205, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 82 | `0x1166475` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x1166479` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x1166484` | **PTRSUB** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4), (const, 0x1547228, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x1166489` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x1166489` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x116648d` | **CALL** | `` | `(ram, 0x115b460, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 88 | `0x116648d` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x116648d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x116648d` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x116648d` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x116648d` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x116648d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x116648d` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x116648d` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x116648d` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x116648d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x116648d` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x116648d` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x116648d` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x116648d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x1166492` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x1000020d, 4), (const, 0x3, 4)` | Integer addition |
| 103 | `0x1166492` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 1)` | Store value to memory address |
| 104 | `0x1166492` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1166492` | **CAST** | `(unique, 0x1000020d, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 106 | `0x1166492` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x1166496` | **BRANCH** | `` | `(ram, 0x1166479, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x116649d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4d10, 4)` | Integer multiplication |
| | | | | | |
| 109 | `0x11664a3` | **COPY** | `(stack, 0xffffffffffffffec, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x11664aa` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 111 | `0x11664ad` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 112 | `0x11664b0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 113 | `0x11664b0` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 114 | `0x11664b3` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (const, 0x4d, 4)` | Integer multiplication |
| | | | | | |
| 115 | `0x11664b6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xecbced0c, 4)` | Integer addition |
| 116 | `0x11664b6` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 117 | `0x11664c0` | **SUBPIECE** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 118 | `0x11664c0` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 2)` | `(unique, 0x100001df, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 119 | `0x11664c0` | **INT_RIGHT** | `(unique, 0x100001df, 4)` | `(unique, 0x10000215, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x11664c0` | **CAST** | `(unique, 0x10000215, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x11664c6` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Sign-extend integer to a larger bit-width |
| 122 | `0x11664c6` | **SUBPIECE** | `(register, 0x18, 2)` | `(unique, 0x100001e3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 123 | `0x11664c6` | **INT_RIGHT** | `(unique, 0x100001e3, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 124 | `0x11664c9` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 125 | `0x11664ce` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x11664d2` | **SUBPIECE** | `(stack, 0xfffffffffffffff6, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 127 | `0x11664d2` | **SUBPIECE** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x100001e7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 128 | `0x11664d2` | **INT_RIGHT** | `(unique, 0x100001e7, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 129 | `0x11664d6` | **SUBPIECE** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 130 | `0x11664d6` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 2)` | `(unique, 0x100001eb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 131 | `0x11664d6` | **INT_RIGHT** | `(unique, 0x100001eb, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 132 | `0x11664d9` | **CALL** | `` | `(ram, 0x1166987, 8), (unique, 0x6600, 4), (register, 0x0,...` | Direct function call |
| 133 | `0x11664d9` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x11664d9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x11664d9` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x11664d9` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x11664d9` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x11664d9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x11664d9` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x11664d9` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x11664d9` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x11664d9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x11664d9` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x11664d9` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x11664d9` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x11664d9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x11664d9` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x11664d9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x11664d9` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x11664d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x11664d9` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x11664d9` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x11664d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x11664e1` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3ffe, 2), (unique, 0x10000144, 2)` | Unsigned integer less-than (<) |
| 155 | `0x11664e1` | **PIECE** | `(unique, 0x10000144, 2)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 156 | `0x11664e7` | **CBRANCH** | `` | `(ram, 0x11664f9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x11664e9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x11664ed` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x11664f1` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 160 | `0x11664f2` | **CALL** | `` | `(ram, 0x1166755, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 161 | `0x11664f2` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x11664f2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x11664f2` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x11664f2` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x11664f2` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x11664f2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x11664f2` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x11664f2` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x11664f2` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x11664f2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x11664f2` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x11664f2` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x11664f2` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x11664f2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x11664f2` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x11664f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x11664f2` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x11664f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x11664f2` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x11664f2` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x11664f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x11664f9` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x14, 1), (const, 0x1, 1)` | Bitwise AND |
| 183 | `0x11664f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 184 | `0x11664f9` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x11664f9` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x11664f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x11664f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x11664f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x11664f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x11664f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x11664f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x11664f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x11664f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x11664f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x11664f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x11664f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x11664f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x11664f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x11664f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x11664f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x11664f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x11664f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x11664f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x11664f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x11664f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x1166500` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (register, 0x18, 2)` | Store value to memory address |
| 207 | `0x1166500` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x1166503` | **CBRANCH** | `` | `(ram, 0x1166517, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x1166505` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 210 | `0x1166508` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0x10, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 211 | `0x116650c` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 212 | `0x116650c` | **CBRANCH** | `` | `(ram, 0x1166517, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x116650e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000265, 4), (const, 0x30, 1)` | Store value to memory address |
| 214 | `0x116650e` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x116650e` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x116650e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 217 | `0x116650e` | **CAST** | `(unique, 0x10000265, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x1166512` | **BRANCH** | `` | `(ram, 0x1166611, 1)` | Unconditional jump to target address |
| | | | | | |
| 219 | `0x1166517` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x10, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x116651a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x15, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 221 | `0x116651a` | **CBRANCH** | `` | `(ram, 0x116651f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x116651e` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x116651f` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x10000146, 2)` | Zero-extend integer to a larger bit-width |
| 224 | `0x116651f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x116651f` | **PIECE** | `(unique, 0x10000146, 2)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 226 | `0x1166523` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3ffe, 4)` | Integer subtraction |
| | | | | | |
| 227 | `0x1166529` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 228 | `0x1166529` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x116652e` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x1166535` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x1166535` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x1166535` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x1166535` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x1166535` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x1166535` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x1166535` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x1166535` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x1166535` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x1166535` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x1166535` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x1166535` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x1166535` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x1166535` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x1166535` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x1166535` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x1166535` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x1166535` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x1166535` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x1166535` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x1166535` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x1166535` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x1166535` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 253 | `0x1166539` | **CALL** | `` | `(ram, 0x1165dd8, 8), (unique, 0x6600, 4)` | Direct function call |
| 254 | `0x1166539` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1166539` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1166539` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1166539` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1166539` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1166539` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1166539` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1166539` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1166539` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1166539` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1166539` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1166539` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1166539` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1166539` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1166539` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1166539` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1166539` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1166539` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1166539` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1166539` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1166539` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x116653e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 276 | `0x116653e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x1166542` | **CBRANCH** | `` | `(ram, 0x1166535, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x1166544` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 279 | `0x1166546` | **CBRANCH** | `` | `(ram, 0x116655f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x1166548` | **INT_2COMP** | `(register, 0x18, 4)` | `(register, 0x18, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 281 | `0x116654a` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xff, 4)` | Bitwise AND |
| 282 | `0x116654a` | **INT_NOTEQUAL** | `(unique, 0x10000165, 1)` | `(unique, 0x10000161, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 283 | `0x1166550` | **CBRANCH** | `` | `(ram, 0x116655f, 1), (unique, 0x10000165, 1)` | Conditional branch based on boolean condition |
| 284 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x10000161, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x10000166, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x10000176, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x10000177, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x10000178, 1)` | `(stack, 0xffffffffffffffe2, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x10000179, 1)` | `(stack, 0xffffffffffffffe3, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x1000017a, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x1000017b, 1)` | `(stack, 0xffffffffffffffe5, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x1000017c, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x1000017d, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x1000017e, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x1000017f, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x10000180, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x10000181, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x10000182, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x10000184, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x10000186, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x10000188, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x1000018a, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x1000018c, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x1000018d, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x1166550` | **MULTIEQUAL** | `(unique, 0x1000018e, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 306 | `0x1166552` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 307 | `0x1166556` | **CALL** | `` | `(ram, 0x1165e06, 8), (unique, 0x6600, 4)` | Direct function call |
| 308 | `0x1166556` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(unique, 0x10000166, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1166556` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(unique, 0x10000176, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1166556` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(unique, 0x10000177, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1166556` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(unique, 0x10000178, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1166556` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(unique, 0x10000179, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1166556` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(unique, 0x1000017a, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1166556` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(unique, 0x1000017b, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1166556` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(unique, 0x1000017c, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1166556` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(unique, 0x1000017d, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1166556` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(unique, 0x1000017e, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1166556` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(unique, 0x1000017f, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1166556` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(unique, 0x10000180, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1166556` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(unique, 0x10000181, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1166556` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(unique, 0x10000182, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1166556` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(unique, 0x10000184, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1166556` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(unique, 0x10000186, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1166556` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(unique, 0x10000188, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1166556` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(unique, 0x1000018a, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1166556` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(unique, 0x1000018c, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1166556` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x1000018d, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1166556` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000018e, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x116655b` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x10000161, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 330 | `0x116655f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 331 | `0x116655f` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (unique, 0x10000166, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x116655f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (unique, 0x10000176, 1)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x116655f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (unique, 0x10000177, 1)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x116655f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (unique, 0x10000178, 1)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x116655f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (unique, 0x10000179, 1)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x116655f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (unique, 0x1000017a, 1)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x116655f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (unique, 0x1000017b, 1)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x116655f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (unique, 0x1000017c, 1)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x116655f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (unique, 0x1000017d, 1)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x116655f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (unique, 0x1000017e, 1)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x116655f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (unique, 0x1000017f, 1)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x116655f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (unique, 0x10000180, 1)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x116655f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (unique, 0x10000181, 1)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x116655f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (unique, 0x10000182, 2)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x116655f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (unique, 0x10000184, 2)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x116655f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (unique, 0x10000186, 2)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x116655f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (unique, 0x10000188, 2)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x116655f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (unique, 0x1000018a, 2)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x116655f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (unique, 0x1000018c, 1)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x116655f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (unique, 0x1000018d, 1)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x116655f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x1000018e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 352 | `0x1166564` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x116656a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000219, 4)` | Signed integer less-than (<) |
| 354 | `0x116656a` | **CBRANCH** | `` | `(ram, 0x11665bc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 355 | `0x116656a` | **COPY** | `(unique, 0x100001f9, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 356 | `0x116656a` | **CAST** | `(unique, 0x10000219, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x116656f` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0xa300, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001f5, 4), (unique, 0x100001f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x116656f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 380 | `0x1166575` | **PIECE** | `(unique, 0x10000135, 4)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| | | | | | |
| 381 | `0x1166576` | **PIECE** | `(unique, 0x10000139, 4)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 382 | `0x1166577` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 383 | `0x116657b` | **PIECE** | `(unique, 0x10000141, 3)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 384 | `0x116657b` | **PIECE** | `(unique, 0x1000013d, 4)` | `(stack, 0xfffffffffffffff7, 1), (unique, 0x10000141, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 385 | `0x116657c` | **CALL** | `` | `(ram, 0x1165dd8, 8), (unique, 0x6600, 4)` | Direct function call |
| 386 | `0x116657c` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x116657c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000135, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x116657c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000139, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x116657c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000013d, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x116657c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x116657c` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x116657c` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x116657c` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x116657c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x116657c` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x116657c` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x116657c` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x116657c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x116657c` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x116657c` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x116657c` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x116657c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x116657c` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x116657c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x116657c` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x116657c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x116657c` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x116657c` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x116657c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 410 | `0x1166581` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 411 | `0x1166585` | **CALL** | `` | `(ram, 0x1165dd8, 8), (unique, 0x6600, 4)` | Direct function call |
| 412 | `0x1166585` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x1166585` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x1166585` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x1166585` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1166585` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1166585` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x1166585` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x1166585` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x1166585` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x1166585` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x1166585` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x1166585` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x1166585` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x1166585` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x1166585` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x1166585` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x1166585` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x1166585` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x1166585` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1166585` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x1166585` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x1166585` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x1166585` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x1166585` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 436 | `0x116658a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 437 | `0x116658e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 438 | `0x1166592` | **CALL** | `` | `(ram, 0x1165d7a, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 439 | `0x1166592` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x1166592` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x1166592` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x1166592` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x1166592` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x1166592` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x1166592` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x1166592` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x1166592` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x1166592` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x1166592` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x1166592` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x1166592` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x1166592` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x1166592` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x1166592` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x1166592` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x1166592` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x1166592` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x1166592` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x1166592` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x1166592` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x1166592` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x1166592` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 463 | `0x1166597` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 464 | `0x116659b` | **CALL** | `` | `(ram, 0x1165dd8, 8), (unique, 0x6600, 4)` | Direct function call |
| 465 | `0x116659b` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x116659b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x116659b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x116659b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x116659b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x116659b` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x116659b` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x116659b` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x116659b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x116659b` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x116659b` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x116659b` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x116659b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x116659b` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x116659b` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x116659b` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x116659b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x116659b` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x116659b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x116659b` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x116659b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x116659b` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x116659b` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x116659b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 489 | `0x11665a6` | **INT_ADD** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x30, 1)` | Integer addition |
| | | | | | |
| 490 | `0x11665ab` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(unique, 0x1000021d, 4), (const, 0x1, 4)` | Integer addition |
| 491 | `0x11665ab` | **CAST** | `(unique, 0x1000021d, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 492 | `0x11665ab` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x11665ae` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 494 | `0x11665ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 495 | `0x11665b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000225, 4), (register, 0x...` | Store value to memory address |
| 496 | `0x11665b1` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x11665b1` | **CAST** | `(unique, 0x10000225, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x11665b3` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x11665b7` | **CBRANCH** | `` | `(ram, 0x116656f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 500 | `0x11665b7` | **COPY** | `(unique, 0x100001f5, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 501 | `0x11665bc` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000229, 4), (const, 0xffffffff, 4)` | Integer addition |
| 502 | `0x11665bc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x11665bc` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x11665bc` | **CAST** | `(unique, 0x10000229, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 505 | `0x11665bc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x11665bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 507 | `0x11665bf` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 508 | `0x11665c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 509 | `0x11665c6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x35, 1)` | Signed integer less-than (<) |
| 510 | `0x11665c6` | **CBRANCH** | `` | `(ram, 0x1166606, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 511 | `0x11665ca` | **LOAD** | `(unique, 0x100001ef, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 512 | `0x11665ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x39, 1)` | Integer equality comparison (==) |
| 513 | `0x11665ca` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001ef, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 514 | `0x11665cd` | **CBRANCH** | `` | `(ram, 0x11665d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x11665cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000023d, 4), (const, 0x30, 1)` | Store value to memory address |
| 516 | `0x11665cf` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x11665cf` | **CAST** | `(unique, 0x1000023d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x11665d2` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(unique, 0x10000241, 4), (const, 0xffffffff, 4)` | Integer addition |
| 519 | `0x11665d2` | **CAST** | `(unique, 0x10000241, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 520 | `0x11665d2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x11665d3` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 522 | `0x11665d3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x11665d3` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 524 | `0x11665d5` | **CBRANCH** | `` | `(ram, 0x11665ca, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x11665d7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 526 | `0x11665d9` | **CBRANCH** | `` | `(ram, 0x11665df, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x11665db` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000249, 4), (const, 0x1, 4)` | Integer addition |
| 528 | `0x11665db` | **CAST** | `(unique, 0x10000249, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 529 | `0x11665db` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x11665dc` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 531 | `0x11665dc` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 532 | `0x11665dc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 533 | `0x11665dc` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 534 | `0x11665df` | **LOAD** | `(unique, 0x100001f1, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 535 | `0x11665df` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 536 | `0x11665df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000251, 4), (unique, 0xa1...` | Store value to memory address |
| 537 | `0x11665df` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x11665df` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x11665df` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x11665df` | **SUBPIECE** | `(unique, 0xa100, 1)` | `(unique, 0x100001f1, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 541 | `0x11665df` | **CAST** | `(unique, 0x10000251, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x11665e1` | **INT_SUB** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0xc, 1)` | Integer subtraction |
| 543 | `0x11665e1` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 544 | `0x11665e1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x11665e1` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 546 | `0x11665e1` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 547 | `0x11665e3` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xfd, 1)` | Integer addition |
| | | | | | |
| 548 | `0x11665e5` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(unique, 0x10000255, 4), (const, 0x3, 4)` | Integer addition |
| 549 | `0x11665e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 550 | `0x11665e5` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x11665e5` | **CAST** | `(unique, 0x10000255, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 552 | `0x11665e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x11665e8` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 554 | `0x11665eb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 555 | `0x11665eb` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x7100, 4), (unique, 0x1000025d, 4)` | Integer addition |
| 556 | `0x11665eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 557 | `0x11665eb` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x11665eb` | **CAST** | `(unique, 0x1000025d, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 559 | `0x11665eb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x11665f3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 561 | `0x11665f3` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x11665f3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 563 | `0x11665ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 564 | `0x11665ff` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 565 | `0x11665ff` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 566 | `0x11665ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 567 | `0x1166600` | **LOAD** | `(unique, 0x100001f3, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 568 | `0x1166600` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| 569 | `0x1166600` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001f3, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 570 | `0x1166603` | **CBRANCH** | `` | `(ram, 0x116660a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 571 | `0x1166605` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x10000231, 4), (const, 0xffffffff, 4)` | Integer addition |
| 572 | `0x1166605` | **CAST** | `(unique, 0x10000231, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 573 | `0x1166605` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x1166606` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 575 | `0x1166606` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 576 | `0x1166608` | **CBRANCH** | `` | `(ram, 0x1166600, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x116660a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 578 | `0x116660c` | **CBRANCH** | `` | `(ram, 0x11665e1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 579 | `0x116660e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000239, 4), (const, 0x30, 1)` | Store value to memory address |
| 580 | `0x116660e` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x116660e` | **CAST** | `(unique, 0x10000239, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x1166611` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x0, 2)` | Store value to memory address |
| 583 | `0x1166611` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x1166611` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 585 | `0x1166617` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000269, 4), (const, 0x20, 1)` | Store value to memory address |
| 586 | `0x1166617` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x1166617` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 588 | `0x1166617` | **CAST** | `(unique, 0x10000269, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x116661b` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x1000026d, 4), (const, 0x3, 4)` | Integer addition |
| 590 | `0x116661b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 591 | `0x116661b` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x116661b` | **CAST** | `(unique, 0x1000026d, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 593 | `0x116661b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x116661f` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(unique, 0x10000275, 4), (const, 0x5, 4)` | Integer addition |
| 595 | `0x116661f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 596 | `0x116661f` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x116661f` | **CAST** | `(unique, 0x10000275, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 598 | `0x116661f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x1166624` | **BRANCH** | `` | `(ram, 0x11665f3, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **LOAD** | Load value from memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |
# P-code Listing: `$I10_OUTPUT`

> **Function:** `$I10_OUTPUT` | **Entry:** `0x1470d19` | **Total ops:** 556

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |
| `___multtenpow12` | `0x147132a` | — | [method.md](../multtenpow12_0x147132a/method.md) | No |
| `___ld12mul` | `0x14710f8` | — | [method.md](../ld12mul_0x14710f8/method.md) | No |
| `___shl_12` | `0x1470759` | — | [method.md](../shl_12_0x1470759/method.md) | No |
| `___shr_12` | `0x1470787` | — | [method.md](../shr_12_0x1470787/method.md) | No |
| `___add_12` | `0x14706fb` | — | [method.md](../add_12_0x14706fb/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| short * | short | — |
| undefined * | undefined | — |
| int | int | — |
| uint | uint | — |
| char | char | — |
| byte | byte | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1470d24` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x83000005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1470d36` | **INT_AND** | `(unique, 0x10000129, 4)` | `(stack, 0xc, 4), (const, 0x8000, 4)` | Bitwise AND |
| 2 | `0x1470d36` | **INT_AND** | `(unique, 0x1000012d, 4)` | `(stack, 0xc, 4), (const, 0x8000, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x1470d3c` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x7fff, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x1470d3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000129, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x1470d42` | **COPY** | `(stack, 0xffffffffffffffe0, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1470d46` | **COPY** | `(stack, 0xffffffffffffffe1, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1470d4a` | **COPY** | `(stack, 0xffffffffffffffe2, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1470d4e` | **COPY** | `(stack, 0xffffffffffffffe3, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1470d52` | **COPY** | `(stack, 0xffffffffffffffe4, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1470d56` | **COPY** | `(stack, 0xffffffffffffffe5, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1470d5a` | **COPY** | `(stack, 0xffffffffffffffe6, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1470d5e` | **COPY** | `(stack, 0xffffffffffffffe7, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1470d62` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1470d66` | **COPY** | `(stack, 0xffffffffffffffe9, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1470d6a` | **COPY** | `(stack, 0xffffffffffffffea, 1)` | `(const, 0xfb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x1470d6e` | **COPY** | `(stack, 0xffffffffffffffeb, 1)` | `(const, 0x3f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x1470d7b` | **CBRANCH** | `` | `(ram, 0x1470d83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1470d7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001fd, 4), (const, 0x2d, 1)` | Store value to memory address |
| 19 | `0x1470d7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x1470d7d` | **CAST** | `(unique, 0x100001fd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1470d81` | **BRANCH** | `` | `(ram, 0x1470d87, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x1470d83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f9, 4), (const, 0x20, 1)` | Store value to memory address |
| 23 | `0x1470d83` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x1470d83` | **CAST** | `(unique, 0x100001f9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x1470d87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 26 | `0x1470d87` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 27 | `0x1470d8d` | **CBRANCH** | `` | `(ram, 0x1470d9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1470d8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x1470d91` | **CBRANCH** | `` | `(ram, 0x1470d9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x1470d93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x1470d96` | **CBRANCH** | `` | `(ram, 0x1470e8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x1470d9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x7fff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x1470d9f` | **CBRANCH** | `` | `(ram, 0x1470e19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x1470da6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x80000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x1470da8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x1, 2)` | Store value to memory address |
| | | | | | |
| 36 | `0x1470dad` | **CBRANCH** | `` | `(ram, 0x1470db5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1470daf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x1470db3` | **CBRANCH** | `` | `(ram, 0x1470dc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1470db5` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0x8, 4), (const, 0x40000000, 4)` | Bitwise AND |
| 40 | `0x1470db5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x1470dbb` | **CBRANCH** | `` | `(ram, 0x1470dc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x1470dbd` | **PTRSUB** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4), (const, 0x421e84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x1470dc2` | **BRANCH** | `` | `(ram, 0x1470e0a, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x1470dc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000012d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x1470dc7` | **CBRANCH** | `` | `(ram, 0x1470dde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x1470dc9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xc0000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x1470dcf` | **CBRANCH** | `` | `(ram, 0x1470dde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x1470dd1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x1470dd5` | **CBRANCH** | `` | `(ram, 0x1470e05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x1470dd7` | **PTRSUB** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4), (const, 0x421e7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x1470ddc` | **BRANCH** | `` | `(ram, 0x1470ded, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x1470dde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x80000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x1470de0` | **CBRANCH** | `` | `(ram, 0x1470e05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x1470de2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x1470de6` | **CBRANCH** | `` | `(ram, 0x1470e05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x1470de8` | **PTRSUB** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4), (const, 0x421e74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x1470ded` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x1470ded` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x1470df1` | **CALL** | `` | `(ram, 0x1467d9c, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 60 | `0x1470df1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1470df1` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1470df1` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1470df1` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1470df1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1470df1` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1470df1` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1470df1` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1470df1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1470df1` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1470df1` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1470df1` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1470df1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x1470df6` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x10000201, 4), (const, 0x3, 4)` | Integer addition |
| 74 | `0x1470df6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 1)` | Store value to memory address |
| 75 | `0x1470df6` | **CAST** | `(unique, 0x10000201, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 76 | `0x1470df6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x1470e05` | **PTRSUB** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4), (const, 0x421e6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x1470e0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x1470e0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x1470e0e` | **CALL** | `` | `(ram, 0x1467d9c, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 81 | `0x1470e0e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1470e0e` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1470e0e` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1470e0e` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1470e0e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1470e0e` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1470e0e` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1470e0e` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1470e0e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1470e0e` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1470e0e` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1470e0e` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1470e0e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x1470e13` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000209, 4), (const, 0x3, 4)` | Integer addition |
| 95 | `0x1470e13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 1)` | Store value to memory address |
| 96 | `0x1470e13` | **CAST** | `(unique, 0x10000209, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 97 | `0x1470e13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x1470e17` | **BRANCH** | `` | `(ram, 0x1470dfa, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x1470e1e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4d10, 4)` | Integer multiplication |
| | | | | | |
| 100 | `0x1470e24` | **COPY** | `(stack, 0xffffffffffffffec, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x1470e2b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 102 | `0x1470e2e` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 103 | `0x1470e31` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 104 | `0x1470e31` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 105 | `0x1470e34` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (const, 0x4d, 4)` | Integer multiplication |
| | | | | | |
| 106 | `0x1470e37` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xecbced0c, 4)` | Integer addition |
| 107 | `0x1470e37` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 108 | `0x1470e41` | **SUBPIECE** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 109 | `0x1470e41` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 2)` | `(unique, 0x100001db, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 110 | `0x1470e41` | **INT_RIGHT** | `(unique, 0x100001db, 4)` | `(unique, 0x10000211, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x1470e41` | **CAST** | `(unique, 0x10000211, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x1470e47` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Sign-extend integer to a larger bit-width |
| 113 | `0x1470e47` | **SUBPIECE** | `(register, 0x18, 2)` | `(unique, 0x100001df, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 114 | `0x1470e47` | **INT_RIGHT** | `(unique, 0x100001df, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 115 | `0x1470e4a` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 116 | `0x1470e4f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x1470e53` | **SUBPIECE** | `(stack, 0xfffffffffffffff6, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 118 | `0x1470e53` | **SUBPIECE** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x100001e3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 119 | `0x1470e53` | **INT_RIGHT** | `(unique, 0x100001e3, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 120 | `0x1470e57` | **SUBPIECE** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 121 | `0x1470e57` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 2)` | `(unique, 0x100001e7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 122 | `0x1470e57` | **INT_RIGHT** | `(unique, 0x100001e7, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 123 | `0x1470e5a` | **CALL** | `` | `(ram, 0x147132a, 8), (unique, 0x6600, 4), (register, 0x0,...` | Direct function call |
| 124 | `0x1470e5a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1470e5a` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1470e5a` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1470e5a` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1470e5a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1470e5a` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1470e5a` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1470e5a` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1470e5a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1470e5a` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1470e5a` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1470e5a` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1470e5a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1470e5a` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1470e5a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1470e5a` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1470e5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1470e5a` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1470e5a` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1470e5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x1470e62` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3ffe, 2), (unique, 0x10000144, 2)` | Unsigned integer less-than (<) |
| 145 | `0x1470e62` | **PIECE** | `(unique, 0x10000144, 2)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 146 | `0x1470e68` | **CBRANCH** | `` | `(ram, 0x1470e7a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x1470e6a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x1470e6e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x1470e72` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 150 | `0x1470e73` | **CALL** | `` | `(ram, 0x14710f8, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 151 | `0x1470e73` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1470e73` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1470e73` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1470e73` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1470e73` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1470e73` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1470e73` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1470e73` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1470e73` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1470e73` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1470e73` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1470e73` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1470e73` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1470e73` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1470e73` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1470e73` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1470e73` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1470e73` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1470e73` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1470e73` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x1470e7a` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x14, 1), (const, 0x1, 1)` | Bitwise AND |
| 172 | `0x1470e7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 173 | `0x1470e7a` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x1470e7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x1470e7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x1470e7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x1470e7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x1470e7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x1470e7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x1470e7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x1470e7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x1470e7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x1470e7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x1470e7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x1470e7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x1470e7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x1470e7a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x1470e7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x1470e7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x1470e7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x1470e7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x1470e7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x1470e7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x1470e81` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (register, 0x18, 2)` | Store value to memory address |
| | | | | | |
| 195 | `0x1470e84` | **CBRANCH** | `` | `(ram, 0x1470e98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x1470e86` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 197 | `0x1470e89` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0x10, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 198 | `0x1470e8d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 199 | `0x1470e8d` | **CBRANCH** | `` | `(ram, 0x1470e98, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x1470e8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000261, 4), (const, 0x30, 1)` | Store value to memory address |
| 201 | `0x1470e8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x1470e8f` | **CAST** | `(unique, 0x10000261, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x1470e93` | **BRANCH** | `` | `(ram, 0x1470f92, 1)` | Unconditional jump to target address |
| | | | | | |
| 204 | `0x1470e98` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x10, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x1470e9b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x15, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 206 | `0x1470e9b` | **CBRANCH** | `` | `(ram, 0x1470ea0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x1470e9f` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x1470ea0` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x10000146, 2)` | Zero-extend integer to a larger bit-width |
| 209 | `0x1470ea0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x1470ea0` | **PIECE** | `(unique, 0x10000146, 2)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 211 | `0x1470ea4` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3ffe, 4)` | Integer subtraction |
| | | | | | |
| 212 | `0x1470eaa` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 213 | `0x1470eaa` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x1470eaf` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x1470eb6` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x1470eb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x1470eb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x1470eb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x1470eb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x1470eb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x1470eb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x1470eb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x1470eb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x1470eb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x1470eb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x1470eb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x1470eb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x1470eb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x1470eb6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x1470eb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x1470eb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x1470eb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x1470eb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x1470eb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x1470eb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x1470eb6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x1470eba` | **CALL** | `` | `(ram, 0x1470759, 8), (unique, 0x6600, 4)` | Direct function call |
| 238 | `0x1470eba` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1470eba` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1470eba` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1470eba` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1470eba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1470eba` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1470eba` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1470eba` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1470eba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1470eba` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1470eba` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1470eba` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1470eba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1470eba` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1470eba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1470eba` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1470eba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1470eba` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1470eba` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1470eba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x1470ebf` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 259 | `0x1470ebf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 260 | `0x1470ec3` | **CBRANCH** | `` | `(ram, 0x1470eb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x1470ec5` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 262 | `0x1470ec7` | **CBRANCH** | `` | `(ram, 0x1470ee0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x1470ec9` | **INT_2COMP** | `(register, 0x18, 4)` | `(register, 0x18, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 264 | `0x1470ecb` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xff, 4)` | Bitwise AND |
| 265 | `0x1470ecb` | **INT_NOTEQUAL** | `(unique, 0x10000165, 1)` | `(unique, 0x10000161, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 266 | `0x1470ed1` | **CBRANCH** | `` | `(ram, 0x1470ee0, 1), (unique, 0x10000165, 1)` | Conditional branch based on boolean condition |
| 267 | `0x1470ed1` | **MULTIEQUAL** | `(unique, 0x10000161, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x1470ed1` | **MULTIEQUAL** | `(unique, 0x10000172, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x1470ed1` | **MULTIEQUAL** | `(unique, 0x10000173, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x1470ed1` | **MULTIEQUAL** | `(unique, 0x10000174, 1)` | `(stack, 0xffffffffffffffe2, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x1470ed1` | **MULTIEQUAL** | `(unique, 0x10000175, 1)` | `(stack, 0xffffffffffffffe3, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x1470ed1` | **MULTIEQUAL** | `(unique, 0x10000176, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x1470ed1` | **MULTIEQUAL** | `(unique, 0x10000177, 1)` | `(stack, 0xffffffffffffffe5, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x1470ed1` | **MULTIEQUAL** | `(unique, 0x10000178, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x1470ed1` | **MULTIEQUAL** | `(unique, 0x10000179, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x1470ed1` | **MULTIEQUAL** | `(unique, 0x1000017a, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x1470ed1` | **MULTIEQUAL** | `(unique, 0x1000017b, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x1470ed1` | **MULTIEQUAL** | `(unique, 0x1000017c, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x1470ed1` | **MULTIEQUAL** | `(unique, 0x1000017d, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x1470ed1` | **MULTIEQUAL** | `(unique, 0x1000017e, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x1470ed1` | **MULTIEQUAL** | `(unique, 0x10000180, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x1470ed1` | **MULTIEQUAL** | `(unique, 0x10000182, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x1470ed1` | **MULTIEQUAL** | `(unique, 0x10000184, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x1470ed1` | **MULTIEQUAL** | `(unique, 0x10000186, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x1470ed1` | **MULTIEQUAL** | `(unique, 0x10000188, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x1470ed1` | **MULTIEQUAL** | `(unique, 0x10000189, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x1470ed1` | **MULTIEQUAL** | `(unique, 0x1000018a, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 288 | `0x1470ed3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 289 | `0x1470ed7` | **CALL** | `` | `(ram, 0x1470787, 8), (unique, 0x6600, 4)` | Direct function call |
| 290 | `0x1470ed7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(unique, 0x10000172, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1470ed7` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(unique, 0x10000173, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1470ed7` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(unique, 0x10000174, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1470ed7` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(unique, 0x10000175, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1470ed7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(unique, 0x10000176, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1470ed7` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(unique, 0x10000177, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1470ed7` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(unique, 0x10000178, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1470ed7` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(unique, 0x10000179, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1470ed7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(unique, 0x1000017a, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1470ed7` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(unique, 0x1000017b, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1470ed7` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(unique, 0x1000017c, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1470ed7` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(unique, 0x1000017d, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1470ed7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(unique, 0x1000017e, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1470ed7` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(unique, 0x10000180, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1470ed7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(unique, 0x10000182, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1470ed7` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(unique, 0x10000184, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1470ed7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(unique, 0x10000186, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1470ed7` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(unique, 0x10000188, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1470ed7` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x10000189, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1470ed7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000018a, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x1470edc` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x10000161, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 311 | `0x1470ee0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 312 | `0x1470ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (unique, 0x10000172, 1)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x1470ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (unique, 0x10000173, 1)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x1470ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (unique, 0x10000174, 1)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x1470ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (unique, 0x10000175, 1)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x1470ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (unique, 0x10000176, 1)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x1470ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (unique, 0x10000177, 1)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x1470ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (unique, 0x10000178, 1)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x1470ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (unique, 0x10000179, 1)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x1470ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (unique, 0x1000017a, 1)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x1470ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (unique, 0x1000017b, 1)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x1470ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (unique, 0x1000017c, 1)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x1470ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (unique, 0x1000017d, 1)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x1470ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (unique, 0x1000017e, 2)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x1470ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (unique, 0x10000180, 2)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x1470ee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (unique, 0x10000182, 2)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x1470ee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (unique, 0x10000184, 2)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x1470ee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (unique, 0x10000186, 2)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x1470ee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (unique, 0x10000188, 1)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x1470ee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (unique, 0x10000189, 1)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x1470ee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x1000018a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 332 | `0x1470ee5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x1470eeb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000215, 4)` | Signed integer less-than (<) |
| 334 | `0x1470eeb` | **CBRANCH** | `` | `(ram, 0x1470f3d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 335 | `0x1470eeb` | **COPY** | `(unique, 0x100001f5, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 336 | `0x1470eeb` | **CAST** | `(unique, 0x10000215, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0xa300, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001f1, 4), (unique, 0x100001f5, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x1470ef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 359 | `0x1470ef6` | **PIECE** | `(unique, 0x10000135, 4)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| | | | | | |
| 360 | `0x1470ef7` | **PIECE** | `(unique, 0x10000139, 4)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 361 | `0x1470ef8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 362 | `0x1470efc` | **PIECE** | `(unique, 0x10000141, 3)` | `(stack, 0xfffffffffffffff6, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 363 | `0x1470efc` | **PIECE** | `(unique, 0x1000013d, 4)` | `(stack, 0xfffffffffffffff7, 1), (unique, 0x10000141, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 364 | `0x1470efd` | **CALL** | `` | `(ram, 0x1470759, 8), (unique, 0x6600, 4)` | Direct function call |
| 365 | `0x1470efd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000135, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1470efd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000139, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1470efd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000013d, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1470efd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x1470efd` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x1470efd` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x1470efd` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x1470efd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x1470efd` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x1470efd` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x1470efd` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x1470efd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x1470efd` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x1470efd` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1470efd` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x1470efd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x1470efd` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x1470efd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x1470efd` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x1470efd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x1470efd` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x1470efd` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x1470efd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 388 | `0x1470f02` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 389 | `0x1470f06` | **CALL** | `` | `(ram, 0x1470759, 8), (unique, 0x6600, 4)` | Direct function call |
| 390 | `0x1470f06` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1470f06` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x1470f06` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x1470f06` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x1470f06` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x1470f06` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x1470f06` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x1470f06` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x1470f06` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x1470f06` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x1470f06` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x1470f06` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x1470f06` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x1470f06` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x1470f06` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x1470f06` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x1470f06` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x1470f06` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x1470f06` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x1470f06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x1470f06` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x1470f06` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x1470f06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x1470f0b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 414 | `0x1470f0f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 415 | `0x1470f13` | **CALL** | `` | `(ram, 0x14706fb, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 416 | `0x1470f13` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1470f13` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x1470f13` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x1470f13` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x1470f13` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x1470f13` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x1470f13` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x1470f13` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x1470f13` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x1470f13` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x1470f13` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x1470f13` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x1470f13` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x1470f13` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x1470f13` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1470f13` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x1470f13` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x1470f13` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x1470f13` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x1470f13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x1470f13` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x1470f13` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x1470f13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 439 | `0x1470f18` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 440 | `0x1470f1c` | **CALL** | `` | `(ram, 0x1470759, 8), (unique, 0x6600, 4)` | Direct function call |
| 441 | `0x1470f1c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x1470f1c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x1470f1c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x1470f1c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x1470f1c` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x1470f1c` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x1470f1c` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x1470f1c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x1470f1c` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x1470f1c` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x1470f1c` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x1470f1c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x1470f1c` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x1470f1c` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x1470f1c` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x1470f1c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x1470f1c` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x1470f1c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x1470f1c` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x1470f1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x1470f1c` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff6, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x1470f1c` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x1470f1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 464 | `0x1470f27` | **INT_ADD** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x30, 1)` | Integer addition |
| | | | | | |
| 465 | `0x1470f2c` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(unique, 0x10000219, 4), (const, 0x1, 4)` | Integer addition |
| 466 | `0x1470f2c` | **CAST** | `(unique, 0x10000219, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 467 | `0x1470f2c` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x1470f2f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 469 | `0x1470f2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 470 | `0x1470f32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000221, 4), (register, 0x...` | Store value to memory address |
| 471 | `0x1470f32` | **CAST** | `(unique, 0x10000221, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x1470f34` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x1470f38` | **CBRANCH** | `` | `(ram, 0x1470ef0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 474 | `0x1470f38` | **COPY** | `(unique, 0x100001f1, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 475 | `0x1470f3d` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x10000225, 4), (const, 0xffffffff, 4)` | Integer addition |
| 476 | `0x1470f3d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x1470f3d` | **CAST** | `(unique, 0x10000225, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 478 | `0x1470f3d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x1470f3e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 480 | `0x1470f40` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x1470f44` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 482 | `0x1470f47` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x35, 1)` | Signed integer less-than (<) |
| 483 | `0x1470f47` | **CBRANCH** | `` | `(ram, 0x1470f87, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x1470f4b` | **LOAD** | `(unique, 0x100001eb, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 485 | `0x1470f4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x39, 1)` | Integer equality comparison (==) |
| 486 | `0x1470f4b` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001eb, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 487 | `0x1470f4e` | **CBRANCH** | `` | `(ram, 0x1470f58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x1470f50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000239, 4), (const, 0x30, 1)` | Store value to memory address |
| 489 | `0x1470f50` | **CAST** | `(unique, 0x10000239, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x1470f53` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0x1000023d, 4), (const, 0xffffffff, 4)` | Integer addition |
| 491 | `0x1470f53` | **CAST** | `(unique, 0x1000023d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 492 | `0x1470f53` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x1470f54` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 494 | `0x1470f54` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 495 | `0x1470f56` | **CBRANCH** | `` | `(ram, 0x1470f4b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x1470f58` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 497 | `0x1470f5a` | **CBRANCH** | `` | `(ram, 0x1470f60, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x1470f5c` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x10000245, 4), (const, 0x1, 4)` | Integer addition |
| 499 | `0x1470f5c` | **CAST** | `(unique, 0x10000245, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 500 | `0x1470f5c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x1470f5d` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 502 | `0x1470f5d` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 503 | `0x1470f5d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0xa200, 2)` | Store value to memory address |
| | | | | | |
| 504 | `0x1470f60` | **LOAD** | `(unique, 0x100001ed, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 505 | `0x1470f60` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 506 | `0x1470f60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000024d, 4), (unique, 0xa1...` | Store value to memory address |
| 507 | `0x1470f60` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x1470f60` | **SUBPIECE** | `(unique, 0xa100, 1)` | `(unique, 0x100001ed, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 509 | `0x1470f60` | **CAST** | `(unique, 0x1000024d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x1470f62` | **INT_SUB** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0xc, 1)` | Integer subtraction |
| 511 | `0x1470f62` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 512 | `0x1470f62` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x1470f62` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 514 | `0x1470f64` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xfd, 1)` | Integer addition |
| | | | | | |
| 515 | `0x1470f66` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x10000251, 4), (const, 0x3, 4)` | Integer addition |
| 516 | `0x1470f66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 517 | `0x1470f66` | **CAST** | `(unique, 0x10000251, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 518 | `0x1470f66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x1470f69` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 520 | `0x1470f6c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 521 | `0x1470f6c` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x7100, 4), (unique, 0x10000259, 4)` | Integer addition |
| 522 | `0x1470f6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 523 | `0x1470f6c` | **CAST** | `(unique, 0x10000259, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 524 | `0x1470f6c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x1470f74` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 526 | `0x1470f74` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x1470f80` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 528 | `0x1470f80` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 529 | `0x1470f81` | **LOAD** | `(unique, 0x100001ef, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 530 | `0x1470f81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| 531 | `0x1470f81` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001ef, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 532 | `0x1470f84` | **CBRANCH** | `` | `(ram, 0x1470f8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 533 | `0x1470f86` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x1000022d, 4), (const, 0xffffffff, 4)` | Integer addition |
| 534 | `0x1470f86` | **CAST** | `(unique, 0x1000022d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 535 | `0x1470f86` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x1470f87` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 537 | `0x1470f87` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 538 | `0x1470f89` | **CBRANCH** | `` | `(ram, 0x1470f81, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x1470f8b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 540 | `0x1470f8d` | **CBRANCH** | `` | `(ram, 0x1470f62, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x1470f8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000235, 4), (const, 0x30, 1)` | Store value to memory address |
| 542 | `0x1470f8f` | **CAST** | `(unique, 0x10000235, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x1470f92` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 544 | `0x1470f98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000265, 4), (const, 0x20, 1)` | Store value to memory address |
| 545 | `0x1470f98` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 546 | `0x1470f98` | **CAST** | `(unique, 0x10000265, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x1470f9c` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000269, 4), (const, 0x3, 4)` | Integer addition |
| 548 | `0x1470f9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 549 | `0x1470f9c` | **CAST** | `(unique, 0x10000269, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 550 | `0x1470f9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x1470fa0` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x10000271, 4), (const, 0x5, 4)` | Integer addition |
| 552 | `0x1470fa0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 553 | `0x1470fa0` | **CAST** | `(unique, 0x10000271, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 554 | `0x1470fa0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x1470fa5` | **BRANCH** | `` | `(ram, 0x1470f74, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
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
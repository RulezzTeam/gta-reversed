# P-code Listing: `FUN_00835f6d`

> **Function:** `FUN_00835f6d` | **Entry:** `0x835f6d` | **Total ops:** 627

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00826590` | `0x826590` | — | [method.md](../FUN_00826590_0x826590/method.md) | No |
| `FUN_0083660b` | `0x83660b` | — | [method.md](../FUN_0083660b_0x83660b/method.md) | No |
| `FUN_008363d3` | `0x8363d3` | — | [method.md](../FUN_008363d3_0x8363d3/method.md) | No |
| `___shl_12` | `0x835e2e` | — | [method.md](../shl_12_0x835e2e/method.md) | No |
| `___shr_12` | `0x835e5c` | — | [method.md](../shr_12_0x835e5c/method.md) | No |
| `___add_12` | `0x835dd0` | — | [method.md](../add_12_0x835dd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| short * | short | — |
| int | int | — |
| uint | uint | — |
| char * | char | — |
| byte | byte | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x835f78` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x835f8d` | **INT_AND** | `(unique, 0x10000129, 4)` | `(unique, 0x10000202, 4), (const, 0x8000, 4)` | Bitwise AND |
| 2 | `0x835f8d` | **INT_AND** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000206, 4), (const, 0x8000, 4)` | Bitwise AND |
| 3 | `0x835f8d` | **CAST** | `(unique, 0x10000202, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 4 | `0x835f8d` | **CAST** | `(unique, 0x10000206, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x835f93` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000020a, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 6 | `0x835f93` | **CAST** | `(unique, 0x1000020a, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x835f95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000129, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x835f99` | **COPY** | `(stack, 0xffffffffffffffd8, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x835f9d` | **COPY** | `(stack, 0xffffffffffffffd9, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x835fa1` | **COPY** | `(stack, 0xffffffffffffffda, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x835fa5` | **COPY** | `(stack, 0xffffffffffffffdb, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x835fa9` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x835fad` | **COPY** | `(stack, 0xffffffffffffffdd, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x835fb1` | **COPY** | `(stack, 0xffffffffffffffde, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x835fb5` | **COPY** | `(stack, 0xffffffffffffffdf, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x835fb9` | **COPY** | `(stack, 0xffffffffffffffe0, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x835fbd` | **COPY** | `(stack, 0xffffffffffffffe1, 1)` | `(const, 0xcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x835fc1` | **COPY** | `(stack, 0xffffffffffffffe2, 1)` | `(const, 0xfb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x835fc5` | **COPY** | `(stack, 0xffffffffffffffe3, 1)` | `(const, 0x3f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x835fc9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x835fd2` | **CBRANCH** | `` | `(ram, 0x835fda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x835fd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000212, 4), (const, 0x2d, 1)` | Store value to memory address |
| 23 | `0x835fd4` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x835fd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x835fd4` | **CAST** | `(unique, 0x10000212, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x835fd8` | **BRANCH** | `` | `(ram, 0x835fde, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x835fda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000020e, 4), (const, 0x20, 1)` | Store value to memory address |
| 28 | `0x835fda` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x835fda` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x835fda` | **CAST** | `(unique, 0x1000020e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x835fde` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 32 | `0x835fde` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x835fde` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x835fe4` | **CBRANCH** | `` | `(ram, 0x835ff3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x835fe6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x835fe8` | **CBRANCH** | `` | `(ram, 0x835ff3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x835fea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x835fed` | **CBRANCH** | `` | `(ram, 0x8360e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x835ff3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x7fff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x835ff6` | **CBRANCH** | `` | `(ram, 0x836070, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x835ffd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x80000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x835fff` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x1, 2)` | Store value to memory address |
| 43 | `0x835fff` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x836004` | **CBRANCH** | `` | `(ram, 0x83600c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x836006` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x83600a` | **CBRANCH** | `` | `(ram, 0x83601b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x83600c` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0x8, 4), (const, 0x40000000, 4)` | Bitwise AND |
| 48 | `0x83600c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x836012` | **CBRANCH** | `` | `(ram, 0x83601b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x836014` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x88debc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x836019` | **BRANCH** | `` | `(ram, 0x836061, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x83601b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000012d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x83601e` | **CBRANCH** | `` | `(ram, 0x836035, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x836020` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xc0000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x836026` | **CBRANCH** | `` | `(ram, 0x836035, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x836028` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x83602c` | **CBRANCH** | `` | `(ram, 0x83605c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x83602e` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x88deb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x836033` | **BRANCH** | `` | `(ram, 0x836044, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x836035` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x80000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x836037` | **CBRANCH** | `` | `(ram, 0x83605c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x836039` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x83603d` | **CBRANCH** | `` | `(ram, 0x83605c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x83603f` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x88deac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x836044` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x836044` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x836048` | **CALL** | `` | `(ram, 0x826590, 8), (unique, 0x6600, 4), (stack, 0xffffff...` | Direct function call |
| 68 | `0x836048` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x836048` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x836048` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x836048` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x836048` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x836048` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x836048` | **INDIRECT** | `(stack, 0xffffffffffffffdd, 1)` | `(stack, 0xffffffffffffffdd, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x836048` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x836048` | **INDIRECT** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x836048` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x836048` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x836048` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x836048` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x836048` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x836048` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x83604d` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(unique, 0x10000216, 4), (const, 0x3, 4)` | Integer addition |
| 84 | `0x83604d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 1)` | Store value to memory address |
| 85 | `0x83604d` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x83604d` | **CAST** | `(unique, 0x10000216, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 87 | `0x83604d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x836051` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x83605c` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x88dea4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x836061` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x836061` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x836065` | **CALL** | `` | `(ram, 0x826590, 8), (unique, 0x6600, 4), (stack, 0xffffff...` | Direct function call |
| 93 | `0x836065` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x836065` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x836065` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x836065` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x836065` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x836065` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x836065` | **INDIRECT** | `(stack, 0xffffffffffffffdd, 1)` | `(stack, 0xffffffffffffffdd, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x836065` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x836065` | **INDIRECT** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x836065` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x836065` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x836065` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x836065` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x836065` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x836065` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x83606a` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x1000021e, 4), (const, 0x3, 4)` | Integer addition |
| 109 | `0x83606a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 1)` | Store value to memory address |
| 110 | `0x83606a` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x83606a` | **CAST** | `(unique, 0x1000021e, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 112 | `0x83606a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x83606e` | **BRANCH** | `` | `(ram, 0x836051, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x836075` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4d10, 4)` | Integer multiplication |
| | | | | | |
| 115 | `0x83607b` | **COPY** | `(stack, 0xffffffffffffffe4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x836082` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 117 | `0x836085` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 118 | `0x836088` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 119 | `0x836088` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 120 | `0x83608b` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (const, 0x4d, 4)` | Integer multiplication |
| | | | | | |
| 121 | `0x83608e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xecbced0c, 4)` | Integer addition |
| 122 | `0x83608e` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 123 | `0x836098` | **SUBPIECE** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 124 | `0x836098` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 2)` | `(unique, 0x100001e3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 125 | `0x836098` | **INT_RIGHT** | `(unique, 0x100001e3, 4)` | `(unique, 0x10000226, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 126 | `0x836098` | **CAST** | `(unique, 0x10000226, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x83609e` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Sign-extend integer to a larger bit-width |
| 128 | `0x83609e` | **SUBPIECE** | `(register, 0x18, 2)` | `(unique, 0x100001e7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 129 | `0x83609e` | **INT_RIGHT** | `(unique, 0x100001e7, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 130 | `0x8360a1` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 131 | `0x8360a6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x8360aa` | **SUBPIECE** | `(stack, 0xffffffffffffffee, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 133 | `0x8360aa` | **SUBPIECE** | `(stack, 0xffffffffffffffef, 1)` | `(unique, 0x100001eb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 134 | `0x8360aa` | **INT_RIGHT** | `(unique, 0x100001eb, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 135 | `0x8360ae` | **SUBPIECE** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 136 | `0x8360ae` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 2)` | `(unique, 0x100001ef, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 137 | `0x8360ae` | **INT_RIGHT** | `(unique, 0x100001ef, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 138 | `0x8360b1` | **CALL** | `` | `(ram, 0x83660b, 8), (unique, 0x6600, 4), (register, 0x0, ...` | Direct function call |
| 139 | `0x8360b1` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x8360b1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x8360b1` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x8360b1` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x8360b1` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x8360b1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x8360b1` | **INDIRECT** | `(stack, 0xffffffffffffffdd, 1)` | `(stack, 0xffffffffffffffdd, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x8360b1` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x8360b1` | **INDIRECT** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x8360b1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x8360b1` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x8360b1` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x8360b1` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x8360b1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x8360b1` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x8360b1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x8360b1` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x8360b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x8360b1` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x8360b1` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x8360b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x8360b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x8360b9` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3ffe, 2), (unique, 0x10000144, 2)` | Unsigned integer less-than (<) |
| 162 | `0x8360b9` | **PIECE** | `(unique, 0x10000144, 2)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| | | | | | |
| 163 | `0x8360bf` | **CBRANCH** | `` | `(ram, 0x8360d1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x8360c1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x8360c5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x8360c9` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 167 | `0x8360ca` | **CALL** | `` | `(ram, 0x8363d3, 8), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Direct function call |
| 168 | `0x8360ca` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x8360ca` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x8360ca` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x8360ca` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x8360ca` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x8360ca` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x8360ca` | **INDIRECT** | `(stack, 0xffffffffffffffdd, 1)` | `(stack, 0xffffffffffffffdd, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x8360ca` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x8360ca` | **INDIRECT** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x8360ca` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x8360ca` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x8360ca` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x8360ca` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x8360ca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x8360ca` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x8360ca` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x8360ca` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x8360ca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x8360ca` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x8360ca` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x8360ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x8360ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x8360d1` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x14, 1), (const, 0x1, 1)` | Bitwise AND |
| 191 | `0x8360d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 192 | `0x8360d1` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x8360d1` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x8360d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x8360d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x8360d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x8360d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x8360d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x8360d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdd, 1)` | `(stack, 0xffffffffffffffdd, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x8360d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x8360d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x8360d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x8360d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x8360d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x8360d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x8360d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x8360d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x8360d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x8360d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x8360d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x8360d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x8360d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x8360d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x8360d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x8360d8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (register, 0x18, 2)` | Store value to memory address |
| 216 | `0x8360d8` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x8360db` | **CBRANCH** | `` | `(ram, 0x8360ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x8360dd` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 219 | `0x8360e0` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0x10, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 220 | `0x8360e4` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 221 | `0x8360e4` | **CBRANCH** | `` | `(ram, 0x8360ef, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x8360e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000027a, 4), (const, 0x30, 1)` | Store value to memory address |
| 223 | `0x8360e6` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x8360e6` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x8360e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 226 | `0x8360e6` | **CAST** | `(unique, 0x1000027a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x8360ea` | **BRANCH** | `` | `(ram, 0x8361ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x8360ef` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x10, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 229 | `0x8360f2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x15, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 230 | `0x8360f2` | **CBRANCH** | `` | `(ram, 0x8360f7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x8360f6` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x8360f7` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x10000146, 2)` | Zero-extend integer to a larger bit-width |
| 233 | `0x8360f7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x8360f7` | **PIECE** | `(unique, 0x10000146, 2)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| | | | | | |
| 235 | `0x8360fb` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3ffe, 4)` | Integer subtraction |
| | | | | | |
| 236 | `0x836101` | **COPY** | `(stack, 0xffffffffffffffee, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 237 | `0x836101` | **COPY** | `(stack, 0xffffffffffffffef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x836106` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x83610d` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdd, 1)` | `(stack, 0xffffffffffffffdd, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x83610d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x83610d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 263 | `0x836111` | **CALL** | `` | `(ram, 0x835e2e, 8), (unique, 0x6600, 4)` | Direct function call |
| 264 | `0x836111` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x836111` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x836111` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x836111` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x836111` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x836111` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x836111` | **INDIRECT** | `(stack, 0xffffffffffffffdd, 1)` | `(stack, 0xffffffffffffffdd, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x836111` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x836111` | **INDIRECT** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x836111` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x836111` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x836111` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x836111` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x836111` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x836111` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x836111` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x836111` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x836111` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x836111` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x836111` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x836111` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x836111` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x836116` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x1000022a, 4), (const, 0xffffffff, 4)` | Integer addition |
| 287 | `0x836116` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 288 | `0x836116` | **CAST** | `(unique, 0x1000022a, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 289 | `0x836116` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x83611a` | **CBRANCH** | `` | `(ram, 0x83610d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x83611c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 292 | `0x83611e` | **CBRANCH** | `` | `(ram, 0x836137, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x836120` | **INT_2COMP** | `(register, 0x18, 4)` | `(register, 0x18, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 294 | `0x836122` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xff, 4)` | Bitwise AND |
| 295 | `0x836122` | **INT_NOTEQUAL** | `(unique, 0x10000165, 1)` | `(unique, 0x10000161, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 296 | `0x836128` | **CBRANCH** | `` | `(ram, 0x836137, 1), (unique, 0x10000165, 1)` | Conditional branch based on boolean condition |
| 297 | `0x836128` | **MULTIEQUAL** | `(unique, 0x10000161, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x836128` | **MULTIEQUAL** | `(unique, 0x10000166, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x836128` | **MULTIEQUAL** | `(unique, 0x10000176, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x836128` | **MULTIEQUAL** | `(unique, 0x10000177, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x836128` | **MULTIEQUAL** | `(unique, 0x10000178, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x836128` | **MULTIEQUAL** | `(unique, 0x10000179, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x836128` | **MULTIEQUAL** | `(unique, 0x1000017a, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x836128` | **MULTIEQUAL** | `(unique, 0x1000017b, 1)` | `(stack, 0xffffffffffffffdd, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x836128` | **MULTIEQUAL** | `(unique, 0x1000017c, 1)` | `(stack, 0xffffffffffffffde, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x836128` | **MULTIEQUAL** | `(unique, 0x1000017d, 1)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x836128` | **MULTIEQUAL** | `(unique, 0x1000017e, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x836128` | **MULTIEQUAL** | `(unique, 0x1000017f, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x836128` | **MULTIEQUAL** | `(unique, 0x10000180, 1)` | `(stack, 0xffffffffffffffe2, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x836128` | **MULTIEQUAL** | `(unique, 0x10000181, 1)` | `(stack, 0xffffffffffffffe3, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x836128` | **MULTIEQUAL** | `(unique, 0x10000182, 2)` | `(stack, 0xffffffffffffffe4, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x836128` | **MULTIEQUAL** | `(unique, 0x10000184, 2)` | `(stack, 0xffffffffffffffe6, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x836128` | **MULTIEQUAL** | `(unique, 0x10000186, 2)` | `(stack, 0xffffffffffffffe8, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x836128` | **MULTIEQUAL** | `(unique, 0x10000188, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x836128` | **MULTIEQUAL** | `(unique, 0x1000018a, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x836128` | **MULTIEQUAL** | `(unique, 0x1000018c, 1)` | `(stack, 0xffffffffffffffee, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x836128` | **MULTIEQUAL** | `(unique, 0x1000018d, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x836128` | **MULTIEQUAL** | `(unique, 0x1000018e, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x836128` | **MULTIEQUAL** | `(unique, 0x10000192, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x83612a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 321 | `0x83612e` | **CALL** | `` | `(ram, 0x835e5c, 8), (unique, 0x6600, 4)` | Direct function call |
| 322 | `0x83612e` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(unique, 0x10000166, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x83612e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0x10000176, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x83612e` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(unique, 0x10000177, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x83612e` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(unique, 0x10000178, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x83612e` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(unique, 0x10000179, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x83612e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(unique, 0x1000017a, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x83612e` | **INDIRECT** | `(stack, 0xffffffffffffffdd, 1)` | `(unique, 0x1000017b, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x83612e` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(unique, 0x1000017c, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x83612e` | **INDIRECT** | `(stack, 0xffffffffffffffdf, 1)` | `(unique, 0x1000017d, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x83612e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(unique, 0x1000017e, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x83612e` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(unique, 0x1000017f, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x83612e` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(unique, 0x10000180, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x83612e` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(unique, 0x10000181, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x83612e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(unique, 0x10000182, 2), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x83612e` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(unique, 0x10000184, 2), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x83612e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(unique, 0x10000186, 2), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x83612e` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(unique, 0x10000188, 2), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x83612e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(unique, 0x1000018a, 2), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x83612e` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(unique, 0x1000018c, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x83612e` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(unique, 0x1000018d, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x83612e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000018e, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x83612e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000192, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x836133` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x10000161, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 345 | `0x836137` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 346 | `0x836137` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (unique, 0x10000166, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x836137` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (unique, 0x10000176, 1)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x836137` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (unique, 0x10000177, 1)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x836137` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (unique, 0x10000178, 1)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x836137` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (unique, 0x10000179, 1)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x836137` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (unique, 0x1000017a, 1)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x836137` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdd, 1)` | `(stack, 0xffffffffffffffdd, 1), (unique, 0x1000017b, 1)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x836137` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (unique, 0x1000017c, 1)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x836137` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (unique, 0x1000017d, 1)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x836137` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (unique, 0x1000017e, 1)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x836137` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (unique, 0x1000017f, 1)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x836137` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (unique, 0x10000180, 1)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x836137` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (unique, 0x10000181, 1)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x836137` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (unique, 0x10000182, 2)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x836137` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (unique, 0x10000184, 2)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x836137` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (unique, 0x10000186, 2)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x836137` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (unique, 0x10000188, 2)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x836137` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (unique, 0x1000018a, 2)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x836137` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (unique, 0x1000018c, 1)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x836137` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (unique, 0x1000018d, 1)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x836137` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x1000018e, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x836137` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000192, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 368 | `0x83613c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x836142` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 370 | `0x836142` | **CBRANCH** | `` | `(ram, 0x836194, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 371 | `0x836142` | **COPY** | `(unique, 0x100001fe, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x836147` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x836147` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100001fa, 4), (unique, 0x100001fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x836147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x836147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x836147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x836147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x836147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x836147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdd, 1)` | `(stack, 0xffffffffffffffdd, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x836147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x836147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x836147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x836147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x836147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x836147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x836147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x836147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x836147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x836147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x836147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x836147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x836147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x836147` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x836147` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x836147` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 396 | `0x83614d` | **PIECE** | `(unique, 0x10000135, 4)` | `(stack, 0xffffffffffffffe6, 2), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| | | | | | |
| 397 | `0x83614e` | **PIECE** | `(unique, 0x10000139, 4)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| | | | | | |
| 398 | `0x83614f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 399 | `0x836153` | **PIECE** | `(unique, 0x10000141, 3)` | `(stack, 0xffffffffffffffee, 1), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 400 | `0x836153` | **PIECE** | `(unique, 0x1000013d, 4)` | `(stack, 0xffffffffffffffef, 1), (unique, 0x10000141, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 401 | `0x836154` | **CALL** | `` | `(ram, 0x835e2e, 8), (unique, 0x6600, 4)` | Direct function call |
| 402 | `0x836154` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000135, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000139, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000013d, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffdd, 1)` | `(stack, 0xffffffffffffffdd, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x836154` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x836154` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x836154` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x836154` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 428 | `0x836159` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 429 | `0x83615d` | **CALL** | `` | `(ram, 0x835e2e, 8), (unique, 0x6600, 4)` | Direct function call |
| 430 | `0x83615d` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffdd, 1)` | `(stack, 0xffffffffffffffdd, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x83615d` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x83615d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x83615d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x83615d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 456 | `0x836162` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 457 | `0x836166` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 458 | `0x83616a` | **CALL** | `` | `(ram, 0x835dd0, 8), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Direct function call |
| 459 | `0x83616a` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffdd, 1)` | `(stack, 0xffffffffffffffdd, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x83616a` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x83616a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x83616a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x83616a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x83616f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 486 | `0x836173` | **CALL** | `` | `(ram, 0x835e2e, 8), (unique, 0x6600, 4)` | Direct function call |
| 487 | `0x836173` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffd9, 1)` | `(stack, 0xffffffffffffffd9, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffdd, 1)` | `(stack, 0xffffffffffffffdd, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffdf, 1)` | `(stack, 0xffffffffffffffdf, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 1)` | `(stack, 0xffffffffffffffe2, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x836173` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x836173` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x836173` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x836173` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x836173` | **COPY** | `(unique, 0x100001f9, 1)` | `(stack, 0xffffffffffffffef, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x83617e` | **COPY** | `(stack, 0xffffffffffffffef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x836182` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x100001f9, 1), (const, 0x30, 1)` | Integer addition |
| | | | | | |
| 516 | `0x836187` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x10000232, 4), (const, 0x1, 4)` | Integer addition |
| 517 | `0x836187` | **CAST** | `(unique, 0x10000232, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 518 | `0x836187` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x83618a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 520 | `0x83618a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 521 | `0x83618d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000023a, 4), (register, 0x...` | Store value to memory address |
| 522 | `0x83618d` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x83618d` | **CAST** | `(unique, 0x1000023a, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x83618f` | **CBRANCH** | `` | `(ram, 0x836147, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 525 | `0x83618f` | **COPY** | `(unique, 0x100001fa, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 526 | `0x836194` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x1000023e, 4), (const, 0xffffffff, 4)` | Integer addition |
| 527 | `0x836194` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x836194` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x836194` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x836194` | **CAST** | `(unique, 0x1000023e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 531 | `0x836194` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x836195` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 533 | `0x836197` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 534 | `0x83619b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 535 | `0x83619e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x35, 1)` | Signed integer less-than (<) |
| 536 | `0x83619e` | **CBRANCH** | `` | `(ram, 0x8361e1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 537 | `0x8361a2` | **LOAD** | `(unique, 0x100001f3, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 538 | `0x8361a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x39, 1)` | Integer equality comparison (==) |
| 539 | `0x8361a2` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001f3, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 540 | `0x8361a5` | **CBRANCH** | `` | `(ram, 0x8361af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x8361a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000252, 4), (const, 0x30, 1)` | Store value to memory address |
| 542 | `0x8361a7` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x8361a7` | **CAST** | `(unique, 0x10000252, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x8361aa` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x10000256, 4), (const, 0xffffffff, 4)` | Integer addition |
| 545 | `0x8361aa` | **CAST** | `(unique, 0x10000256, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 546 | `0x8361aa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x8361ab` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 548 | `0x8361ab` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x8361ab` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 550 | `0x8361ad` | **CBRANCH** | `` | `(ram, 0x8361a2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 551 | `0x8361af` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 552 | `0x8361b1` | **CBRANCH** | `` | `(ram, 0x8361b7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 553 | `0x8361b3` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(unique, 0x1000025e, 4), (const, 0x1, 4)` | Integer addition |
| 554 | `0x8361b3` | **CAST** | `(unique, 0x1000025e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 555 | `0x8361b3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x8361b4` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 557 | `0x8361b4` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 558 | `0x8361b4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 559 | `0x8361b4` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 560 | `0x8361b7` | **LOAD** | `(unique, 0x100001f5, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 561 | `0x8361b7` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 562 | `0x8361b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000266, 4), (unique, 0xa1...` | Store value to memory address |
| 563 | `0x8361b7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x8361b7` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x8361b7` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x8361b7` | **SUBPIECE** | `(unique, 0xa100, 1)` | `(unique, 0x100001f5, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 567 | `0x8361b7` | **CAST** | `(unique, 0x10000266, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x8361b9` | **INT_SUB** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0xc, 1)` | Integer subtraction |
| 569 | `0x8361b9` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 570 | `0x8361b9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x8361b9` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 572 | `0x8361b9` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 573 | `0x8361bb` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xfd, 1)` | Integer addition |
| | | | | | |
| 574 | `0x8361bd` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(unique, 0x1000026a, 4), (const, 0x3, 4)` | Integer addition |
| 575 | `0x8361bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 576 | `0x8361bd` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x8361bd` | **CAST** | `(unique, 0x1000026a, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 578 | `0x8361bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x8361c0` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 580 | `0x8361c3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 581 | `0x8361c3` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(unique, 0x7100, 4), (unique, 0x10000272, 4)` | Integer addition |
| 582 | `0x8361c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 583 | `0x8361c3` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x8361c3` | **CAST** | `(unique, 0x10000272, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 585 | `0x8361c3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x8361cb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x8361cb` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x8361cb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x8361da` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 590 | `0x8361da` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 591 | `0x8361da` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 592 | `0x8361da` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 593 | `0x8361db` | **LOAD** | `(unique, 0x100001f7, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 594 | `0x8361db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| 595 | `0x8361db` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001f7, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 596 | `0x8361de` | **CBRANCH** | `` | `(ram, 0x8361e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 597 | `0x8361e0` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x10000246, 4), (const, 0xffffffff, 4)` | Integer addition |
| 598 | `0x8361e0` | **CAST** | `(unique, 0x10000246, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 599 | `0x8361e0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 600 | `0x8361e1` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 601 | `0x8361e1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 602 | `0x8361e3` | **CBRANCH** | `` | `(ram, 0x8361db, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x8361e5` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 604 | `0x8361e7` | **CBRANCH** | `` | `(ram, 0x8361b9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x8361e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000024e, 4), (const, 0x30, 1)` | Store value to memory address |
| 606 | `0x8361e9` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x8361e9` | **CAST** | `(unique, 0x1000024e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x8361ec` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (const, 0x0, 2)` | Store value to memory address |
| 609 | `0x8361ec` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x8361ec` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 611 | `0x8361f0` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(unique, 0x1000027e, 4), (const, 0x5, 4)` | Integer addition |
| 612 | `0x8361f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 613 | `0x8361f0` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x8361f0` | **CAST** | `(unique, 0x1000027e, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 615 | `0x8361f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x8361f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000286, 4), (const, 0x20, 1)` | Store value to memory address |
| 617 | `0x8361f6` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x8361f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 619 | `0x8361f6` | **CAST** | `(unique, 0x10000286, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x8361fa` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(unique, 0x1000028a, 4), (const, 0x3, 4)` | Integer addition |
| 621 | `0x8361fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 622 | `0x8361fa` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x8361fa` | **CAST** | `(unique, 0x1000028a, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 624 | `0x8361fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x8361fe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 626 | `0x8361ff` | **BRANCH** | `` | `(ram, 0x8361cb, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **LOAD** | Load value from memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |
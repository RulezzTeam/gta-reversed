# P-code Listing: `FUN_0117aad0`

> **Function:** `FUN_0117aad0` | **Entry:** `0x117aad0` | **Total ops:** 622

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01171079` | `0x1171079` | — | [method.md](../FUN_01171079_0x1171079/method.md) | No |
| `FUN_01170e8c` | `0x1170e8c` | — | [method.md](../FUN_01170e8c_0x1170e8c/method.md) | No |
| `FUN_01167130` | `0x1167130` | — | [method.md](../FUN_01167130_0x1167130/method.md) | No |
| `FUN_011670e0` | `0x11670e0` | — | [method.md](../FUN_011670e0_0x11670e0/method.md) | No |
| `FUN_01178ac9` | `0x1178ac9` | — | [method.md](../FUN_01178ac9_0x1178ac9/method.md) | No |
| `?` | `0x176804c1` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined2 | undefined2 | — |
| uint | uint | — |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x117aae2` | **COPY** | `(unique, 0xa300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x117aaf5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x117aaf9` | **CBRANCH** | `` | `(ram, 0x117aba0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x117aaff` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x117ab09` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x117ab10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 6 | `0x117ab10` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x117ab13` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x117ab13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x117ab13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x117ab1a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x117ab1e` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x117ab1f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x117ab24, 4)` | Direct copy/assignment of a value |
| 13 | `0x117ab1f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1171079, 8)` | Direct function call |
| 14 | `0x117ab1f` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x117ab1f` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x117ab1f` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x117ab1f` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x117ab1f` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x117ab1f` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x117ab1f` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x117ab1f` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x117ab1f` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x117ab1f` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x117ab1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x117ab1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x117ab1f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x117ab1f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x117ab1f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x117ab1f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x117ab1f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x117ab1f` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x117ab2a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x117ab2f...` | Store value to memory address |
| 33 | `0x117ab2a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1170e8c, 8)` | Direct function call |
| 34 | `0x117ab2a` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x117ab2a` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x117ab2a` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x117ab2a` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x117ab2a` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x117ab2a` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x117ab2a` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x117ab2a` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x117ab2a` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x117ab2a` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x117ab2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x117ab2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x117ab2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x117ab2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x117ab2a` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x10000190, 4), (const, 0xc, 4)` | Integer addition |
| 49 | `0x117ab2a` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000198, 4), (const, 0xc, 4)` | Integer addition |
| 50 | `0x117ab2a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x117ab2a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x117ab2a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x117ab2a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x117ab2a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x117ab2a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x117ab2a` | **CAST** | `(unique, 0x10000190, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 57 | `0x117ab2a` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| 58 | `0x117ab2a` | **CAST** | `(unique, 0x10000198, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 59 | `0x117ab2a` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x117ab2f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80000001, 4)` | Bitwise AND |
| 61 | `0x117ab2f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100001a0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 62 | `0x117ab2f` | **CAST** | `(unique, 0x100001a0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x117ab34` | **CBRANCH** | `` | `(ram, 0x117ab3b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x117ab36` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 65 | `0x117ab37` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Bitwise OR |
| | | | | | |
| 66 | `0x117ab3a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 67 | `0x117ab3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x117ab3b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x117ab3d` | **CBRANCH** | `` | `(ram, 0x117ab62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x117ab45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 71 | `0x117ab45` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x117ab48` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 73 | `0x117ab48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x117ab48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x117ab4b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x117ab4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001bc, 4), (unique, 0x17...` | Store value to memory address |
| 77 | `0x117ab4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x117ab4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x117ab4b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x117ab4b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x117ab4b` | **CAST** | `(unique, 0x100001bc, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x117ab4f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x117ab4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c0, 4), (stack, 0xfff...` | Store value to memory address |
| 84 | `0x117ab4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x117ab4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x117ab4f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x117ab4f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x117ab4f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x117ab4f` | **CAST** | `(unique, 0x100001c0, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x117ab50` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x117ab50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c4, 4), (const, 0xf9, 4)` | Store value to memory address |
| 92 | `0x117ab50` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x117ab50` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x117ab50` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x117ab50` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x117ab50` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x117ab50` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x117ab50` | **CAST** | `(unique, 0x100001c4, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x117ab55` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x117ab55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c8, 4), (const, 0x117...` | Store value to memory address |
| 101 | `0x117ab55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1167130, 8)` | Direct function call |
| 102 | `0x117ab55` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x117ab55` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x117ab55` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x117ab55` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x117ab55` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x117ab55` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x117ab55` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x117ab55` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x117ab55` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x117ab55` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x117ab55` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x117ab55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x117ab55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x117ab55` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x117ab55` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x117ab55` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x117ab55` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x117ab55` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x117ab55` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x117ab55` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x117ab55` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x117ab55` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x117ab55` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x117ab55` | **CAST** | `(unique, 0x100001c8, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x117ab5d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x117ab60` | **BRANCH** | `` | `(ram, 0x117ab83, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x117ab65` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x117ab65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a4, 4), (stack, 0xfff...` | Store value to memory address |
| 130 | `0x117ab65` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x117ab65` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x117ab65` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x117ab65` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x117ab65` | **CAST** | `(unique, 0x100001a4, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x117ab6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 136 | `0x117ab6c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x117ab6f` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 138 | `0x117ab6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x117ab6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x117ab72` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x117ab72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ac, 4), (unique, 0x17...` | Store value to memory address |
| 142 | `0x117ab72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x117ab72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x117ab72` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x117ab72` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x117ab72` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x117ab72` | **CAST** | `(unique, 0x100001ac, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x117ab73` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x117ab73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b0, 4), (const, 0xaf, 4)` | Store value to memory address |
| 150 | `0x117ab73` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x117ab73` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x117ab73` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x117ab73` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x117ab73` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x117ab73` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x117ab73` | **CAST** | `(unique, 0x100001b0, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x117ab78` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x117ab78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b4, 4), (const, 0x117...` | Store value to memory address |
| 159 | `0x117ab78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11670e0, 8)` | Direct function call |
| 160 | `0x117ab78` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x117ab78` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x117ab78` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x117ab78` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x117ab78` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x117ab78` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x117ab78` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x117ab78` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x117ab78` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x117ab78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x117ab78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x117ab78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x117ab78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x117ab78` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x117ab78` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x117ab78` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x117ab78` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x117ab78` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x117ab78` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x117ab78` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x117ab78` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x117ab78` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x117ab78` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x117ab78` | **CAST** | `(unique, 0x100001b4, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x117ab80` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x117ab83` | **MULTIEQUAL** | `(register, 0x104, 2)` | `(register, 0x104, 2), (register, 0x104, 2)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x117ab83` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x117ab83` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x117ab83` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x117ab83` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x117ab83` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x117ab83` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x117ab83` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x117ab83` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x117ab83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x117ab83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x117ab83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x117ab83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x117ab83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x117ab83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x117ab83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x117ab86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 202 | `0x117ab8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 203 | `0x117ab8e` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x117ab94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 205 | `0x117ab96` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 206 | `0x117ab9c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 207 | `0x117ab9e` | **BRANCH** | `` | `(ram, 0x117abc0, 1)` | Unconditional jump to target address |
| | | | | | |
| 208 | `0x117aba6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 209 | `0x117aba6` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x117aba9` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 211 | `0x117aba9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x117aba9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x117abb0` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x117abb4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x117abb5` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x117abba, 4)` | Direct copy/assignment of a value |
| 216 | `0x117abb5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1178ac9, 8)` | Direct function call |
| 217 | `0x117abb5` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x117abb5` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x117abb5` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x117abb5` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x117abb5` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x117abb5` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x117abb5` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x117abb5` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x117abb5` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x117abb5` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x117abb5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x117abb5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x117abb5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x117abb5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x117abb5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x117abb5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x117abb5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x117abb5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x117abba` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x10000184, 4), (const, 0xc, 4)` | Integer addition |
| 236 | `0x117abba` | **CAST** | `(unique, 0x10000184, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 237 | `0x117abba` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x117abbd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x117abc0` | **MULTIEQUAL** | `(register, 0x10, 4)` | `(register, 0x10, 4), (register, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x117abc0` | **MULTIEQUAL** | `(register, 0x104, 2)` | `(register, 0x104, 2), (register, 0x104, 2)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x117abc0` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x117abc0` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x117abc0` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x117abc0` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x117abc0` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x117abc0` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x117abc0` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x117abc0` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x117abc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x117abc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x117abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x117abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x117abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x117abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x117abc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 256 | `0x117abc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 257 | `0x117abc6` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x117abcc` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 259 | `0x117abcc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 260 | `0x117abcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x117abd5` | **LOAD** | `(unique, 0x100001d0, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 262 | `0x117abd5` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 263 | `0x117abd5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x117abd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 265 | `0x117abda` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Left bit shift |
| | | | | | |
| 266 | `0x117abdd` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 267 | `0x117abe0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 268 | `0x117abe9` | **LOAD** | `(unique, 0x100001d4, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 269 | `0x117abe9` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 270 | `0x117abe9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x117abef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 272 | `0x117abf1` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 273 | `0x117abf4` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| 274 | `0x117abf4` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100001d8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 275 | `0x117abf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 276 | `0x117abf4` | **INT_OR** | `(unique, 0x49800, 4)` | `(unique, 0x1000007f, 4), (register, 0x4, 4)` | Bitwise OR |
| 277 | `0x117abf4` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 278 | `0x117abf4` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 279 | `0x117abf4` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 280 | `0x117abf4` | **INT_AND** | `(unique, 0x1000007f, 4)` | `(unique, 0x17200, 4), (const, 0xfc, 4)` | Bitwise AND |
| 281 | `0x117abf4` | **CAST** | `(unique, 0x100001d8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x117abfc` | **LOAD** | `(unique, 0x100001dc, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 283 | `0x117abfc` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 284 | `0x117abfc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x117abff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 286 | `0x117ac0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e0, 4), (register, 0x...` | Store value to memory address |
| 287 | `0x117ac0a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x117ac0a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x117ac0a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 290 | `0x117ac0a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 291 | `0x117ac0a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 292 | `0x117ac0a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x117ac0a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x117ac0a` | **CAST** | `(unique, 0x100001e0, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x117ac0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e4, 4), (register, 0x...` | Store value to memory address |
| 296 | `0x117ac0b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x117ac0b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x117ac0b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 299 | `0x117ac0b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 300 | `0x117ac0b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x117ac0b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x117ac0b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x117ac0b` | **CAST** | `(unique, 0x100001e4, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x117ac0c` | **LOAD** | `(register, 0x104, 2)` | `(const, 0x1a1, 4), (unique, 0x100001e8, 4)` | Load value from memory address |
| 305 | `0x117ac0c` | **CAST** | `(unique, 0x100001e8, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x117ac0d` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 307 | `0x117ac0d` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 308 | `0x117ac0d` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 309 | `0x117ac0d` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 310 | `0x117ac0d` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 311 | `0x117ac0d` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 312 | `0x117ac0d` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44900, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 313 | `0x117ac0d` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 314 | `0x117ac0d` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 315 | `0x117ac0d` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 316 | `0x117ac0d` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 317 | `0x117ac0d` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 318 | `0x117ac0d` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 319 | `0x117ac0d` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 320 | `0x117ac0d` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 321 | `0x117ac0d` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 322 | `0x117ac0d` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 323 | `0x117ac0d` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 324 | `0x117ac0d` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 325 | `0x117ac0d` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 326 | `0x117ac0d` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 327 | `0x117ac0d` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 328 | `0x117ac0d` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 329 | `0x117ac0d` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 330 | `0x117ac0d` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 331 | `0x117ac0d` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 332 | `0x117ac0d` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 333 | `0x117ac0d` | **INT_OR** | `(unique, 0x47100, 4)` | `(unique, 0x46900, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 334 | `0x117ac0d` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 335 | `0x117ac0d` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 336 | `0x117ac0d` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 337 | `0x117ac0d` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 338 | `0x117ac0d` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 339 | `0x117ac0d` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 340 | `0x117ac0d` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 341 | `0x117ac0d` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 342 | `0x117ac0d` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 343 | `0x117ac0d` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 344 | `0x117ac0d` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 345 | `0x117ac0d` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 346 | `0x117ac0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ec, 4), (register, 0x...` | Store value to memory address |
| 347 | `0x117ac0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x117ac0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x117ac0d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 350 | `0x117ac0d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 351 | `0x117ac0d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x117ac0d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x117ac0d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x117ac0d` | **CAST** | `(unique, 0x100001ec, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x117ac1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000204, 4), (const, 0x117...` | Store value to memory address |
| 356 | `0x117ac1f` | **CALL** | `` | `(ram, 0x176804c1, 8)` | Direct function call |
| 357 | `0x117ac1f` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x117ac1f` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x117ac1f` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x117ac1f` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x117ac1f` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x117ac1f` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x117ac1f` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x117ac1f` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x117ac1f` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x117ac1f` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x117ac1f` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x117ac1f` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x117ac1f` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x117ac1f` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x117ac1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x117ac1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x117ac1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x117ac1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x117ac1f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 376 | `0x117ac1f` | **PTRADD** | `(unique, 0x10000200, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 377 | `0x117ac1f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x117ac1f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x117ac1f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x117ac1f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x117ac1f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x117ac1f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x117ac1f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x117ac1f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x117ac1f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x117ac1f` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| 387 | `0x117ac1f` | **CAST** | `(unique, 0x10000204, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x117ac20` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (unique, 0x100001f0, 4)` | Load value from memory address |
| 389 | `0x117ac20` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x280, 4), (const, 0x4000, 4)` | Bitwise AND |
| 390 | `0x117ac20` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 391 | `0x117ac20` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x280, 4), (const, 0x800, 4)` | Bitwise AND |
| 392 | `0x117ac20` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 393 | `0x117ac20` | **INT_AND** | `(unique, 0x43300, 4)` | `(register, 0x280, 4), (const, 0x400, 4)` | Bitwise AND |
| 394 | `0x117ac20` | **INT_NOTEQUAL** | `(register, 0x20a, 1)` | `(unique, 0x43300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 395 | `0x117ac20` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Bitwise AND |
| 396 | `0x117ac20` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 397 | `0x117ac20` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x280, 4), (const, 0x100, 4)` | Bitwise AND |
| 398 | `0x117ac20` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 399 | `0x117ac20` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x280, 4), (const, 0x80, 4)` | Bitwise AND |
| 400 | `0x117ac20` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 401 | `0x117ac20` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x280, 4), (const, 0x40, 4)` | Bitwise AND |
| 402 | `0x117ac20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 403 | `0x117ac20` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x280, 4), (const, 0x10, 4)` | Bitwise AND |
| 404 | `0x117ac20` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 405 | `0x117ac20` | **INT_AND** | `(unique, 0x43f00, 4)` | `(register, 0x280, 4), (const, 0x4, 4)` | Bitwise AND |
| 406 | `0x117ac20` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x43f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 407 | `0x117ac20` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x280, 4), (const, 0x1, 4)` | Bitwise AND |
| 408 | `0x117ac20` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 409 | `0x117ac20` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise AND |
| 410 | `0x117ac20` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 411 | `0x117ac20` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x280, 4), (const, 0x40000, 4)` | Bitwise AND |
| 412 | `0x117ac20` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 413 | `0x117ac20` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 414 | `0x117ac20` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 415 | `0x117ac20` | **CAST** | `(unique, 0x100001f0, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x117ac21` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (unique, 0x100001f4, 4)` | Load value from memory address |
| 417 | `0x117ac21` | **CAST** | `(unique, 0x100001f4, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x117ac22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f8, 4), (unique, 0x87...` | Store value to memory address |
| 419 | `0x117ac22` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x117ac22` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x117ac22` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x117ac22` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x117ac22` | **CAST** | `(unique, 0x100001f8, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x117ac23` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 425 | `0x117ac23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001fc, 4), (register, 0x...` | Store value to memory address |
| 426 | `0x117ac23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x117ac23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x117ac23` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x117ac23` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x117ac23` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x117ac23` | **CAST** | `(unique, 0x100001fc, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x117ac24` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 433 | `0x117ac25` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 434 | `0x117ac25` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 435 | `0x117ac25` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 436 | `0x117ac25` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 437 | `0x117ac25` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 438 | `0x117ac25` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 439 | `0x117ac25` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 440 | `0x117ac25` | **INT_ZEXT** | `(unique, 0x44f00, 4)` | `(register, 0x20a, 1)` | Zero-extend integer to a larger bit-width |
| 441 | `0x117ac25` | **INT_MULT** | `(unique, 0x45000, 4)` | `(unique, 0x44f00, 4), (const, 0x400, 4)` | Integer multiplication |
| 442 | `0x117ac25` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (unique, 0x45000, 4)` | Bitwise OR |
| 443 | `0x117ac25` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 444 | `0x117ac25` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 445 | `0x117ac25` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 446 | `0x117ac25` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 447 | `0x117ac25` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 448 | `0x117ac25` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 449 | `0x117ac25` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 450 | `0x117ac25` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 451 | `0x117ac25` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 452 | `0x117ac25` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 453 | `0x117ac25` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 454 | `0x117ac25` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 455 | `0x117ac25` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 456 | `0x117ac25` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 457 | `0x117ac25` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 458 | `0x117ac25` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 459 | `0x117ac25` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 460 | `0x117ac25` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 461 | `0x117ac25` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 462 | `0x117ac25` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 463 | `0x117ac25` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 464 | `0x117ac25` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 465 | `0x117ac25` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 466 | `0x117ac25` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 467 | `0x117ac25` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 468 | `0x117ac25` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 469 | `0x117ac25` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 470 | `0x117ac25` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 471 | `0x117ac25` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 472 | `0x117ac25` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 473 | `0x117ac25` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 474 | `0x117ac25` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 475 | `0x117ac25` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 476 | `0x117ac25` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 477 | `0x117ac25` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 478 | `0x117ac25` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 479 | `0x117ac25` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 480 | `0x117ac25` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 481 | `0x117ac25` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 482 | `0x117ac25` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 483 | `0x117ac25` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 484 | `0x117ac25` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 485 | `0x117ac25` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 486 | `0x117ac25` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| | | | | | |
| 487 | `0x117ac38` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 488 | `0x117ac38` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x280, 4), (const, 0x4000, 4)` | Bitwise AND |
| 489 | `0x117ac38` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 490 | `0x117ac38` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x280, 4), (const, 0x800, 4)` | Bitwise AND |
| 491 | `0x117ac38` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 492 | `0x117ac38` | **INT_AND** | `(unique, 0x43300, 4)` | `(register, 0x280, 4), (const, 0x400, 4)` | Bitwise AND |
| 493 | `0x117ac38` | **INT_NOTEQUAL** | `(register, 0x20a, 1)` | `(unique, 0x43300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 494 | `0x117ac38` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Bitwise AND |
| 495 | `0x117ac38` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 496 | `0x117ac38` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x280, 4), (const, 0x100, 4)` | Bitwise AND |
| 497 | `0x117ac38` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 498 | `0x117ac38` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x280, 4), (const, 0x80, 4)` | Bitwise AND |
| 499 | `0x117ac38` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 500 | `0x117ac38` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x280, 4), (const, 0x40, 4)` | Bitwise AND |
| 501 | `0x117ac38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 502 | `0x117ac38` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x280, 4), (const, 0x10, 4)` | Bitwise AND |
| 503 | `0x117ac38` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 504 | `0x117ac38` | **INT_AND** | `(unique, 0x43f00, 4)` | `(register, 0x280, 4), (const, 0x4, 4)` | Bitwise AND |
| 505 | `0x117ac38` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x43f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 506 | `0x117ac38` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x280, 4), (const, 0x1, 4)` | Bitwise AND |
| 507 | `0x117ac38` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 508 | `0x117ac38` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise AND |
| 509 | `0x117ac38` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 510 | `0x117ac38` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x280, 4), (const, 0x40000, 4)` | Bitwise AND |
| 511 | `0x117ac38` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 512 | `0x117ac39` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 513 | `0x117ac3a` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(register, 0x20d, 1)` | Zero-extend integer to a larger bit-width |
| 514 | `0x117ac3a` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 515 | `0x117ac3a` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 516 | `0x117ac3a` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 517 | `0x117ac3a` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 518 | `0x117ac3a` | **INT_ZEXT** | `(unique, 0x44f00, 4)` | `(register, 0x20a, 1)` | Zero-extend integer to a larger bit-width |
| 519 | `0x117ac3a` | **INT_MULT** | `(unique, 0x45000, 4)` | `(unique, 0x44f00, 4), (const, 0x400, 4)` | Integer multiplication |
| 520 | `0x117ac3a` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (unique, 0x45000, 4)` | Bitwise OR |
| 521 | `0x117ac3a` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(register, 0x209, 1)` | Zero-extend integer to a larger bit-width |
| 522 | `0x117ac3a` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 523 | `0x117ac3a` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 524 | `0x117ac3a` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(register, 0x208, 1)` | Zero-extend integer to a larger bit-width |
| 525 | `0x117ac3a` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 526 | `0x117ac3a` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 527 | `0x117ac3a` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 528 | `0x117ac3a` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 529 | `0x117ac3a` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 530 | `0x117ac3a` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 531 | `0x117ac3a` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 532 | `0x117ac3a` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 533 | `0x117ac3a` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(register, 0x204, 1)` | Zero-extend integer to a larger bit-width |
| 534 | `0x117ac3a` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 535 | `0x117ac3a` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 536 | `0x117ac3a` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 537 | `0x117ac3a` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 538 | `0x117ac3a` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 539 | `0x117ac3a` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 540 | `0x117ac3a` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 541 | `0x117ac3a` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(register, 0x214, 1)` | Zero-extend integer to a larger bit-width |
| 542 | `0x117ac3a` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 543 | `0x117ac3a` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 544 | `0x117ac3a` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(register, 0x211, 1)` | Zero-extend integer to a larger bit-width |
| 545 | `0x117ac3a` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 546 | `0x117ac3a` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47100, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 547 | `0x117ac3a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| 548 | `0x117ac3a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 549 | `0x117ac3e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x6a7a35d...` | Store value to memory address |
| | | | | | |
| 550 | `0x117ac46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0x10036, 4)` | Store value to memory address |
| 551 | `0x117ac46` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 552 | `0x117ac4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 553 | `0x117ac4e` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 554 | `0x117ac52` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x117ac0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 555 | `0x117ac57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 556 | `0x117ac57` | **INT_RIGHT** | `(unique, 0xa0700, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 557 | `0x117ac57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 558 | `0x117ac57` | **INT_LEFT** | `(unique, 0xa0900, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Left bit shift |
| 559 | `0x117ac57` | **INT_OR** | `(unique, 0x17200, 4)` | `(unique, 0xa0700, 4), (unique, 0xa0900, 4)` | Bitwise OR |
| 560 | `0x117ac57` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 561 | `0x117ac5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0x18, 4)` | Store value to memory address |
| 562 | `0x117ac5d` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 563 | `0x117ac61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 564 | `0x117ac61` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 565 | `0x117ac65` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 566 | `0x117ac65` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer addition |
| 567 | `0x117ac65` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 568 | `0x117ac6b` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 569 | `0x117ac6e` | **LOAD** | `(unique, 0x10000174, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 570 | `0x117ac6e` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 571 | `0x117ac6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000208, 4), (unique, 0xa2...` | Store value to memory address |
| 572 | `0x117ac6e` | **LOAD** | `(unique, 0x10000178, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 573 | `0x117ac6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 574 | `0x117ac6e` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 575 | `0x117ac6e` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x10000174, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 576 | `0x117ac6e` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x10000178, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 577 | `0x117ac6e` | **CAST** | `(unique, 0x10000208, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x117ac73` | **CBRANCH** | `` | `(ram, 0x117ac61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 579 | `0x117ac75` | **LOAD** | `(unique, 0x1000017c, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 580 | `0x117ac75` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 581 | `0x117ac75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000020c, 4), (unique, 0xa1...` | Store value to memory address |
| 582 | `0x117ac75` | **SUBPIECE** | `(unique, 0xa100, 1)` | `(unique, 0x1000017c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 583 | `0x117ac75` | **CAST** | `(unique, 0x1000020c, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x117ac7a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 585 | `0x117ac7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 586 | `0x117ac7c` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 587 | `0x117ac83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 588 | `0x117ac87` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 589 | `0x117ac8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 590 | `0x117ac8f` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x117ac9b` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 592 | `0x117ac9b` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x280, 4), (const, 0x1, 4)` | Bitwise AND |
| 593 | `0x117ac9b` | **INT_EQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 594 | `0x117ac9b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 595 | `0x117ac9b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 596 | `0x117ac9b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 597 | `0x117ac9b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 598 | `0x117ac9b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 599 | `0x117ac9b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 600 | `0x117ac9b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 601 | `0x117ac9b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 602 | `0x117ac9c` | **CBRANCH** | `` | `(ram, 0x117acae, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x117ac9e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 604 | `0x117ac9e` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100000fa, 4), (unique, 0xa300, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 605 | `0x117ac9e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x100002...` | Store value to memory address |
| 606 | `0x117ac9e` | **PTRSUB** | `(unique, 0x100000fa, 4)` | `(const, 0x0, 4), (const, 0x10bfcde, 4)` | Pointer subtraction or struct field offset access |
| 607 | `0x117ac9e` | **CAST** | `(unique, 0x10000210, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x117aca5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 609 | `0x117aca5` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xb9ac3, 4)` | Integer addition |
| 610 | `0x117aca5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 611 | `0x117aca8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 612 | `0x117acae` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 613 | `0x117acae` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100000fe, 4), (unique, 0xa300, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 614 | `0x117acae` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x100002...` | Store value to memory address |
| 615 | `0x117acae` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 616 | `0x117acae` | **PTRSUB** | `(unique, 0x100000fe, 4)` | `(const, 0x0, 4), (const, 0x10f8af3, 4)` | Pointer subtraction or struct field offset access |
| 617 | `0x117acae` | **CAST** | `(unique, 0x10000214, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x117acb5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 619 | `0x117acb5` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x80cc3, 4)` | Integer addition |
| 620 | `0x117acb5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 621 | `0x117acb8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_LEFT** | Left bit shift |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |
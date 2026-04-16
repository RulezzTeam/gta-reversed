# P-code Listing: `FUN_0117a8b0`

> **Function:** `FUN_0117a8b0` | **Entry:** `0x117a8b0` | **Total ops:** 727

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
| `?` | `0x176802a1` | — | — | No |
| `?` | `0x84b402b9` | — | — | No |
| `?` | `(const, 0x1, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined6 | undefined6 | — |
| int * | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| char | char | — |
| undefined2 | undefined2 | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x117a8c2` | **COPY** | `(unique, 0xa300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x117a8d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x117a8d9` | **CBRANCH** | `` | `(ram, 0x117a980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x117a8df` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x117a8e9` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x117a8f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 6 | `0x117a8f0` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x117a8f3` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x117a8f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x117a8f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x117a8fa` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x117a8fe` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x117a8ff` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x117a904, 4)` | Direct copy/assignment of a value |
| 13 | `0x117a8ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1171079, 8)` | Direct function call |
| 14 | `0x117a8ff` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x117a8ff` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x117a8ff` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x117a8ff` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x117a8ff` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x117a8ff` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x117a8ff` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x117a8ff` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x117a8ff` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x117a8ff` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x117a8ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x117a8ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x117a8ff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x117a8ff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x117a8ff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x117a8ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x117a8ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x117a8ff` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x117a90a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x117a90f...` | Store value to memory address |
| 33 | `0x117a90a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1170e8c, 8)` | Direct function call |
| 34 | `0x117a90a` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x117a90a` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x117a90a` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x117a90a` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x117a90a` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x117a90a` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x117a90a` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x117a90a` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x117a90a` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x117a90a` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x117a90a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x117a90a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x117a90a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x117a90a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x117a90a` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x10000160, 4), (const, 0xc, 4)` | Integer addition |
| 49 | `0x117a90a` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000168, 4), (const, 0xc, 4)` | Integer addition |
| 50 | `0x117a90a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x117a90a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x117a90a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x117a90a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x117a90a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x117a90a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x117a90a` | **CAST** | `(unique, 0x10000160, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 57 | `0x117a90a` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| 58 | `0x117a90a` | **CAST** | `(unique, 0x10000168, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 59 | `0x117a90a` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x117a90f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80000001, 4)` | Bitwise AND |
| 61 | `0x117a90f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000170, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 62 | `0x117a90f` | **CAST** | `(unique, 0x10000170, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x117a914` | **CBRANCH** | `` | `(ram, 0x117a91b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x117a916` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 65 | `0x117a917` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Bitwise OR |
| | | | | | |
| 66 | `0x117a91a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 67 | `0x117a91b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x117a91b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x117a91d` | **CBRANCH** | `` | `(ram, 0x117a942, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x117a925` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 71 | `0x117a925` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x117a928` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 73 | `0x117a928` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x117a928` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x117a92b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x117a92b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000018c, 4), (unique, 0x17...` | Store value to memory address |
| 77 | `0x117a92b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x117a92b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x117a92b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x117a92b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x117a92b` | **CAST** | `(unique, 0x1000018c, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x117a92f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x117a92f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000190, 4), (stack, 0xfff...` | Store value to memory address |
| 84 | `0x117a92f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x117a92f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x117a92f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x117a92f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x117a92f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x117a92f` | **CAST** | `(unique, 0x10000190, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x117a930` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x117a930` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000194, 4), (const, 0xf9, 4)` | Store value to memory address |
| 92 | `0x117a930` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x117a930` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x117a930` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x117a930` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x117a930` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x117a930` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x117a930` | **CAST** | `(unique, 0x10000194, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x117a935` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x117a935` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000198, 4), (const, 0x117...` | Store value to memory address |
| 101 | `0x117a935` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1167130, 8)` | Direct function call |
| 102 | `0x117a935` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x117a935` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x117a935` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x117a935` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x117a935` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x117a935` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x117a935` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x117a935` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x117a935` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x117a935` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x117a935` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x117a935` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x117a935` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x117a935` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x117a935` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x117a935` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x117a935` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x117a935` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x117a935` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x117a935` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x117a935` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x117a935` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x117a935` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x117a935` | **CAST** | `(unique, 0x10000198, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x117a93d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x117a940` | **BRANCH** | `` | `(ram, 0x117a963, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x117a945` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x117a945` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000174, 4), (stack, 0xfff...` | Store value to memory address |
| 130 | `0x117a945` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x117a945` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x117a945` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x117a945` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x117a945` | **CAST** | `(unique, 0x10000174, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x117a94c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 136 | `0x117a94c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x117a94f` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 138 | `0x117a94f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x117a94f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x117a952` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x117a952` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017c, 4), (unique, 0x17...` | Store value to memory address |
| 142 | `0x117a952` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x117a952` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x117a952` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x117a952` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x117a952` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x117a952` | **CAST** | `(unique, 0x1000017c, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x117a953` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x117a953` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000180, 4), (const, 0xaf, 4)` | Store value to memory address |
| 150 | `0x117a953` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x117a953` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x117a953` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x117a953` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x117a953` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x117a953` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x117a953` | **CAST** | `(unique, 0x10000180, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x117a958` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x117a958` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000184, 4), (const, 0x117...` | Store value to memory address |
| 159 | `0x117a958` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11670e0, 8)` | Direct function call |
| 160 | `0x117a958` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x117a958` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x117a958` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x117a958` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x117a958` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x117a958` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x117a958` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x117a958` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x117a958` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x117a958` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x117a958` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x117a958` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x117a958` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x117a958` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x117a958` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x117a958` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x117a958` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x117a958` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x117a958` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x117a958` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x117a958` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x117a958` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x117a958` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x117a958` | **CAST** | `(unique, 0x10000184, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x117a960` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x117a963` | **MULTIEQUAL** | `(register, 0x104, 2)` | `(register, 0x104, 2), (register, 0x104, 2)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x117a963` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x117a963` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x117a963` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x117a963` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x117a963` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x117a963` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x117a963` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x117a963` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x117a963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x117a963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x117a963` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x117a963` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x117a963` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x117a963` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x117a963` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x117a966` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 202 | `0x117a96e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 203 | `0x117a96e` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x117a974` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 205 | `0x117a976` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 206 | `0x117a97c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 207 | `0x117a97e` | **BRANCH** | `` | `(ram, 0x117a9a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 208 | `0x117a986` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 209 | `0x117a986` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x117a989` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 211 | `0x117a989` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x117a989` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x117a990` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x117a994` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x117a995` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x117a99a, 4)` | Direct copy/assignment of a value |
| 216 | `0x117a995` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1178ac9, 8)` | Direct function call |
| 217 | `0x117a995` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x117a995` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x117a995` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x117a995` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x117a995` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x117a995` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x117a995` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x117a995` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x117a995` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x117a995` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x117a995` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x117a995` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x117a995` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x117a995` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x117a995` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x117a995` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x117a995` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x117a995` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x117a99a` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x10000154, 4), (const, 0xc, 4)` | Integer addition |
| 236 | `0x117a99a` | **CAST** | `(unique, 0x10000154, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 237 | `0x117a99a` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x117a99d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x117a9a0` | **MULTIEQUAL** | `(register, 0x10, 4)` | `(register, 0x10, 4), (register, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x117a9a0` | **MULTIEQUAL** | `(register, 0x104, 2)` | `(register, 0x104, 2), (register, 0x104, 2)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x117a9a0` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x117a9a0` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x117a9a0` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x117a9a0` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x117a9a0` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x117a9a0` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x117a9a0` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x117a9a0` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x117a9a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x117a9a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x117a9a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x117a9a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x117a9a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x117a9a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x117a9a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 256 | `0x117a9a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 257 | `0x117a9a6` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x117a9ac` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 259 | `0x117a9ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 260 | `0x117a9ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x117a9b5` | **LOAD** | `(unique, 0x100001a0, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 262 | `0x117a9b5` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 263 | `0x117a9b5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x117a9b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 265 | `0x117a9ba` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Left bit shift |
| | | | | | |
| 266 | `0x117a9bd` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 267 | `0x117a9c0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 268 | `0x117a9c9` | **LOAD** | `(unique, 0x100001a4, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 269 | `0x117a9c9` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 270 | `0x117a9c9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x117a9cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 272 | `0x117a9d1` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 273 | `0x117a9d4` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| 274 | `0x117a9d4` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100001a8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 275 | `0x117a9d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 276 | `0x117a9d4` | **INT_OR** | `(unique, 0x49800, 4)` | `(unique, 0x1000007f, 4), (register, 0x4, 4)` | Bitwise OR |
| 277 | `0x117a9d4` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 278 | `0x117a9d4` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 279 | `0x117a9d4` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 280 | `0x117a9d4` | **INT_AND** | `(unique, 0x1000007f, 4)` | `(unique, 0x17200, 4), (const, 0xfc, 4)` | Bitwise AND |
| 281 | `0x117a9d4` | **CAST** | `(unique, 0x100001a8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x117a9dc` | **LOAD** | `(unique, 0x100001ac, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 283 | `0x117a9dc` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 284 | `0x117a9dc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x117a9df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 286 | `0x117a9ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b0, 4), (register, 0x...` | Store value to memory address |
| 287 | `0x117a9ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x117a9ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x117a9ea` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 290 | `0x117a9ea` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 291 | `0x117a9ea` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 292 | `0x117a9ea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x117a9ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x117a9ea` | **CAST** | `(unique, 0x100001b0, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x117a9eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b4, 4), (register, 0x...` | Store value to memory address |
| 296 | `0x117a9eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x117a9eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x117a9eb` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 299 | `0x117a9eb` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 300 | `0x117a9eb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x117a9eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x117a9eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x117a9eb` | **CAST** | `(unique, 0x100001b4, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x117a9ec` | **LOAD** | `(register, 0x104, 2)` | `(const, 0x1a1, 4), (unique, 0x100001b8, 4)` | Load value from memory address |
| 305 | `0x117a9ec` | **CAST** | `(unique, 0x100001b8, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x117a9ed` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 307 | `0x117a9ed` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 308 | `0x117a9ed` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 309 | `0x117a9ed` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 310 | `0x117a9ed` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 311 | `0x117a9ed` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 312 | `0x117a9ed` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44900, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 313 | `0x117a9ed` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 314 | `0x117a9ed` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 315 | `0x117a9ed` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 316 | `0x117a9ed` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 317 | `0x117a9ed` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 318 | `0x117a9ed` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 319 | `0x117a9ed` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 320 | `0x117a9ed` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 321 | `0x117a9ed` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 322 | `0x117a9ed` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 323 | `0x117a9ed` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 324 | `0x117a9ed` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 325 | `0x117a9ed` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 326 | `0x117a9ed` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 327 | `0x117a9ed` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 328 | `0x117a9ed` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 329 | `0x117a9ed` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 330 | `0x117a9ed` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 331 | `0x117a9ed` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 332 | `0x117a9ed` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 333 | `0x117a9ed` | **INT_OR** | `(unique, 0x47100, 4)` | `(unique, 0x46900, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 334 | `0x117a9ed` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 335 | `0x117a9ed` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 336 | `0x117a9ed` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 337 | `0x117a9ed` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 338 | `0x117a9ed` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 339 | `0x117a9ed` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 340 | `0x117a9ed` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 341 | `0x117a9ed` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 342 | `0x117a9ed` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 343 | `0x117a9ed` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 344 | `0x117a9ed` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 345 | `0x117a9ed` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 346 | `0x117a9ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001bc, 4), (register, 0x...` | Store value to memory address |
| 347 | `0x117a9ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x117a9ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x117a9ed` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 350 | `0x117a9ed` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 351 | `0x117a9ed` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x117a9ed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x117a9ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x117a9ed` | **CAST** | `(unique, 0x100001bc, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x117a9ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001d4, 4), (const, 0x117...` | Store value to memory address |
| 356 | `0x117a9ff` | **CALL** | `` | `(ram, 0x176802a1, 8)` | Direct function call |
| 357 | `0x117a9ff` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x117a9ff` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x117a9ff` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x117a9ff` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x117a9ff` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x117a9ff` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x117a9ff` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x117a9ff` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x117a9ff` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x117a9ff` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x117a9ff` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x117a9ff` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x117a9ff` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x117a9ff` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x117a9ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x117a9ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x117a9ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x117a9ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x117a9ff` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 376 | `0x117a9ff` | **PTRADD** | `(unique, 0x100001d0, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 377 | `0x117a9ff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x117a9ff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x117a9ff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x117a9ff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x117a9ff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x117a9ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x117a9ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x117a9ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x117a9ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x117a9ff` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| 387 | `0x117a9ff` | **CAST** | `(unique, 0x100001d4, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x117aa00` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (unique, 0x100001c0, 4)` | Load value from memory address |
| 389 | `0x117aa00` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x280, 4), (const, 0x4000, 4)` | Bitwise AND |
| 390 | `0x117aa00` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 391 | `0x117aa00` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x280, 4), (const, 0x800, 4)` | Bitwise AND |
| 392 | `0x117aa00` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 393 | `0x117aa00` | **INT_AND** | `(unique, 0x43300, 4)` | `(register, 0x280, 4), (const, 0x400, 4)` | Bitwise AND |
| 394 | `0x117aa00` | **INT_NOTEQUAL** | `(register, 0x20a, 1)` | `(unique, 0x43300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 395 | `0x117aa00` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Bitwise AND |
| 396 | `0x117aa00` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 397 | `0x117aa00` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x280, 4), (const, 0x100, 4)` | Bitwise AND |
| 398 | `0x117aa00` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 399 | `0x117aa00` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x280, 4), (const, 0x80, 4)` | Bitwise AND |
| 400 | `0x117aa00` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 401 | `0x117aa00` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x280, 4), (const, 0x40, 4)` | Bitwise AND |
| 402 | `0x117aa00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 403 | `0x117aa00` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x280, 4), (const, 0x10, 4)` | Bitwise AND |
| 404 | `0x117aa00` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 405 | `0x117aa00` | **INT_AND** | `(unique, 0x43f00, 4)` | `(register, 0x280, 4), (const, 0x4, 4)` | Bitwise AND |
| 406 | `0x117aa00` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x43f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 407 | `0x117aa00` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x280, 4), (const, 0x1, 4)` | Bitwise AND |
| 408 | `0x117aa00` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 409 | `0x117aa00` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise AND |
| 410 | `0x117aa00` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 411 | `0x117aa00` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x280, 4), (const, 0x40000, 4)` | Bitwise AND |
| 412 | `0x117aa00` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 413 | `0x117aa00` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 414 | `0x117aa00` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 415 | `0x117aa00` | **CAST** | `(unique, 0x100001c0, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x117aa01` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (unique, 0x100001c4, 4)` | Load value from memory address |
| 417 | `0x117aa01` | **CAST** | `(unique, 0x100001c4, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x117aa02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c8, 4), (unique, 0x87...` | Store value to memory address |
| 419 | `0x117aa02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x117aa02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x117aa02` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x117aa02` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x117aa02` | **CAST** | `(unique, 0x100001c8, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x117aa03` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 425 | `0x117aa03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001cc, 4), (register, 0x...` | Store value to memory address |
| 426 | `0x117aa03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x117aa03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x117aa03` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x117aa03` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x117aa03` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x117aa03` | **CAST** | `(unique, 0x100001cc, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x117aa05` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 433 | `0x117aa05` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 434 | `0x117aa05` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 435 | `0x117aa05` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 436 | `0x117aa05` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 437 | `0x117aa05` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 438 | `0x117aa05` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 439 | `0x117aa05` | **INT_ZEXT** | `(unique, 0x44f00, 4)` | `(register, 0x20a, 1)` | Zero-extend integer to a larger bit-width |
| 440 | `0x117aa05` | **INT_MULT** | `(unique, 0x45000, 4)` | `(unique, 0x44f00, 4), (const, 0x400, 4)` | Integer multiplication |
| 441 | `0x117aa05` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (unique, 0x45000, 4)` | Bitwise OR |
| 442 | `0x117aa05` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 443 | `0x117aa05` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 444 | `0x117aa05` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 445 | `0x117aa05` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 446 | `0x117aa05` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 447 | `0x117aa05` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 448 | `0x117aa05` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 449 | `0x117aa05` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 450 | `0x117aa05` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 451 | `0x117aa05` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 452 | `0x117aa05` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 453 | `0x117aa05` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 454 | `0x117aa05` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 455 | `0x117aa05` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 456 | `0x117aa05` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 457 | `0x117aa05` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 458 | `0x117aa05` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 459 | `0x117aa05` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 460 | `0x117aa05` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 461 | `0x117aa05` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 462 | `0x117aa05` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 463 | `0x117aa05` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 464 | `0x117aa05` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 465 | `0x117aa05` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 466 | `0x117aa05` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 467 | `0x117aa05` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 468 | `0x117aa05` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 469 | `0x117aa05` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 470 | `0x117aa05` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 471 | `0x117aa05` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 472 | `0x117aa05` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 473 | `0x117aa05` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 474 | `0x117aa05` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 475 | `0x117aa05` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 476 | `0x117aa05` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 477 | `0x117aa05` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 478 | `0x117aa05` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 479 | `0x117aa05` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 480 | `0x117aa05` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 481 | `0x117aa05` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 482 | `0x117aa05` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 483 | `0x117aa05` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 484 | `0x117aa05` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 485 | `0x117aa05` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| 486 | `0x117aa05` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x117aa05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x117aa05` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x117aa05` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x117aa05` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x117aa05` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 492 | `0x117aa17` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x117aa1c...` | Store value to memory address |
| 493 | `0x117aa17` | **CALL** | `(VARIABLE, 0x0, 6)` | `(ram, 0x84b402b9, 8)` | Direct function call |
| 494 | `0x117aa17` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x117aa17` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x117aa17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x117aa17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x117aa17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x117aa17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x117aa17` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x117aa17` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x117aa17` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x117aa17` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x117aa17` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x117aa17` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x117aa17` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x117aa17` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x117aa17` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x117aa17` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x117aa17` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x10000144, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 511 | `0x117aa17` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 512 | `0x117aa17` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 513 | `0x117aa17` | **INT_RIGHT** | `(unique, 0x10000144, 6)` | `(unique, 0x100001d8, 6), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 514 | `0x117aa17` | **CAST** | `(unique, 0x100001d8, 6)` | `(VARIABLE, 0x0, 6)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x117aa18` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 516 | `0x117aa18` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x280, 4), (const, 0x4000, 4)` | Bitwise AND |
| 517 | `0x117aa18` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 518 | `0x117aa18` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x280, 4), (const, 0x800, 4)` | Bitwise AND |
| 519 | `0x117aa18` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 520 | `0x117aa18` | **INT_AND** | `(unique, 0x43300, 4)` | `(register, 0x280, 4), (const, 0x400, 4)` | Bitwise AND |
| 521 | `0x117aa18` | **INT_NOTEQUAL** | `(register, 0x20a, 1)` | `(unique, 0x43300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 522 | `0x117aa18` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Bitwise AND |
| 523 | `0x117aa18` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 524 | `0x117aa18` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x280, 4), (const, 0x100, 4)` | Bitwise AND |
| 525 | `0x117aa18` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 526 | `0x117aa18` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x280, 4), (const, 0x80, 4)` | Bitwise AND |
| 527 | `0x117aa18` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 528 | `0x117aa18` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x280, 4), (const, 0x40, 4)` | Bitwise AND |
| 529 | `0x117aa18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 530 | `0x117aa18` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x280, 4), (const, 0x10, 4)` | Bitwise AND |
| 531 | `0x117aa18` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 532 | `0x117aa18` | **INT_AND** | `(unique, 0x43f00, 4)` | `(register, 0x280, 4), (const, 0x4, 4)` | Bitwise AND |
| 533 | `0x117aa18` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x43f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 534 | `0x117aa18` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x280, 4), (const, 0x1, 4)` | Bitwise AND |
| 535 | `0x117aa18` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 536 | `0x117aa18` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise AND |
| 537 | `0x117aa18` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 538 | `0x117aa18` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x280, 4), (const, 0x40000, 4)` | Bitwise AND |
| 539 | `0x117aa18` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 540 | `0x117aa1a` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(register, 0x20d, 1)` | Zero-extend integer to a larger bit-width |
| 541 | `0x117aa1a` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 542 | `0x117aa1a` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 543 | `0x117aa1a` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 544 | `0x117aa1a` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 545 | `0x117aa1a` | **INT_ZEXT** | `(unique, 0x44f00, 4)` | `(register, 0x20a, 1)` | Zero-extend integer to a larger bit-width |
| 546 | `0x117aa1a` | **INT_MULT** | `(unique, 0x45000, 4)` | `(unique, 0x44f00, 4), (const, 0x400, 4)` | Integer multiplication |
| 547 | `0x117aa1a` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (unique, 0x45000, 4)` | Bitwise OR |
| 548 | `0x117aa1a` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(register, 0x209, 1)` | Zero-extend integer to a larger bit-width |
| 549 | `0x117aa1a` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 550 | `0x117aa1a` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 551 | `0x117aa1a` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(register, 0x208, 1)` | Zero-extend integer to a larger bit-width |
| 552 | `0x117aa1a` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 553 | `0x117aa1a` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 554 | `0x117aa1a` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 555 | `0x117aa1a` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 556 | `0x117aa1a` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 557 | `0x117aa1a` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 558 | `0x117aa1a` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 559 | `0x117aa1a` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 560 | `0x117aa1a` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(register, 0x204, 1)` | Zero-extend integer to a larger bit-width |
| 561 | `0x117aa1a` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 562 | `0x117aa1a` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 563 | `0x117aa1a` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 564 | `0x117aa1a` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 565 | `0x117aa1a` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 566 | `0x117aa1a` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 567 | `0x117aa1a` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 568 | `0x117aa1a` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(register, 0x214, 1)` | Zero-extend integer to a larger bit-width |
| 569 | `0x117aa1a` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 570 | `0x117aa1a` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 571 | `0x117aa1a` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(register, 0x211, 1)` | Zero-extend integer to a larger bit-width |
| 572 | `0x117aa1a` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 573 | `0x117aa1a` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47100, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 574 | `0x117aa1a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| 575 | `0x117aa1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x117aa1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x117aa1a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x117aa1a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x117aa1a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x117aa1a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 581 | `0x117aa1a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 582 | `0x117aa1b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x10, 4), (unique, 0x100000ee, 4)` | Unsigned integer less-than (<) |
| 583 | `0x117aa1b` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 584 | `0x117aa1c` | **CALLOTHER** | `(register, 0x0, 1)` | `(const, 0x1, 4), (register, 0x8, 2)` | Special/user-defined call (intrinsic, syscall, ... |
| 585 | `0x117aa1c` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000014a, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 586 | `0x117aa1c` | **INT_RIGHT** | `(unique, 0x1000014a, 6)` | `(unique, 0x100001de, 6), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 587 | `0x117aa1c` | **CAST** | `(unique, 0x100001de, 6)` | `(VARIABLE, 0x0, 6)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x117aa1d` | **INT_ADD** | `(unique, 0x48500, 1)` | `(register, 0x0, 1), (const, 0xc7, 1)` | Integer addition |
| 589 | `0x117aa1d` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x48500, 1), (register, 0x200, 1)` | Integer addition |
| | | | | | |
| 590 | `0x117aa1e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x87c75d9...` | Store value to memory address |
| 591 | `0x117aa1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x117aa1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x117aa1e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x117aa1e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x117aa1e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x117aa1e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 597 | `0x117aa20` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000b7, 4), (const, 0xffffff10, 4)` | Bitwise AND |
| 598 | `0x117aa20` | **PIECE** | `(unique, 0x100000b7, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 599 | `0x117aa24` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x1c, 4), (const, 0xc2444c7, 4)` | Integer addition |
| 600 | `0x117aa24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f, 4)` | Store value to memory address |
| 601 | `0x117aa24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x117aa26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0x3f, 4)` | Store value to memory address |
| 603 | `0x117aa26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x117aa26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x117aa26` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x117aa26` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x117aa26` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x117aa26` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x117aa26` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x117aa26` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 611 | `0x117aa2e` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x100001e8, 4), (const, 0xd, 4)` | Integer addition |
| 612 | `0x117aa2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0xc, 4)` | Store value to memory address |
| 613 | `0x117aa2e` | **CAST** | `(unique, 0x100001e8, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 614 | `0x117aa2e` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x117aa32` | **COPY** | `(register, 0xc, 4)` | `(const, 0x117a9ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 616 | `0x117aa37` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001f0, 4), (const, 0x15, 4)` | Integer addition |
| 617 | `0x117aa37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 618 | `0x117aa37` | **INT_RIGHT** | `(unique, 0xa0700, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 619 | `0x117aa37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 620 | `0x117aa37` | **INT_LEFT** | `(unique, 0xa0900, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Left bit shift |
| 621 | `0x117aa37` | **INT_OR** | `(unique, 0x17200, 4)` | `(unique, 0xa0700, 4), (unique, 0xa0900, 4)` | Bitwise OR |
| 622 | `0x117aa37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 623 | `0x117aa37` | **CAST** | `(unique, 0x100001f0, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 624 | `0x117aa37` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x117aa3c` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x100001f8, 4), (const, 0x9, 4)` | Integer addition |
| 626 | `0x117aa3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0x0, 4)` | Store value to memory address |
| 627 | `0x117aa3c` | **CAST** | `(unique, 0x100001f8, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 628 | `0x117aa3c` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x117aa40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 630 | `0x117aa40` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 631 | `0x117aa42` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x10000200, 4), (const, 0x15, 4)` | Integer addition |
| 632 | `0x117aa42` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 633 | `0x117aa42` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer addition |
| 634 | `0x117aa42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 635 | `0x117aa42` | **CAST** | `(unique, 0x10000200, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 636 | `0x117aa42` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x117aa47` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 638 | `0x117aa4a` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x10000208, 4), (const, 0x11, 4)` | Integer addition |
| 639 | `0x117aa4a` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 640 | `0x117aa4a` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 641 | `0x117aa4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 642 | `0x117aa4a` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 643 | `0x117aa4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 644 | `0x117aa4a` | **CAST** | `(unique, 0x10000208, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 645 | `0x117aa4a` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 646 | `0x117aa4f` | **CBRANCH** | `` | `(ram, 0x117aa40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 647 | `0x117aa53` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(unique, 0x10000210, 4), (const, 0x15, 4)` | Integer addition |
| 648 | `0x117aa53` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 649 | `0x117aa53` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 650 | `0x117aa53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 651 | `0x117aa53` | **CAST** | `(unique, 0x10000210, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 652 | `0x117aa53` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 653 | `0x117aa58` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000218, 4), (const, 0x19, 4)` | Integer addition |
| 654 | `0x117aa58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 655 | `0x117aa58` | **CAST** | `(unique, 0x10000218, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 656 | `0x117aa58` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x117aa5d` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(unique, 0x10000220, 4), (const, 0x15, 4)` | Integer addition |
| 658 | `0x117aa5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 659 | `0x117aa5d` | **CAST** | `(unique, 0x10000220, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 660 | `0x117aa5d` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x117aa62` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000228, 4), (const, 0x15, 4)` | Integer addition |
| 662 | `0x117aa62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 663 | `0x117aa62` | **CAST** | `(unique, 0x10000228, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 664 | `0x117aa62` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 665 | `0x117aa6b` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x10000230, 4), (const, 0x19, 4)` | Integer addition |
| 666 | `0x117aa6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 667 | `0x117aa6b` | **CAST** | `(unique, 0x10000230, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 668 | `0x117aa6b` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 669 | `0x117aa6f` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000238, 4), (const, 0x9, 4)` | Integer addition |
| 670 | `0x117aa6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 671 | `0x117aa6f` | **CAST** | `(unique, 0x10000238, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 672 | `0x117aa6f` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x117aa73` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0x10000240, 4), (const, 0x15, 4)` | Integer addition |
| 674 | `0x117aa73` | **CAST** | `(unique, 0x10000240, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 675 | `0x117aa73` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x117aa76` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 677 | `0x117aa78` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 678 | `0x117aa78` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x280, 4), (const, 0x800, 4)` | Bitwise AND |
| 679 | `0x117aa78` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 680 | `0x117aa78` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x280, 4), (const, 0x80, 4)` | Bitwise AND |
| 681 | `0x117aa78` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 682 | `0x117aa78` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x280, 4), (const, 0x40, 4)` | Bitwise AND |
| 683 | `0x117aa78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 684 | `0x117aa78` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000248, 4), (const, 0x19, 4)` | Integer addition |
| 685 | `0x117aa78` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(unique, 0x10000250, 4), (const, 0x19, 4)` | Integer addition |
| 686 | `0x117aa78` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000258, 4), (const, 0x19, 4)` | Integer addition |
| 687 | `0x117aa78` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(unique, 0x10000260, 4), (const, 0x19, 4)` | Integer addition |
| 688 | `0x117aa78` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000268, 4), (const, 0x19, 4)` | Integer addition |
| 689 | `0x117aa78` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x10000270, 4), (const, 0x19, 4)` | Integer addition |
| 690 | `0x117aa78` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x10000278, 4), (const, 0x19, 4)` | Integer addition |
| 691 | `0x117aa78` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0x10000280, 4), (const, 0x19, 4)` | Integer addition |
| 692 | `0x117aa78` | **CAST** | `(unique, 0x10000248, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 693 | `0x117aa78` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| 694 | `0x117aa78` | **CAST** | `(unique, 0x10000250, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 695 | `0x117aa78` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| 696 | `0x117aa78` | **CAST** | `(unique, 0x10000258, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 697 | `0x117aa78` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| 698 | `0x117aa78` | **CAST** | `(unique, 0x10000260, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 699 | `0x117aa78` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| 700 | `0x117aa78` | **CAST** | `(unique, 0x10000268, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 701 | `0x117aa78` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| 702 | `0x117aa78` | **CAST** | `(unique, 0x10000270, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 703 | `0x117aa78` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| 704 | `0x117aa78` | **CAST** | `(unique, 0x10000278, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 705 | `0x117aa78` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| 706 | `0x117aa78` | **CAST** | `(unique, 0x10000280, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 707 | `0x117aa78` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x117aa79` | **INT_EQUAL** | `(unique, 0x18e00, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer equality comparison (==) |
| 709 | `0x117aa79` | **CBRANCH** | `` | `(ram, 0x117aa8c, 1), (unique, 0x10000141, 1)` | Conditional branch based on boolean condition |
| 710 | `0x117aa79` | **BOOL_AND** | `(unique, 0x10000141, 1)` | `(register, 0x206, 1), (unique, 0x18e00, 1)` | Boolean AND |
| | | | | | |
| 711 | `0x117aa7b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 712 | `0x117aa7b` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100000f2, 4), (unique, 0xa300, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 713 | `0x117aa7b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 714 | `0x117aa7b` | **PTRSUB** | `(unique, 0x100000f2, 4)` | `(const, 0x0, 4), (const, 0x10c196b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 715 | `0x117aa82` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 716 | `0x117aa82` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xb69c3, 4)` | Integer addition |
| 717 | `0x117aa82` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 718 | `0x117aa85` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 719 | `0x117aa8c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 720 | `0x117aa8c` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100000f6, 4), (unique, 0xa300, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 721 | `0x117aa8c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 722 | `0x117aa8c` | **PTRSUB** | `(unique, 0x100000f6, 4)` | `(const, 0x0, 4), (const, 0x10e4380, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 723 | `0x117aa93` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 724 | `0x117aa93` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x93fc3, 4)` | Integer addition |
| 725 | `0x117aa93` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 726 | `0x117aa96` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **PIECE** | Concatenate two values into a larger one |
| **BOOL_AND** | Boolean AND |
| **RETURN** | Return from current function |
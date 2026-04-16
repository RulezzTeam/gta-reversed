# P-code Listing: `FUN_007a49fb`

> **Function:** `FUN_007a49fb` | **Entry:** `0x7a49fb` | **Total ops:** 200

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0079de5e` | `0x79de5e` | — | [method.md](../FUN_0079de5e_0x79de5e/method.md) | No |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int * | int | — |
| int[8] | int[8 | — |
| uint * | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a4a0d` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0xc, 4), (const, 0x10000, 4)` | Bitwise AND |
| 1 | `0x7a4a0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x7a4a17` | **CBRANCH** | `` | `(ram, 0x7a4a1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7a4a19` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7a4a1e` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0xc, 4), (const, 0x20000, 4)` | Bitwise AND |
| 5 | `0x7a4a1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x7a4a1e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7a4a1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x7a4a24` | **CBRANCH** | `` | `(ram, 0x7a4a2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7a4a26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 10 | `0x7a4a26` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7a4a26` | **PTRSUB** | `(unique, 0x1000012a, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a4a26` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x7a4a26` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000012a, 4), (unique, 0x1000016a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7a4a2a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x7a4a2b` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0xc, 4), (const, 0x40000, 4)` | Bitwise AND |
| 16 | `0x7a4a2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x7a4a2b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7a4a2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x7a4a31` | **CBRANCH** | `` | `(ram, 0x7a4a3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7a4a33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x2, 4)` | Store value to memory address |
| 21 | `0x7a4a33` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7a4a33` | **PTRSUB** | `(unique, 0x1000013a, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a4a33` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 24 | `0x7a4a33` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000013a, 4), (unique, 0x10000172, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x7a4a3b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x7a4a3c` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0xc, 4), (const, 0x80000, 4)` | Bitwise AND |
| 27 | `0x7a4a3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x7a4a3c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7a4a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x7a4a42` | **CBRANCH** | `` | `(ram, 0x7a4a4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7a4a44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x3, 4)` | Store value to memory address |
| 32 | `0x7a4a44` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7a4a44` | **PTRSUB** | `(unique, 0x1000014a, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x7a4a44` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 35 | `0x7a4a44` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000014a, 4), (unique, 0x1000017a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7a4a4c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 37 | `0x7a4a4d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7a4a4d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x7a4a52` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 40 | `0x7a4a52` | **CBRANCH** | `` | `(ram, 0x7a4a56, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7a4a52` | **COPY** | `(unique, 0x1000018a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7a4a54` | **COPY** | `(unique, 0x1000018e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7a4a56` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000018a, 4), (unique, 0x1000018e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x7a4a5c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x7a4a5d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x7a4a5e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x7a4a5f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x7a4a61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x7a4a63` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x7a4a64` | **CBRANCH** | `` | `(ram, 0x7a4a8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7a4a64` | **COPY** | `(unique, 0x10000196, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7a4a69` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 53 | `0x7a4a69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x7a4a69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7a4a71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 56 | `0x7a4a71` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7a4a71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7a4a71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7a4a71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7a4a71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7a4a71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7a4a71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000196, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7a4a71` | **PTRSUB** | `(unique, 0x1000015a, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x7a4a71` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 65 | `0x7a4a71` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000015a, 4), (unique, 0x10000182, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x7a4a75` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 67 | `0x7a4a75` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 68 | `0x7a4a75` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7a4a78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x7a4a7c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 71 | `0x7a4a7c` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 72 | `0x7a4a7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 73 | `0x7a4a7c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7a4a7f` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 75 | `0x7a4a7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7a4a7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7a4a82` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 78 | `0x7a4a83` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 79 | `0x7a4a85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 80 | `0x7a4a85` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7a4a85` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7a4a85` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7a4a85` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7a4a85` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7a4a85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7a4a85` | **PTRSUB** | `(unique, 0x100000fd, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x7a4a85` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000fd, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x7a4a89` | **CBRANCH** | `` | `(ram, 0x7a4a71, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x7a4a8e` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30, 4)` | Integer addition |
| 90 | `0x7a4a8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x7a4a8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7a4a8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7a4a8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7a4a8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7a4a8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7a4a8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000196, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7a4a8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7a4a91` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 99 | `0x7a4a96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x104, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x7a4a9b` | **CBRANCH** | `` | `(ram, 0x7a4aef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x7a4aa2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x7a4aa4` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x8dcf40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x7a4aa6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7a4aa6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7a4aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7a4aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7a4aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7a4aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7a4aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7a4aa6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x7a4aaa` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x7a4aae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79de5e, 8), (unique, 0x6600, 4), (register, 0xc, 4)` | Direct function call |
| 113 | `0x7a4aae` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7a4aae` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7a4aae` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7a4aae` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7a4aae` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7a4aae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x7a4ab3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x7a4ab5` | **CBRANCH** | `` | `(ram, 0x7a4ac2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x7a4ab7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 122 | `0x7a4ab8` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x7a4abb` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 124 | `0x7a4abe` | **CBRANCH** | `` | `(ram, 0x7a4aa6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x7a4ac5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 126 | `0x7a4ac5` | **PTRSUB** | `(unique, 0x100000a5, 4)` | `(const, 0x0, 4), (const, 0x8dcf40, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x7a4ac5` | **INT_MULT** | `(unique, 0x10000109, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 128 | `0x7a4ac5` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000a5, 4), (unique, 0x10000109, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x7a4ac7` | **CBRANCH** | `` | `(ram, 0x7a4b3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x7a4acc` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Integer addition |
| 131 | `0x7a4acc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 132 | `0x7a4acc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7a4adc` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 134 | `0x7a4adc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x7a4adc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7a4ae0` | **CALL** | `` | `(ram, 0x7899a1, 8), (stack, 0xfffffffffffffff8, 4), (uniq...` | Direct function call |
| 137 | `0x7a4ae0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7a4ae0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7a4ae0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7a4ae0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7a4ae0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7a4ae0` | **COPY** | `(unique, 0x100000a1, 4)` | `(const, 0x8814c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x7a4ae8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x7a4aed` | **BRANCH** | `` | `(ram, 0x7a4b5d, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x7a4aef` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8dcf70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x7a4af5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x7a4afb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79de5e, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 148 | `0x7a4afb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7a4afb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7a4afb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7a4afb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7a4afb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7a4afb` | **PTRSUB** | `(unique, 0x100000ad, 4)` | `(const, 0x0, 4), (const, 0x8dcf70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x7a4b00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x7a4b02` | **CBRANCH** | `` | `(ram, 0x7a4b3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x7a4b04` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8dcf80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 157 | `0x7a4b0a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x7a4b10` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79de5e, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 159 | `0x7a4b10` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7a4b10` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7a4b10` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7a4b10` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7a4b10` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7a4b10` | **PTRSUB** | `(unique, 0x100000b1, 4)` | `(const, 0x0, 4), (const, 0x8dcf80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x7a4b15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x7a4b17` | **CBRANCH** | `` | `(ram, 0x7a4b3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x7a4b1f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x7a4b25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79de5e, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 169 | `0x7a4b25` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7a4b25` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7a4b25` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7a4b25` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7a4b25` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7a4b25` | **PTRSUB** | `(unique, 0x100000a9, 4)` | `(const, 0x0, 4), (const, 0x8dcf60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 175 | `0x7a4b2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 176 | `0x7a4b2c` | **CBRANCH** | `` | `(ram, 0x7a4b3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x7a4b31` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0xf0000, 4)` | Bitwise AND |
| | | | | | |
| 178 | `0x7a4b36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x80000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x7a4b3b` | **CBRANCH** | `` | `(ram, 0x7a4b3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x7a4b3d` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8dcf60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 181 | `0x7a4b3f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x7a4b41` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x7a4b43` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x7a4b46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 185 | `0x7a4b46` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x7a4b46` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7a4b46` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x7a4b48` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 189 | `0x7a4b48` | **INT_LEFT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 190 | `0x7a4b48` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 191 | `0x7a4b4a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x7a4b4d` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Bitwise OR |
| | | | | | |
| 193 | `0x7a4b50` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 194 | `0x7a4b51` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 195 | `0x7a4b54` | **CBRANCH** | `` | `(ram, 0x7a4b46, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x7a4b59` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 197 | `0x7a4b5b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x7a4b5d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x7a4b61` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_006008a0`

> **Function:** `FUN_006008a0` | **Entry:** `0x6008a0` | **Total ops:** 269

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004ac450` | `0x4ac450` | — | [method.md](../FUN_004ac450_0x4ac450/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004ac480` | `0x4ac480` | — | [method.md](../FUN_004ac480_0x4ac480/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * * | undefined | — |
| undefined * *[5] | undefined * *[5 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6008a0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6008a8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83e768, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6008ad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6008ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6008c8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 5 | `0x6008c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000011f, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6008c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6008c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6008c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6008c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6008c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6008c8` | **COPY** | `(unique, 0x1000011f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x6008cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6008cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 14 | `0x6008cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x6008d0` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 16 | `0x6008d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x6008d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6008db` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 19 | `0x6008db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x6008dd` | **CBRANCH** | `` | `(ram, 0x6008f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x6008df` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 22 | `0x6008df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x6008df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6008e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x6008e7` | **CBRANCH** | `` | `(ram, 0x6008f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6008ef` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 27 | `0x6008ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6008ef` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6008ef` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6008ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6008ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6008ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x6008f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6008f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 35 | `0x6008f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x6008f7` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 37 | `0x6008f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x6008f7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x6008f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x6008f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x6008f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x6008f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x6008f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x6008f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x600900` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 46 | `0x600900` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x600902` | **CBRANCH** | `` | `(ram, 0x600994, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x600908` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x600908` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x60090b` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x31, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 51 | `0x60090d` | **CBRANCH** | `` | `(ram, 0x600963, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x60090f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x60090f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x600912` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 55 | `0x600914` | **CBRANCH** | `` | `(ram, 0x600935, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x60091a` | **CALL** | `` | `(ram, 0x4ac450, 8)` | Direct function call |
| 57 | `0x60091a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x60091a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x60091a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x60091a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x60091a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x60091f` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x86cbe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x600924` | **PTRSUB** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4), (const, 0x86cbe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x600928` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x600930` | **BRANCH** | `` | `(ram, 0x600a1d, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x600935` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x31, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 67 | `0x600937` | **CBRANCH** | `` | `(ram, 0x600a43, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x600941` | **CALL** | `` | `(ram, 0x4ac450, 8)` | Direct function call |
| 69 | `0x600941` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x600941` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x600941` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x600941` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x600941` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x600946` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x86cba0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x60094b` | **PTRSUB** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4), (const, 0x86cba0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x600955` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x60095e` | **BRANCH** | `` | `(ram, 0x600a24, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x600963` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x9, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 79 | `0x600965` | **CBRANCH** | `` | `(ram, 0x600a43, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x60096b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x60096b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x60096b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 83 | `0x60096f` | **CBRANCH** | `` | `(ram, 0x600a43, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x600979` | **CALL** | `` | `(ram, 0x4ac450, 8)` | Direct function call |
| 85 | `0x600979` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x600979` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x600979` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x600979` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x600979` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x60097e` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x86cbe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x600983` | **PTRSUB** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4), (const, 0x86cbe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x600987` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x60098f` | **BRANCH** | `` | `(ram, 0x600a1d, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x600994` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x600994` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x600994` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 97 | `0x60099d` | **INT_LESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x258, 4)` | Unsigned integer less-than (<) |
| 98 | `0x60099d` | **CBRANCH** | `` | `(ram, 0x6009f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x60099f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x60099f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x60099f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 102 | `0x6009a8` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x12c, 4)` | Unsigned integer less-than (<) |
| 103 | `0x6009a8` | **CBRANCH** | `` | `(ram, 0x6009cd, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x6009ae` | **CALL** | `` | `(ram, 0x4ac450, 8)` | Direct function call |
| 105 | `0x6009ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6009ae` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6009ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6009ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6009ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x6009b3` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x86cbe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x6009b8` | **PTRSUB** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4), (const, 0x86cbe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x6009c2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x6009cb` | **BRANCH** | `` | `(ram, 0x600a24, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x6009d2` | **INT_LESS** | `(unique, 0x18900, 1)` | `(const, 0x257, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 115 | `0x6009d2` | **CBRANCH** | `` | `(ram, 0x600a43, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x6009d8` | **CALL** | `` | `(ram, 0x4ac450, 8)` | Direct function call |
| 117 | `0x6009d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6009d8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6009d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6009d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6009d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x6009dd` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x86cba0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x6009e2` | **PTRSUB** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4), (const, 0x86cba0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x6009e6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x6009ee` | **BRANCH** | `` | `(ram, 0x600a1d, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x6009f5` | **INT_LESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x12c, 4)` | Unsigned integer less-than (<) |
| 127 | `0x6009f5` | **CBRANCH** | `` | `(ram, 0x600a43, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x6009f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x6009f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x6009f7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 131 | `0x600a01` | **INT_LESS** | `(unique, 0x18900, 1)` | `(const, 0x12b, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 132 | `0x600a01` | **CBRANCH** | `` | `(ram, 0x600a43, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x600a07` | **CALL** | `` | `(ram, 0x4ac450, 8)` | Direct function call |
| 134 | `0x600a07` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x600a07` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x600a07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x600a07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x600a07` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x600a0c` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x86cbe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x600a11` | **PTRSUB** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4), (const, 0x86cbe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x600a15` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x600a24` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x600a24` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x600a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x600a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x600a24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x600a24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x600a24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x600a24` | **PTRSUB** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x600a2d` | **CALL** | `` | `(ram, 0x4ab420, 8), (stack, 0xffffffffffffffb4, 4), (cons...` | Direct function call |
| 151 | `0x600a2d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x600a2d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x600a2d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x600a2d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x600a2d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x600a2d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x600a3a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x600a3e` | **CALL** | `` | `(ram, 0x4ac480, 8)` | Direct function call |
| 159 | `0x600a3e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x600a3e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000123, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x600a3e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x600a3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x600a3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x600a3e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x600a3e` | **COPY** | `(unique, 0x10000123, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x600a43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 167 | `0x600a43` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x600a43` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x600a43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x600a43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x600a43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x600a43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x600a43` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x600a48` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 175 | `0x600a48` | **CBRANCH** | `` | `(ram, 0x600ab5, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x600a4a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 177 | `0x600a4f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| 178 | `0x600a4f` | **CBRANCH** | `` | `(ram, 0x600a74, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x600a55` | **CALL** | `` | `(ram, 0x4ac450, 8)` | Direct function call |
| 180 | `0x600a55` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x600a55` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x600a55` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x600a55` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x600a55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x600a55` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x600a5a` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x86cc78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 187 | `0x600a5f` | **PTRSUB** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4), (const, 0x86cc78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x600a65` | **PTRSUB** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x600a69` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x600a72` | **BRANCH** | `` | `(ram, 0x600a9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x600a76` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 192 | `0x600a76` | **CBRANCH** | `` | `(ram, 0x600aff, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x600a80` | **CALL** | `` | `(ram, 0x4ac450, 8)` | Direct function call |
| 194 | `0x600a80` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x600a80` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x600a80` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x600a80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x600a80` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x600a80` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x600a85` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x86cc30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 201 | `0x600a8a` | **PTRSUB** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4), (const, 0x86cc30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 202 | `0x600a94` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x600a9d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x600a9d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x600a9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x600a9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x600a9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x600a9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x600a9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x600aa6` | **CALL** | `` | `(ram, 0x4ab420, 8), (stack, 0xffffffffffffffb4, 4), (cons...` | Direct function call |
| 211 | `0x600aa6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x600aa6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x600aa6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x600aa6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x600aa6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x600aa6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x600ab3` | **BRANCH** | `` | `(ram, 0x600af6, 1)` | Unconditional jump to target address |
| 218 | `0x600ab3` | **COPY** | `(unique, 0x10000127, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x600ab7` | **INT_LESS** | `(unique, 0x18100, 1)` | `(const, 0x6, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 220 | `0x600ab7` | **CBRANCH** | `` | `(ram, 0x600aff, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x600ab9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 222 | `0x600abd` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| 223 | `0x600abd` | **CBRANCH** | `` | `(ram, 0x600aff, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x600ac3` | **CALL** | `` | `(ram, 0x4ac450, 8)` | Direct function call |
| 225 | `0x600ac3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x600ac3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x600ac3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x600ac3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x600ac3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x600acd` | **PTRSUB** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4), (const, 0x86cc78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x600ad9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 232 | `0x600ae1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x600ae9` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 234 | `0x600ae9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x600ae9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x600ae9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x600ae9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x600ae9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x600ae9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x600aee` | **PTRSUB** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4), (const, 0x86cc78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 241 | `0x600af6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 242 | `0x600af6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x600af6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000127, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x600af6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x600af6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x600af6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 247 | `0x600afa` | **CALL** | `` | `(ram, 0x4ac480, 8)` | Direct function call |
| 248 | `0x600afa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x600afa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x600afa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x600afa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x600afa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x600afa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x600aff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 255 | `0x600aff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 256 | `0x600b02` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 257 | `0x600b02` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 258 | `0x600b05` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 259 | `0x600b05` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 260 | `0x600b09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 261 | `0x600b09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 262 | `0x600b11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 263 | `0x600b11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 264 | `0x600b14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 265 | `0x600b14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 266 | `0x600b19` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x600b23` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 268 | `0x600b23` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
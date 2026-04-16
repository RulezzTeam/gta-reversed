# P-code Listing: `FUN_0076f4bb`

> **Function:** `FUN_0076f4bb` | **Entry:** `0x76f4bb` | **Total ops:** 97

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |
| `FUN_0076e3b3` | `0x76e3b3` | — | [method.md](../FUN_0076e3b3_0x76e3b3/method.md) | No |
| `FUN_0076f1e3` | `0x76f1e3` | — | [method.md](../FUN_0076f1e3_0x76f1e3/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76f4c8` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x76f4c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x76f4c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x76f4cb` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 4 | `0x76f4cd` | **CBRANCH** | `` | `(ram, 0x76f595, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x76f4d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x76f4d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x76f4d8` | **CBRANCH** | `` | `(ram, 0x76f4dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x76f4da` | **BRANCH** | `` | `(ram, 0x76f4f2, 1)` | Unconditional jump to target address |
| 9 | `0x76f4da` | **COPY** | `(unique, 0x1000006a, 1)` | `(const, 0x22, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x76f4dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3c, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x76f4df` | **CBRANCH** | `` | `(ram, 0x76f595, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x76f4e5` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 13 | `0x76f4e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x76f4e5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 15 | `0x76f4e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x76f4e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x76f4e9` | **CBRANCH** | `` | `(ram, 0x76f595, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x76f4ef` | **COPY** | `(register, 0x4, 1)` | `(const, 0x3e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x76f4f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x76f4f2` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x1000006a, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x76f4f8` | **BRANCH** | `` | `(ram, 0x76f510, 1)` | Unconditional jump to target address |
| 22 | `0x76f4f8` | **COPY** | `(unique, 0x10000080, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x76f4fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x76f4fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x76f4fe` | **CBRANCH** | `` | `(ram, 0x76f514, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x76f500` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x76f502` | **CBRANCH** | `` | `(ram, 0x76f514, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x76f504` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x76f506` | **CBRANCH** | `` | `(ram, 0x76f50f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x76f508` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 31 | `0x76f508` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x76f508` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 33 | `0x76f508` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x76f508` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x76f50c` | **CBRANCH** | `` | `(ram, 0x76f50f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x76f50e` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x76f50f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x76f50f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x76f510` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 40 | `0x76f510` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000080, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x76f512` | **CBRANCH** | `` | `(ram, 0x76f4fa, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x76f514` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 43 | `0x76f516` | **CBRANCH** | `` | `(ram, 0x76f526, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x76f518` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x877d34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x76f51f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3ee, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x76f524` | **BRANCH** | `` | `(ram, 0x76f535, 1)` | Unconditional jump to target address |
| 47 | `0x76f524` | **COPY** | `(unique, 0x10000084, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x76f526` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 49 | `0x76f526` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x76f529` | **CBRANCH** | `` | `(ram, 0x76f544, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x76f52b` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x877d10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x76f530` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3ed, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x76f535` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 54 | `0x76f535` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000084, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x76f535` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x76f535` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x76f539` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 58 | `0x76f539` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x76f539` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x76f53c` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 61 | `0x76f53c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x76f544` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x76f544` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x76f549` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x10000098, 4), (unique, 0x1000009c, 4)` | Integer subtraction |
| 65 | `0x76f549` | **CAST** | `(unique, 0x10000098, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 66 | `0x76f549` | **CAST** | `(unique, 0x1000009c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x76f550` | **CALL** | `(unique, 0x100000a0, 4)` | `(ram, 0x76e3b3, 8), (register, 0xc, 4)` | Direct function call |
| 68 | `0x76f550` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x76f550` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x76f557` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x76f559` | **CBRANCH** | `` | `(ram, 0x76f595, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x76f55e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 73 | `0x76f563` | **INT_LESS** | `(unique, 0x10000074, 1)` | `(unique, 0x10000070, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 74 | `0x76f569` | **CBRANCH** | `` | `(ram, 0x76f58d, 1), (unique, 0x10000074, 1)` | Conditional branch based on boolean condition |
| 75 | `0x76f569` | **MULTIEQUAL** | `(unique, 0x10000070, 4)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x76f569` | **MULTIEQUAL** | `(unique, 0x10000075, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x76f569` | **MULTIEQUAL** | `(unique, 0x10000079, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x76f570` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x76f577` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f1e3, 8), (unique, 0x10000070, 4), (unique, 0x6...` | Direct function call |
| 80 | `0x76f577` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x10000079, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x76f57c` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000070, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x76f57f` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 83 | `0x76f582` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000075, 4), (stack, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 84 | `0x76f587` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000075, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x76f58d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000075, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 86 | `0x76f590` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 87 | `0x76f597` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x76f597` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 89 | `0x76f597` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x76f597` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x76f597` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x76f59b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 93 | `0x76f59b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 94 | `0x76f59b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 95 | `0x76f59b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 96 | `0x76f59b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |
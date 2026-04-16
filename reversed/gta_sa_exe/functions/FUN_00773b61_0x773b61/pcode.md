# P-code Listing: `FUN_00773b61`

> **Function:** `FUN_00773b61` | **Entry:** `0x773b61` | **Total ops:** 159

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00766088` | `0x766088` | — | [method.md](../FUN_00766088_0x766088/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x773b67` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x773b6b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x773b6f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x773b76` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x773b76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x773b76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x773b79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x773b7b` | **CBRANCH** | `` | `(ram, 0x773c74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x773b81` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x773b81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x773b81` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 11 | `0x773b81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x773b85` | **CBRANCH** | `` | `(ram, 0x773c74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x773b8b` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 14 | `0x773b8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x773b8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x773b8e` | **INT_NOTEQUAL** | `(unique, 0x10000061, 1)` | `(unique, 0x1000005d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x773b93` | **CBRANCH** | `` | `(ram, 0x773c63, 1), (unique, 0x10000061, 1)` | Conditional branch based on boolean condition |
| 18 | `0x773b93` | **MULTIEQUAL** | `(unique, 0x1000005d, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x773b93` | **MULTIEQUAL** | `(unique, 0x10000062, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x773b93` | **MULTIEQUAL** | `(unique, 0x10000066, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x773b93` | **MULTIEQUAL** | `(unique, 0x1000006a, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x773b93` | **MULTIEQUAL** | `(unique, 0x1000006e, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x773b9e` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x1000005d, 4), (const, 0x8, 4)` | Integer addition |
| 24 | `0x773b9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x773b9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x773ba1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x773ba3` | **CBRANCH** | `` | `(ram, 0x773c50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 28 | `0x773ba3` | **COPY** | `(unique, 0x10000082, 4)` | `(unique, 0x10000062, 4)` | Direct copy/assignment of a value |
| 29 | `0x773ba3` | **COPY** | `(unique, 0x100000aa, 4)` | `(unique, 0x10000066, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x773ba9` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x773ba9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x773ba9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 33 | `0x773ba9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x773bad` | **CBRANCH** | `` | `(ram, 0x773c50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 35 | `0x773bad` | **COPY** | `(unique, 0x10000086, 4)` | `(unique, 0x10000062, 4)` | Direct copy/assignment of a value |
| 36 | `0x773bad` | **COPY** | `(unique, 0x100000ae, 4)` | `(unique, 0x10000066, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x773bb3` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 38 | `0x773bb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x773bb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 40 | `0x773bb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x773bb7` | **CBRANCH** | `` | `(ram, 0x773c50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 42 | `0x773bb7` | **COPY** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000062, 4)` | Direct copy/assignment of a value |
| 43 | `0x773bb7` | **COPY** | `(unique, 0x100000b2, 4)` | `(unique, 0x10000066, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x773bc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x773bc2` | **CBRANCH** | `` | `(ram, 0x773c50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 46 | `0x773bc2` | **COPY** | `(unique, 0x1000008e, 4)` | `(unique, 0x10000062, 4)` | Direct copy/assignment of a value |
| 47 | `0x773bc2` | **COPY** | `(unique, 0x100000b6, 4)` | `(unique, 0x10000066, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x773bc8` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 49 | `0x773bc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x773bc8` | **COPY** | `(unique, 0x10000072, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 51 | `0x773bc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x773bcb` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 53 | `0x773bcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x773bcb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000072, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x773bcb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x773bce` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 57 | `0x773bce` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x773bce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 59 | `0x773bce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x773bd1` | **CBRANCH** | `` | `(ram, 0x773bda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x773bd3` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 62 | `0x773bd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x773bd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x773bd6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x773bd8` | **CBRANCH** | `` | `(ram, 0x773bcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x773bda` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x773bda` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x773bdc` | **CBRANCH** | `` | `(ram, 0x773c50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 69 | `0x773bdc` | **COPY** | `(unique, 0x10000092, 4)` | `(unique, 0x10000062, 4)` | Direct copy/assignment of a value |
| 70 | `0x773bdc` | **COPY** | `(unique, 0x100000ba, 4)` | `(unique, 0x10000066, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x773bde` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 72 | `0x773bde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x773bde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x773be1` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 75 | `0x773be1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x773be1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x773be1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x773be5` | **CBRANCH** | `` | `(ram, 0x773c50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 79 | `0x773be5` | **COPY** | `(unique, 0x10000096, 4)` | `(unique, 0x10000062, 4)` | Direct copy/assignment of a value |
| 80 | `0x773be5` | **COPY** | `(unique, 0x100000be, 4)` | `(unique, 0x10000066, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x773be7` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 82 | `0x773be7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x773be7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x773bea` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x773bec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x773bee` | **CBRANCH** | `` | `(ram, 0x773c0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 87 | `0x773bee` | **COPY** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x773bf0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x773bf6` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 90 | `0x773bf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x773bf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x773bf9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x766088, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 93 | `0x773bf9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000006e, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x773bf9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000062, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x773bf9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000006a, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x773bf9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000005d, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x773bf9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000066, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x773bfe` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 99 | `0x773c00` | **CBRANCH** | `` | `(ram, 0x773c07, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 100 | `0x773c00` | **COPY** | `(unique, 0x1000007e, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x773c07` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 102 | `0x773c07` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x773c0a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000007a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x773c0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000006e, 4), (stack, 0xffffffffffffffe4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x773c0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000062, 4), (stack, 0xffffffffffffffec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x773c0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000006a, 4), (stack, 0xfffffffffffffff0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x773c0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000005d, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x773c0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000066, 4), (stack, 0xfffffffffffffff8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x773c0c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 110 | `0x773c0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x773c11` | **CBRANCH** | `` | `(ram, 0x773c20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x773c13` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 113 | `0x773c13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x773c13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x773c16` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 116 | `0x773c1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x773c1e` | **CBRANCH** | `` | `(ram, 0x773c50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 118 | `0x773c1e` | **COPY** | `(unique, 0x1000009a, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 119 | `0x773c1e` | **COPY** | `(unique, 0x100000c2, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x773c22` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| 121 | `0x773c22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x773c27` | **CBRANCH** | `` | `(ram, 0x773c36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x773c29` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 124 | `0x773c29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x773c29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x773c2c` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 127 | `0x773c32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x773c34` | **CBRANCH** | `` | `(ram, 0x773c50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 129 | `0x773c34` | **COPY** | `(unique, 0x1000009e, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 130 | `0x773c34` | **COPY** | `(unique, 0x100000c6, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x773c36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x773c3a` | **CBRANCH** | `` | `(ram, 0x773c41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x773c3f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 134 | `0x773c3f` | **CBRANCH** | `` | `(ram, 0x773c50, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x773c3f` | **COPY** | `(unique, 0x100000a2, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 136 | `0x773c3f` | **COPY** | `(unique, 0x100000ca, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x773c41` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 138 | `0x773c41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x773c41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x773c44` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 141 | `0x773c44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x773c44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x773c4d` | **COPY** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 144 | `0x773c4d` | **COPY** | `(unique, 0x100000ce, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x773c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000006e, 4), (unique, 0x1000006e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x773c50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000086, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x773c50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000006a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x773c50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000005d, 4), (unique, 0x1000005d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x773c50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000aa, 4), (unique, 0x100000ae, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x773c53` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc, 4)` | Integer addition |
| 151 | `0x773c53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x773c53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x773c66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 154 | `0x773c68` | **CBRANCH** | `` | `(ram, 0x773c6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x773c6d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x1000006a, 4)` | Store value to memory address |
| | | | | | |
| 156 | `0x773c74` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x773c76` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000062, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x773c78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
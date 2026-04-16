# P-code Listing: `FUN_007a9add`

> **Function:** `FUN_007a9add` | **Entry:** `0x7a9add` | **Total ops:** 191

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00785538` | `0x785538` | — | [method.md](../FUN_00785538_0x785538/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a9ae7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7a9aec` | **CBRANCH** | `` | `(ram, 0x7a9af6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7a9af0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7a9af1` | **BRANCH** | `` | `(ram, 0x7a9c85, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x7a9af8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785538, 8)` | Direct function call |
| | | | | | |
| 5 | `0x7a9afd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x7a9aff` | **CBRANCH** | `` | `(ram, 0x7a9b08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7a9b01` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7a9b03` | **BRANCH** | `` | `(ram, 0x7a9c85, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x7a9b08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x7a9b0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7a9b0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x7a9b10` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x7a9b18` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Unsigned integer division |
| | | | | | |
| 14 | `0x7a9b1a` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x7a9b20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xf7000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x7a9b29` | **CBRANCH** | `` | `(ram, 0x7a9b3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7a9b2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xf8000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x7a9b31` | **CBRANCH** | `` | `(ram, 0x7a9b3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7a9b33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xf9000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x7a9b39` | **CBRANCH** | `` | `(ram, 0x7a9b42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7a9b3b` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7a9b42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x7a9b48` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (stack, 0xfffffffffffffff0, 4)` | Unsigned integer less-than (<) |
| 24 | `0x7a9b48` | **CBRANCH** | `` | `(ram, 0x7a9c82, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7a9b4e` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 26 | `0x7a9b4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x7a9b4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7a9b51` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 29 | `0x7a9b51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x7a9b51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7a9b57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x7a9b57` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7a9b57` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x7a9b57` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000079, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x7a9b5f` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 36 | `0x7a9b5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x7a9b5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7a9b65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x7a9b65` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7a9b65` | **PTRSUB** | `(unique, 0x10000089, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x7a9b65` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000089, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x7a9b6a` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 43 | `0x7a9b6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x7a9b6d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7a9b6d` | **PTRSUB** | `(unique, 0x10000099, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x7a9b6d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000099, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x7a9b78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 48 | `0x7a9b78` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000012e, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7a9b78` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7a9b78` | **PTRSUB** | `(unique, 0x100000a9, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x7a9b78` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000a9, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 52 | `0x7a9b78` | **COPY** | `(unique, 0x1000012e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7a9b7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x3, 4)` | Store value to memory address |
| 54 | `0x7a9b7c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7a9b7c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7a9b7c` | **PTRSUB** | `(unique, 0x100000b9, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x7a9b7c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000b9, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x7a9b87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 59 | `0x7a9b87` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7a9b87` | **PTRSUB** | `(unique, 0x100000c9, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x7a9b87` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x1000014e, 4), (stack, 0xffffffffffffffe0, 4)` | Integer addition |
| 62 | `0x7a9b87` | **CAST** | `(unique, 0x1000014e, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| 63 | `0x7a9b87` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7a9b90` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7a9b93` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x7a9b96` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x7a9b96` | **CBRANCH** | `` | `(ram, 0x7a9c82, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7a9b9c` | **LOAD** | `(unique, 0x10000156, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x7a9b9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7a9b9c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7a9b9f` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 72 | `0x7a9b9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x7a9b9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7a9bad` | **COPY** | `(unique, 0x1000012a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x7a9bb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 76 | `0x7a9bb0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000012a, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7a9bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7a9bb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x7a9bb2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 80 | `0x7a9bb2` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 81 | `0x7a9bb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 82 | `0x7a9bb2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7a9bb5` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 84 | `0x7a9bb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x7a9bb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7a9bb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 87 | `0x7a9bba` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 88 | `0x7a9bba` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 89 | `0x7a9bba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 90 | `0x7a9bba` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7a9bbd` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 92 | `0x7a9bbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x7a9bbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x7a9bc2` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 95 | `0x7a9bc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x7a9bc7` | **CBRANCH** | `` | `(ram, 0x7a9bd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x7a9bc9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000031, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x7a9bc9` | **INT_AND** | `(unique, 0x10000031, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 99 | `0x7a9bcc` | **CBRANCH** | `` | `(ram, 0x7a9bd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x7a9bce` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 101 | `0x7a9bce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x7a9bce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7a9bd6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000035, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x7a9bd6` | **INT_AND** | `(unique, 0x10000035, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 105 | `0x7a9bd9` | **CBRANCH** | `` | `(ram, 0x7a9be4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 106 | `0x7a9bd9` | **COPY** | `(unique, 0x1000013a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x7a9bdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x7a9bdd` | **CBRANCH** | `` | `(ram, 0x7a9be4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x7a9bdf` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 110 | `0x7a9bdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x7a9bdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7a9be2` | **BRANCH** | `` | `(ram, 0x7a9bd1, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x7a9be7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000013a, 4), (unique, 0x1000013a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x7a9bea` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x7a9bee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x7a9bf0` | **CBRANCH** | `` | `(ram, 0x7a9c2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 117 | `0x7a9bf0` | **COPY** | `(unique, 0x10000136, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x7a9bf8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0xa300, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7a9bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000132, 4), (unique, 0x10000136, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x7a9bfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 121 | `0x7a9bfd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 122 | `0x7a9bfd` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 123 | `0x7a9bfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 124 | `0x7a9bfd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7a9c00` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 126 | `0x7a9c00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x7a9c02` | **CBRANCH** | `` | `(ram, 0x7a9c14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x7a9c04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x7a9c04` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x7a9c07` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x7a9c07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 132 | `0x7a9c07` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x7a9c0a` | **CBRANCH** | `` | `(ram, 0x7a9c14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x7a9c0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x7a9c0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x7a9c0f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x7a9c0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 138 | `0x7a9c0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x7a9c12` | **CBRANCH** | `` | `(ram, 0x7a9c27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x7a9c17` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x1c, 4), (con...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x7a9c1a` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(unique, 0x1000017a, 4), (const, 0x1, 4)` | Integer addition |
| 142 | `0x7a9c1a` | **CAST** | `(unique, 0x1000017a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 143 | `0x7a9c1a` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7a9c20` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 145 | `0x7a9c23` | **CBRANCH** | `` | `(ram, 0x7a9bf8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 146 | `0x7a9c23` | **COPY** | `(unique, 0x10000132, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x7a9c2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x10000182, 4)` | Integer equality comparison (==) |
| 148 | `0x7a9c2a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x7a9c2a` | **CAST** | `(unique, 0x10000182, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x7a9c2d` | **CBRANCH** | `` | `(ram, 0x7a9c4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x7a9c32` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 152 | `0x7a9c35` | **CBRANCH** | `` | `(ram, 0x7a9c4a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x7a9c3c` | **PTRSUB** | `(unique, 0x100000f1, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x7a9c3c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000f1, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x7a9c40` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 156 | `0x7a9c40` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 157 | `0x7a9c40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 158 | `0x7a9c42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 159 | `0x7a9c44` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 160 | `0x7a9c44` | **PTRSUB** | `(unique, 0x10000101, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x7a9c44` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000101, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x7a9c48` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 163 | `0x7a9c48` | **CBRANCH** | `` | `(ram, 0x7a9c8b, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x7a9c4a` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 165 | `0x7a9c4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x7a9c4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7a9c4d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 168 | `0x7a9c53` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1ff, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 169 | `0x7a9c59` | **CBRANCH** | `` | `(ram, 0x7a9c6c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x7a9c5e` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 171 | `0x7a9c5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x7a9c5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Integer equality comparison (==) |
| 173 | `0x7a9c5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7a9c61` | **CBRANCH** | `` | `(ram, 0x7a9c6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x7a9c63` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 176 | `0x7a9c6a` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x2, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 177 | `0x7a9c6a` | **CBRANCH** | `` | `(ram, 0x7a9c8b, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x7a9c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x7a9c6f` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x7a9c72` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 181 | `0x7a9c73` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 182 | `0x7a9c7c` | **CBRANCH** | `` | `(ram, 0x7a9bb0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x7a9c82` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x7a9c85` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7a9c85` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x7a9c88` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 187 | `0x7a9c88` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 188 | `0x7a9c8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 189 | `0x7a9c90` | **CBRANCH** | `` | `(ram, 0x7a9c94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x7a9c92` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_DIV** | Unsigned integer division |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_0066afd0`

> **Function:** `FUN_0066afd0` | **Entry:** `0x66afd0` | **Total ops:** 142

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_004af010` | `0x4af010` | — | [method.md](../FUN_004af010_0x4af010/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_0066af60` | `0x66af60` | — | [method.md](../FUN_0066af60_0x66af60/method.md) | No |
| `FUN_004af0a0` | `0x4af0a0` | — | [method.md](../FUN_004af0a0_0x4af0a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| char | char | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66afd0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x66afd2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8450b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x66afdd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x66afdd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x66aff0` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x66aff0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x66aff0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x66aff3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x66aff9` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 9 | `0x66aff9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x66affc` | **CBRANCH** | `` | `(ram, 0x66b001, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x66affe` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x66affe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x66b001` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 14 | `0x66b001` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x66b001` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x66b001` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x66b00b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x66b00d` | **COPY** | `(unique, 0x10000231, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x66b010` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x66b010` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000231, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x66b010` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x66b010` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x66b010` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x66b014` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xe0, 4)` | Integer addition |
| 25 | `0x66b014` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 26 | `0x66b014` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 27 | `0x66b014` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 28 | `0x66b014` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x66b01b` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 30 | `0x66b01c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x66b01e` | **CBRANCH** | `` | `(ram, 0x66b12d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x66b024` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 33 | `0x66b024` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x66b024` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 35 | `0x66b024` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x66b02a` | **CBRANCH** | `` | `(ram, 0x66b12d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x66b030` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 38 | `0x66b030` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x66b030` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x66b036` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x17200, 4), (const, 0xd8, 4)` | Integer addition |
| 41 | `0x66b036` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x66b036` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x66b040` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x9c40, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 44 | `0x66b040` | **CBRANCH** | `` | `(ram, 0x66b12d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x66b046` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x17200, 4), (const, 0x4c0, 4)` | Integer addition |
| 46 | `0x66b046` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x66b046` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x66b057` | **CBRANCH** | `` | `(ram, 0x66b12d, 1), (unique, 0x1000020d, 1)` | Conditional branch based on boolean condition |
| 49 | `0x66b057` | **FLOAT_LESS** | `(unique, 0x1000020d, 1)` | `(const, 0x43fa0000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 50 | `0x66b05d` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x66b05d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x66b05d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x66b060` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x66b062` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 55 | `0x66b062` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x66b065` | **CBRANCH** | `` | `(ram, 0x66b06a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x66b067` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 58 | `0x66b067` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x66b06a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 60 | `0x66b06a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x66b06c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 62 | `0x66b06c` | **FLOAT_SUB** | `(unique, 0x10000055, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 63 | `0x66b06f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x66b06f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x66b072` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x66b072` | **FLOAT_SUB** | `(unique, 0x1000013d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 67 | `0x66b072` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x66b075` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x66b075` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x66b078` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x66b078` | **FLOAT_SUB** | `(unique, 0x10000155, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 72 | `0x66b078` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x66b07d` | **FLOAT_MULT** | `(unique, 0x100000e1, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000155, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x66b081` | **FLOAT_MULT** | `(unique, 0x1000010d, 4)` | `(unique, 0x1000013d, 4), (unique, 0x1000013d, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x66b083` | **FLOAT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x1000010d, 4), (unique, 0x100000e1, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x66b087` | **FLOAT_MULT** | `(unique, 0x10000075, 4)` | `(unique, 0x10000055, 4), (unique, 0x10000055, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x66b089` | **FLOAT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x10000075, 4), (unique, 0x100000e9, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x66b09e` | **CBRANCH** | `` | `(ram, 0x66b127, 1), (unique, 0x1000022d, 1)` | Conditional branch based on boolean condition |
| 79 | `0x66b09e` | **FLOAT_LESS** | `(unique, 0x1000022d, 1)` | `(unique, 0x100000f5, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| | | | | | |
| 80 | `0x66b0a4` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 81 | `0x66b0a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x66b0a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x66b0a7` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 84 | `0x66b0a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x66b0a7` | **FLOAT_MULT** | `(unique, 0x100000b9, 4)` | `(unique, 0x10000155, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 86 | `0x66b0a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x66b0ac` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 88 | `0x66b0ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x66b0ac` | **FLOAT_MULT** | `(unique, 0x10000161, 4)` | `(unique, 0x1000013d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 90 | `0x66b0ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x66b0af` | **FLOAT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x10000161, 4), (unique, 0x100000b9, 4)` | Floating-point addition |
| | | | | | |
| 92 | `0x66b0b3` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 93 | `0x66b0b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x66b0b3` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0x10000055, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 95 | `0x66b0b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x66b0b6` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x10000091, 4), (unique, 0x100000ad, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x66b0c3` | **CBRANCH** | `` | `(ram, 0x66b12d, 1), (unique, 0x10000211, 1)` | Conditional branch based on boolean condition |
| 98 | `0x66b0c3` | **FLOAT_LESS** | `(unique, 0x10000211, 1)` | `(const, 0x0, 4), (unique, 0x10000095, 4)` | Floating-point less-than |
| | | | | | |
| 99 | `0x66b0d5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x14, 4), (register, 0x4, ...` | Direct function call |
| 100 | `0x66b0d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x66b0d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x66b0d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x66b0d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x66b0dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x66b0df` | **CBRANCH** | `` | `(ram, 0x66b12d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x66b0e6` | **CALL** | `` | `(ram, 0x4af010, 8), (unique, 0x17200, 4)` | Direct function call |
| 107 | `0x66b0e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x66b0e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x66b0e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x66b0e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x66b0f3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x66b0fb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x66b103` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 114 | `0x66b103` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x66b103` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x66b103` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x66b103` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x66b10d` | **CALL** | `` | `(ram, 0x66af60, 8), (stack, 0x4, 4)` | Direct function call |
| 119 | `0x66b10d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x66b10d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x66b10d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x66b10d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x66b116` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x66b11e` | **CALL** | `` | `(ram, 0x4af0a0, 8)` | Direct function call |
| 125 | `0x66b11e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x66b11e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x66b11e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x66b11e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x66b12d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x66b12d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x66b12d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x66b12d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x66b130` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xf, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 134 | `0x66b130` | **CBRANCH** | `` | `(ram, 0x66b010, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x66b138` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x66b138` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x66b140` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x66b14a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 139 | `0x66b14a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 140 | `0x66b14a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 141 | `0x66b14a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
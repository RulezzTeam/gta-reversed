# P-code Listing: `FUN_0066a320`

> **Function:** `FUN_0066a320` | **Entry:** `0x66a320` | **Total ops:** 494

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66a32a` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x66a32c` | **INT_ADD** | `(unique, 0x10000739, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 2 | `0x66a32c` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000739, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x66a32f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x66a337` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x66a33f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x66a34d` | **COPY** | `(register, 0xc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 7 | `0x66a34d` | **COPY** | `(unique, 0x100006d5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x66a352` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x66a352` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x66a352` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x66a352` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100006d5, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x66a352` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x66a352` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x66a352` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x66a352` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x66a355` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x66a357` | **CBRANCH** | `` | `(ram, 0x66a389, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x66a359` | **INT_ADD** | `(unique, 0x1000073d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 19 | `0x66a359` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x66a359` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x66a35c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 22 | `0x66a35d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x66a35f` | **CBRANCH** | `` | `(ram, 0x66a366, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x66a361` | **INT_ADD** | `(unique, 0x10000745, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 25 | `0x66a361` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000745, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x66a364` | **BRANCH** | `` | `(ram, 0x66a369, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x66a366` | **INT_ADD** | `(unique, 0x10000741, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x66a366` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000741, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x66a369` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x66a36d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 31 | `0x66a36d` | **FLOAT_ADD** | `(unique, 0x10000019, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x66a377` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x66a377` | **FLOAT_ADD** | `(unique, 0x10000025, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 34 | `0x66a377` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x66a382` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x66a382` | **FLOAT_ADD** | `(unique, 0x10000031, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 37 | `0x66a382` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x66a389` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x66a389` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x66a389` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000019, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x66a389` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000025, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x66a389` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10000031, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x66a389` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x66a38c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x66a38e` | **CBRANCH** | `` | `(ram, 0x66a3c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x66a390` | **INT_ADD** | `(unique, 0x10000749, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 47 | `0x66a390` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x66a390` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000749, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x66a393` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 50 | `0x66a394` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x66a396` | **CBRANCH** | `` | `(ram, 0x66a39d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x66a398` | **INT_ADD** | `(unique, 0x10000751, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 53 | `0x66a398` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000751, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x66a39b` | **BRANCH** | `` | `(ram, 0x66a3a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x66a39d` | **INT_ADD** | `(unique, 0x1000074d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 56 | `0x66a39d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000074d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x66a3a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x66a3a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 59 | `0x66a3a4` | **FLOAT_ADD** | `(unique, 0x1000003d, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x66a3ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x66a3ae` | **FLOAT_ADD** | `(unique, 0x10000049, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 62 | `0x66a3ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x66a3b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x66a3b9` | **FLOAT_ADD** | `(unique, 0x10000055, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 65 | `0x66a3b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x66a3c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 67 | `0x66a3c0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x66a3c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x1000003d, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x66a3c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000049, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x66a3c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10000055, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x66a3c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x66a3c4` | **CBRANCH** | `` | `(ram, 0x66a3f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x66a3c6` | **INT_ADD** | `(unique, 0x10000755, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 74 | `0x66a3c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x66a3c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000755, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x66a3c9` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 77 | `0x66a3ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x66a3cc` | **CBRANCH** | `` | `(ram, 0x66a3d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x66a3ce` | **INT_ADD** | `(unique, 0x1000075d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 80 | `0x66a3ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x66a3d1` | **BRANCH** | `` | `(ram, 0x66a3d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x66a3d3` | **INT_ADD** | `(unique, 0x10000759, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 83 | `0x66a3d3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000759, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x66a3d6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x66a3da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 86 | `0x66a3da` | **FLOAT_ADD** | `(unique, 0x10000061, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x66a3e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x66a3e4` | **FLOAT_ADD** | `(unique, 0x1000006d, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 89 | `0x66a3e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x66a3ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x66a3ef` | **FLOAT_ADD** | `(unique, 0x10000079, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 92 | `0x66a3ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x66a3f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x66a3f6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x66a3f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000061, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x66a3f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x1000006d, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x66a3f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10000079, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x66a3f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x66a3f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x66a3fb` | **CBRANCH** | `` | `(ram, 0x66a42d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x66a3fd` | **INT_ADD** | `(unique, 0x10000761, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 102 | `0x66a3fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x66a3fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000761, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x66a400` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 105 | `0x66a401` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x66a403` | **CBRANCH** | `` | `(ram, 0x66a40a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x66a405` | **INT_ADD** | `(unique, 0x10000769, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 108 | `0x66a405` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000769, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x66a408` | **BRANCH** | `` | `(ram, 0x66a40d, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x66a40a` | **INT_ADD** | `(unique, 0x10000765, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 111 | `0x66a40a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000765, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x66a40d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x66a411` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 114 | `0x66a411` | **FLOAT_ADD** | `(unique, 0x10000085, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 115 | `0x66a41b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x66a41b` | **FLOAT_ADD** | `(unique, 0x10000091, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 117 | `0x66a41b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x66a426` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x66a426` | **FLOAT_ADD** | `(unique, 0x1000009d, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 120 | `0x66a426` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x66a42d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x66a42d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x66a42d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000085, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x66a42d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000091, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x66a42d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x1000009d, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x66a42d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x66a430` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x66a432` | **CBRANCH** | `` | `(ram, 0x66a464, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x66a434` | **INT_ADD** | `(unique, 0x1000076d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 130 | `0x66a434` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x66a434` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x66a437` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 133 | `0x66a438` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x66a43a` | **CBRANCH** | `` | `(ram, 0x66a441, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x66a43c` | **INT_ADD** | `(unique, 0x10000775, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 136 | `0x66a43c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000775, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x66a43f` | **BRANCH** | `` | `(ram, 0x66a444, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x66a441` | **INT_ADD** | `(unique, 0x10000771, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 139 | `0x66a441` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000771, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x66a444` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x66a448` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 142 | `0x66a448` | **FLOAT_ADD** | `(unique, 0x100000a9, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 143 | `0x66a452` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x66a452` | **FLOAT_ADD** | `(unique, 0x100000b5, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 145 | `0x66a452` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x66a45d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x66a45d` | **FLOAT_ADD** | `(unique, 0x100000c1, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 148 | `0x66a45d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x66a464` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x66a464` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x66a464` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100000a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x66a464` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100000b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x66a464` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x100000c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x66a464` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x66a467` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 156 | `0x66a469` | **CBRANCH** | `` | `(ram, 0x66a49b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x66a46b` | **INT_ADD** | `(unique, 0x10000779, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 158 | `0x66a46b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x66a46b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000779, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x66a46e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 161 | `0x66a46f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x66a471` | **CBRANCH** | `` | `(ram, 0x66a478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x66a473` | **INT_ADD** | `(unique, 0x10000781, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 164 | `0x66a473` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000781, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x66a476` | **BRANCH** | `` | `(ram, 0x66a47b, 1)` | Unconditional jump to target address |
| | | | | | |
| 166 | `0x66a478` | **INT_ADD** | `(unique, 0x1000077d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 167 | `0x66a478` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000077d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x66a47b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x66a47f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 170 | `0x66a47f` | **FLOAT_ADD** | `(unique, 0x100000cd, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 171 | `0x66a489` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x66a489` | **FLOAT_ADD** | `(unique, 0x100000d9, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 173 | `0x66a489` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x66a494` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x66a494` | **FLOAT_ADD** | `(unique, 0x100000e5, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 176 | `0x66a494` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x66a49b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x66a49b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x66a49b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100000cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x66a49b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100000d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x66a49b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x100000e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x66a49b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x66a49e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x66a4a0` | **CBRANCH** | `` | `(ram, 0x66a4d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x66a4a2` | **INT_ADD** | `(unique, 0x10000785, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 186 | `0x66a4a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x66a4a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000785, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x66a4a5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 189 | `0x66a4a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 190 | `0x66a4a8` | **CBRANCH** | `` | `(ram, 0x66a4af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x66a4aa` | **INT_ADD** | `(unique, 0x1000078d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 192 | `0x66a4aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x66a4ad` | **BRANCH** | `` | `(ram, 0x66a4b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 194 | `0x66a4af` | **INT_ADD** | `(unique, 0x10000789, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 195 | `0x66a4af` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000789, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x66a4b2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x66a4b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 198 | `0x66a4b6` | **FLOAT_ADD** | `(unique, 0x100000f1, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 199 | `0x66a4c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x66a4c0` | **FLOAT_ADD** | `(unique, 0x100000fd, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 201 | `0x66a4c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x66a4cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x66a4cb` | **FLOAT_ADD** | `(unique, 0x10000109, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 204 | `0x66a4cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x66a4d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x66a4d2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x66a4d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100000f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x66a4d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100000fd, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x66a4d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10000109, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x66a4d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x66a4d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 212 | `0x66a4d7` | **CBRANCH** | `` | `(ram, 0x66a509, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x66a4d9` | **INT_ADD** | `(unique, 0x10000791, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 214 | `0x66a4d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x66a4d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000791, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x66a4dc` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 217 | `0x66a4dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x66a4df` | **CBRANCH** | `` | `(ram, 0x66a4e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x66a4e1` | **INT_ADD** | `(unique, 0x10000799, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 220 | `0x66a4e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000799, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x66a4e4` | **BRANCH** | `` | `(ram, 0x66a4e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 222 | `0x66a4e6` | **INT_ADD** | `(unique, 0x10000795, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 223 | `0x66a4e6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000795, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x66a4e9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 225 | `0x66a4ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 226 | `0x66a4ed` | **FLOAT_ADD** | `(unique, 0x10000115, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 227 | `0x66a4f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x66a4f7` | **FLOAT_ADD** | `(unique, 0x10000121, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 229 | `0x66a4f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x66a502` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x66a502` | **FLOAT_ADD** | `(unique, 0x1000012d, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 232 | `0x66a502` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x66a509` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x66a509` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000115, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x66a509` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000121, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x66a509` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x1000012d, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x66a509` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x66a50c` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 239 | `0x66a50c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 240 | `0x66a50d` | **CBRANCH** | `` | `(ram, 0x66a352, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x66a517` | **INT2FLOAT** | `(unique, 0x1000016d, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 242 | `0x66a51d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x66a522` | **FLOAT_DIV** | `(unique, 0x1000013d, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000016d, 4)` | Floating-point division |
| | | | | | |
| 244 | `0x66a52c` | **FLOAT_MULT** | `(unique, 0x10000145, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x1000013d, 4)` | Floating-point multiplication |
| | | | | | |
| 245 | `0x66a536` | **FLOAT_MULT** | `(unique, 0x10000151, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x1000013d, 4)` | Floating-point multiplication |
| | | | | | |
| 246 | `0x66a540` | **FLOAT_MULT** | `(unique, 0x1000015d, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x1000013d, 4)` | Floating-point multiplication |
| | | | | | |
| 247 | `0x66a548` | **COPY** | `(unique, 0x10000171, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x66a550` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x66a550` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x66a550` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x66a550` | **MULTIEQUAL** | `(unique, 0x10000175, 4)` | `(unique, 0x10000171, 4), (unique, 0x10000571, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x66a550` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x66a553` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 254 | `0x66a555` | **CBRANCH** | `` | `(ram, 0x66a594, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 255 | `0x66a555` | **COPY** | `(unique, 0x100006d9, 4)` | `(unique, 0x10000175, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x66a557` | **INT_ADD** | `(unique, 0x1000079d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 257 | `0x66a557` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x66a557` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x66a55a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 260 | `0x66a55c` | **CBRANCH** | `` | `(ram, 0x66a563, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x66a55e` | **INT_ADD** | `(unique, 0x100007a5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 262 | `0x66a55e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x66a561` | **BRANCH** | `` | `(ram, 0x66a566, 1)` | Unconditional jump to target address |
| | | | | | |
| 264 | `0x66a563` | **INT_ADD** | `(unique, 0x100007a1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 265 | `0x66a563` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x66a566` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 267 | `0x66a566` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 268 | `0x66a568` | **FLOAT_SUB** | `(unique, 0x100001e5, 4)` | `(unique, 0xa900, 4), (unique, 0x10000145, 4)` | Floating-point subtraction |
| | | | | | |
| 269 | `0x66a56c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x66a56c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x66a56f` | **FLOAT_SUB** | `(unique, 0x100001bd, 4)` | `(unique, 0xa900, 4), (unique, 0x10000151, 4)` | Floating-point subtraction |
| | | | | | |
| 272 | `0x66a575` | **FLOAT_MULT** | `(unique, 0x100001b5, 4)` | `(unique, 0x100001bd, 4), (unique, 0x100001bd, 4)` | Floating-point multiplication |
| | | | | | |
| 273 | `0x66a579` | **FLOAT_MULT** | `(unique, 0x100001d1, 4)` | `(unique, 0x100001e5, 4), (unique, 0x100001e5, 4)` | Floating-point multiplication |
| | | | | | |
| 274 | `0x66a57b` | **FLOAT_ADD** | `(unique, 0x100001ad, 4)` | `(unique, 0x100001d1, 4), (unique, 0x100001b5, 4)` | Floating-point addition |
| | | | | | |
| 275 | `0x66a589` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000175, 4), (unique, 0x100001ad, 4)` | Floating-point less-than |
| | | | | | |
| 276 | `0x66a58c` | **CBRANCH** | `` | `(ram, 0x66a594, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 277 | `0x66a58c` | **COPY** | `(unique, 0x100006dd, 4)` | `(unique, 0x10000175, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x66a590` | **COPY** | `(unique, 0x100006e1, 4)` | `(unique, 0x100001ad, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x66a594` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x66a594` | **MULTIEQUAL** | `(unique, 0x10000179, 4)` | `(unique, 0x100006d9, 4), (unique, 0x100006dd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x66a594` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x66a597` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 283 | `0x66a599` | **CBRANCH** | `` | `(ram, 0x66a5d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 284 | `0x66a599` | **COPY** | `(unique, 0x100006e5, 4)` | `(unique, 0x10000179, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x66a59b` | **INT_ADD** | `(unique, 0x100007a9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 286 | `0x66a59b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x66a59b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x66a59e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 289 | `0x66a5a0` | **CBRANCH** | `` | `(ram, 0x66a5a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x66a5a2` | **INT_ADD** | `(unique, 0x100007b1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 291 | `0x66a5a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x66a5a5` | **BRANCH** | `` | `(ram, 0x66a5aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 293 | `0x66a5a7` | **INT_ADD** | `(unique, 0x100007ad, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 294 | `0x66a5a7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x66a5aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 296 | `0x66a5aa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 297 | `0x66a5ac` | **FLOAT_SUB** | `(unique, 0x10000261, 4)` | `(unique, 0xa900, 4), (unique, 0x10000145, 4)` | Floating-point subtraction |
| | | | | | |
| 298 | `0x66a5b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x66a5b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x66a5b3` | **FLOAT_SUB** | `(unique, 0x10000239, 4)` | `(unique, 0xa900, 4), (unique, 0x10000151, 4)` | Floating-point subtraction |
| | | | | | |
| 301 | `0x66a5b9` | **FLOAT_MULT** | `(unique, 0x10000231, 4)` | `(unique, 0x10000239, 4), (unique, 0x10000239, 4)` | Floating-point multiplication |
| | | | | | |
| 302 | `0x66a5bd` | **FLOAT_MULT** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000261, 4), (unique, 0x10000261, 4)` | Floating-point multiplication |
| | | | | | |
| 303 | `0x66a5bf` | **FLOAT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x1000024d, 4), (unique, 0x10000231, 4)` | Floating-point addition |
| | | | | | |
| 304 | `0x66a5cd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000179, 4), (unique, 0x10000229, 4)` | Floating-point less-than |
| | | | | | |
| 305 | `0x66a5d0` | **CBRANCH** | `` | `(ram, 0x66a5d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 306 | `0x66a5d0` | **COPY** | `(unique, 0x100006e9, 4)` | `(unique, 0x10000179, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x66a5d4` | **COPY** | `(unique, 0x100006ed, 4)` | `(unique, 0x10000229, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x66a5d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 309 | `0x66a5d8` | **MULTIEQUAL** | `(unique, 0x100001f5, 4)` | `(unique, 0x100006e5, 4), (unique, 0x100006e9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x66a5da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 311 | `0x66a5dc` | **CBRANCH** | `` | `(ram, 0x66a61b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 312 | `0x66a5dc` | **COPY** | `(unique, 0x100006f1, 4)` | `(unique, 0x100001f5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x66a5de` | **INT_ADD** | `(unique, 0x100007b5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 314 | `0x66a5de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x66a5de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x66a5e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 317 | `0x66a5e3` | **CBRANCH** | `` | `(ram, 0x66a5ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x66a5e5` | **INT_ADD** | `(unique, 0x100007bd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 319 | `0x66a5e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x66a5e8` | **BRANCH** | `` | `(ram, 0x66a5ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 321 | `0x66a5ea` | **INT_ADD** | `(unique, 0x100007b9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 322 | `0x66a5ea` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x66a5ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 324 | `0x66a5ed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 325 | `0x66a5ef` | **FLOAT_SUB** | `(unique, 0x100002dd, 4)` | `(unique, 0xa900, 4), (unique, 0x10000145, 4)` | Floating-point subtraction |
| | | | | | |
| 326 | `0x66a5f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x66a5f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x66a5f6` | **FLOAT_SUB** | `(unique, 0x100002b5, 4)` | `(unique, 0xa900, 4), (unique, 0x10000151, 4)` | Floating-point subtraction |
| | | | | | |
| 329 | `0x66a5fc` | **FLOAT_MULT** | `(unique, 0x100002ad, 4)` | `(unique, 0x100002b5, 4), (unique, 0x100002b5, 4)` | Floating-point multiplication |
| | | | | | |
| 330 | `0x66a600` | **FLOAT_MULT** | `(unique, 0x100002c9, 4)` | `(unique, 0x100002dd, 4), (unique, 0x100002dd, 4)` | Floating-point multiplication |
| | | | | | |
| 331 | `0x66a602` | **FLOAT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x100002c9, 4), (unique, 0x100002ad, 4)` | Floating-point addition |
| | | | | | |
| 332 | `0x66a610` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100001f5, 4), (unique, 0x100002a5, 4)` | Floating-point less-than |
| | | | | | |
| 333 | `0x66a613` | **CBRANCH** | `` | `(ram, 0x66a61b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 334 | `0x66a613` | **COPY** | `(unique, 0x100006f5, 4)` | `(unique, 0x100001f5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x66a617` | **COPY** | `(unique, 0x100006f9, 4)` | `(unique, 0x100002a5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x66a61b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x66a61b` | **MULTIEQUAL** | `(unique, 0x10000271, 4)` | `(unique, 0x100006f1, 4), (unique, 0x100006f5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x66a61b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x66a61e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 340 | `0x66a620` | **CBRANCH** | `` | `(ram, 0x66a65f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 341 | `0x66a620` | **COPY** | `(unique, 0x100006fd, 4)` | `(unique, 0x10000271, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x66a622` | **INT_ADD** | `(unique, 0x100007c1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 343 | `0x66a622` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x66a622` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x66a625` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 346 | `0x66a627` | **CBRANCH** | `` | `(ram, 0x66a62e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x66a629` | **INT_ADD** | `(unique, 0x100007c9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 348 | `0x66a629` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x66a62c` | **BRANCH** | `` | `(ram, 0x66a631, 1)` | Unconditional jump to target address |
| | | | | | |
| 350 | `0x66a62e` | **INT_ADD** | `(unique, 0x100007c5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 351 | `0x66a62e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x66a631` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 353 | `0x66a631` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x66a633` | **FLOAT_SUB** | `(unique, 0x10000359, 4)` | `(unique, 0xa900, 4), (unique, 0x10000145, 4)` | Floating-point subtraction |
| | | | | | |
| 355 | `0x66a637` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x66a637` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x66a63a` | **FLOAT_SUB** | `(unique, 0x10000331, 4)` | `(unique, 0xa900, 4), (unique, 0x10000151, 4)` | Floating-point subtraction |
| | | | | | |
| 358 | `0x66a640` | **FLOAT_MULT** | `(unique, 0x10000329, 4)` | `(unique, 0x10000331, 4), (unique, 0x10000331, 4)` | Floating-point multiplication |
| | | | | | |
| 359 | `0x66a644` | **FLOAT_MULT** | `(unique, 0x10000345, 4)` | `(unique, 0x10000359, 4), (unique, 0x10000359, 4)` | Floating-point multiplication |
| | | | | | |
| 360 | `0x66a646` | **FLOAT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0x10000345, 4), (unique, 0x10000329, 4)` | Floating-point addition |
| | | | | | |
| 361 | `0x66a654` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000271, 4), (unique, 0x10000321, 4)` | Floating-point less-than |
| | | | | | |
| 362 | `0x66a657` | **CBRANCH** | `` | `(ram, 0x66a65f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 363 | `0x66a657` | **COPY** | `(unique, 0x10000701, 4)` | `(unique, 0x10000271, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x66a65b` | **COPY** | `(unique, 0x10000705, 4)` | `(unique, 0x10000321, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x66a65f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x66a65f` | **MULTIEQUAL** | `(unique, 0x100002ed, 4)` | `(unique, 0x100006fd, 4), (unique, 0x10000701, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x66a65f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x66a662` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 369 | `0x66a664` | **CBRANCH** | `` | `(ram, 0x66a6a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 370 | `0x66a664` | **COPY** | `(unique, 0x10000709, 4)` | `(unique, 0x100002ed, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x66a666` | **INT_ADD** | `(unique, 0x100007cd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 372 | `0x66a666` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x66a666` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x66a669` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 375 | `0x66a66b` | **CBRANCH** | `` | `(ram, 0x66a672, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x66a66d` | **INT_ADD** | `(unique, 0x100007d5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 377 | `0x66a66d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x66a670` | **BRANCH** | `` | `(ram, 0x66a675, 1)` | Unconditional jump to target address |
| | | | | | |
| 379 | `0x66a672` | **INT_ADD** | `(unique, 0x100007d1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 380 | `0x66a672` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x66a675` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 382 | `0x66a675` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 383 | `0x66a677` | **FLOAT_SUB** | `(unique, 0x100003d5, 4)` | `(unique, 0xa900, 4), (unique, 0x10000145, 4)` | Floating-point subtraction |
| | | | | | |
| 384 | `0x66a67b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x66a67b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x66a67e` | **FLOAT_SUB** | `(unique, 0x100003ad, 4)` | `(unique, 0xa900, 4), (unique, 0x10000151, 4)` | Floating-point subtraction |
| | | | | | |
| 387 | `0x66a684` | **FLOAT_MULT** | `(unique, 0x100003a5, 4)` | `(unique, 0x100003ad, 4), (unique, 0x100003ad, 4)` | Floating-point multiplication |
| | | | | | |
| 388 | `0x66a688` | **FLOAT_MULT** | `(unique, 0x100003c1, 4)` | `(unique, 0x100003d5, 4), (unique, 0x100003d5, 4)` | Floating-point multiplication |
| | | | | | |
| 389 | `0x66a68a` | **FLOAT_ADD** | `(unique, 0x1000039d, 4)` | `(unique, 0x100003c1, 4), (unique, 0x100003a5, 4)` | Floating-point addition |
| | | | | | |
| 390 | `0x66a698` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002ed, 4), (unique, 0x1000039d, 4)` | Floating-point less-than |
| | | | | | |
| 391 | `0x66a69b` | **CBRANCH** | `` | `(ram, 0x66a6a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 392 | `0x66a69b` | **COPY** | `(unique, 0x1000070d, 4)` | `(unique, 0x100002ed, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x66a69f` | **COPY** | `(unique, 0x10000711, 4)` | `(unique, 0x1000039d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x66a6a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 395 | `0x66a6a3` | **MULTIEQUAL** | `(unique, 0x10000369, 4)` | `(unique, 0x10000709, 4), (unique, 0x1000070d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x66a6a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 397 | `0x66a6a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 398 | `0x66a6a8` | **CBRANCH** | `` | `(ram, 0x66a6e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 399 | `0x66a6a8` | **COPY** | `(unique, 0x10000715, 4)` | `(unique, 0x10000369, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x66a6aa` | **INT_ADD** | `(unique, 0x100007d9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 401 | `0x66a6aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x66a6aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x66a6ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 404 | `0x66a6af` | **CBRANCH** | `` | `(ram, 0x66a6b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x66a6b1` | **INT_ADD** | `(unique, 0x100007e1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 406 | `0x66a6b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x66a6b4` | **BRANCH** | `` | `(ram, 0x66a6b9, 1)` | Unconditional jump to target address |
| | | | | | |
| 408 | `0x66a6b6` | **INT_ADD** | `(unique, 0x100007dd, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 409 | `0x66a6b6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x66a6b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 411 | `0x66a6b9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 412 | `0x66a6bb` | **FLOAT_SUB** | `(unique, 0x10000451, 4)` | `(unique, 0xa900, 4), (unique, 0x10000145, 4)` | Floating-point subtraction |
| | | | | | |
| 413 | `0x66a6bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x66a6bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x66a6c2` | **FLOAT_SUB** | `(unique, 0x10000429, 4)` | `(unique, 0xa900, 4), (unique, 0x10000151, 4)` | Floating-point subtraction |
| | | | | | |
| 416 | `0x66a6c8` | **FLOAT_MULT** | `(unique, 0x10000421, 4)` | `(unique, 0x10000429, 4), (unique, 0x10000429, 4)` | Floating-point multiplication |
| | | | | | |
| 417 | `0x66a6cc` | **FLOAT_MULT** | `(unique, 0x1000043d, 4)` | `(unique, 0x10000451, 4), (unique, 0x10000451, 4)` | Floating-point multiplication |
| | | | | | |
| 418 | `0x66a6ce` | **FLOAT_ADD** | `(unique, 0x10000419, 4)` | `(unique, 0x1000043d, 4), (unique, 0x10000421, 4)` | Floating-point addition |
| | | | | | |
| 419 | `0x66a6dc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000369, 4), (unique, 0x10000419, 4)` | Floating-point less-than |
| | | | | | |
| 420 | `0x66a6df` | **CBRANCH** | `` | `(ram, 0x66a6e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 421 | `0x66a6df` | **COPY** | `(unique, 0x10000719, 4)` | `(unique, 0x10000369, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x66a6e3` | **COPY** | `(unique, 0x1000071d, 4)` | `(unique, 0x10000419, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 423 | `0x66a6e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x66a6e7` | **MULTIEQUAL** | `(unique, 0x100003e5, 4)` | `(unique, 0x10000715, 4), (unique, 0x10000719, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x66a6e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 426 | `0x66a6ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 427 | `0x66a6ec` | **CBRANCH** | `` | `(ram, 0x66a72b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 428 | `0x66a6ec` | **COPY** | `(unique, 0x10000721, 4)` | `(unique, 0x100003e5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x66a6ee` | **INT_ADD** | `(unique, 0x100007e5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 430 | `0x66a6ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x66a6ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x66a6f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 433 | `0x66a6f3` | **CBRANCH** | `` | `(ram, 0x66a6fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x66a6f5` | **INT_ADD** | `(unique, 0x100007ed, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 435 | `0x66a6f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x66a6f8` | **BRANCH** | `` | `(ram, 0x66a6fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 437 | `0x66a6fa` | **INT_ADD** | `(unique, 0x100007e9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 438 | `0x66a6fa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x66a6fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 440 | `0x66a6fd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 441 | `0x66a6ff` | **FLOAT_SUB** | `(unique, 0x100004cd, 4)` | `(unique, 0xa900, 4), (unique, 0x10000145, 4)` | Floating-point subtraction |
| | | | | | |
| 442 | `0x66a703` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 443 | `0x66a703` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 444 | `0x66a706` | **FLOAT_SUB** | `(unique, 0x100004a5, 4)` | `(unique, 0xa900, 4), (unique, 0x10000151, 4)` | Floating-point subtraction |
| | | | | | |
| 445 | `0x66a70c` | **FLOAT_MULT** | `(unique, 0x1000049d, 4)` | `(unique, 0x100004a5, 4), (unique, 0x100004a5, 4)` | Floating-point multiplication |
| | | | | | |
| 446 | `0x66a710` | **FLOAT_MULT** | `(unique, 0x100004b9, 4)` | `(unique, 0x100004cd, 4), (unique, 0x100004cd, 4)` | Floating-point multiplication |
| | | | | | |
| 447 | `0x66a712` | **FLOAT_ADD** | `(unique, 0x10000495, 4)` | `(unique, 0x100004b9, 4), (unique, 0x1000049d, 4)` | Floating-point addition |
| | | | | | |
| 448 | `0x66a720` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100003e5, 4), (unique, 0x10000495, 4)` | Floating-point less-than |
| | | | | | |
| 449 | `0x66a723` | **CBRANCH** | `` | `(ram, 0x66a72b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 450 | `0x66a723` | **COPY** | `(unique, 0x10000725, 4)` | `(unique, 0x100003e5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x66a727` | **COPY** | `(unique, 0x10000729, 4)` | `(unique, 0x10000495, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x66a72b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x66a72b` | **MULTIEQUAL** | `(unique, 0x10000461, 4)` | `(unique, 0x10000721, 4), (unique, 0x10000725, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x66a72b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x66a72e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 456 | `0x66a730` | **CBRANCH** | `` | `(ram, 0x66a76f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 457 | `0x66a730` | **COPY** | `(unique, 0x1000072d, 4)` | `(unique, 0x10000461, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 458 | `0x66a732` | **INT_ADD** | `(unique, 0x100007f1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 459 | `0x66a732` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 460 | `0x66a732` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x66a735` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 462 | `0x66a737` | **CBRANCH** | `` | `(ram, 0x66a73e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x66a739` | **INT_ADD** | `(unique, 0x100007f9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 464 | `0x66a739` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x66a73c` | **BRANCH** | `` | `(ram, 0x66a741, 1)` | Unconditional jump to target address |
| | | | | | |
| 466 | `0x66a73e` | **INT_ADD** | `(unique, 0x100007f5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 467 | `0x66a73e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x66a741` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 469 | `0x66a741` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 470 | `0x66a743` | **FLOAT_SUB** | `(unique, 0x10000545, 4)` | `(unique, 0xa900, 4), (unique, 0x10000145, 4)` | Floating-point subtraction |
| | | | | | |
| 471 | `0x66a747` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x66a747` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 473 | `0x66a74a` | **FLOAT_SUB** | `(unique, 0x1000051d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000151, 4)` | Floating-point subtraction |
| | | | | | |
| 474 | `0x66a750` | **FLOAT_MULT** | `(unique, 0x10000515, 4)` | `(unique, 0x1000051d, 4), (unique, 0x1000051d, 4)` | Floating-point multiplication |
| | | | | | |
| 475 | `0x66a754` | **FLOAT_MULT** | `(unique, 0x10000531, 4)` | `(unique, 0x10000545, 4), (unique, 0x10000545, 4)` | Floating-point multiplication |
| | | | | | |
| 476 | `0x66a756` | **FLOAT_ADD** | `(unique, 0x1000050d, 4)` | `(unique, 0x10000531, 4), (unique, 0x10000515, 4)` | Floating-point addition |
| | | | | | |
| 477 | `0x66a764` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000461, 4), (unique, 0x1000050d, 4)` | Floating-point less-than |
| | | | | | |
| 478 | `0x66a767` | **CBRANCH** | `` | `(ram, 0x66a76f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 479 | `0x66a767` | **COPY** | `(unique, 0x10000731, 4)` | `(unique, 0x10000461, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 480 | `0x66a76b` | **COPY** | `(unique, 0x10000735, 4)` | `(unique, 0x1000050d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x66a76f` | **MULTIEQUAL** | `(unique, 0x10000571, 4)` | `(unique, 0x1000072d, 4), (unique, 0x10000731, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x66a76f` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 483 | `0x66a772` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 484 | `0x66a772` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 485 | `0x66a773` | **CBRANCH** | `` | `(ram, 0x66a550, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x66a779` | **FLOAT_SQRT** | `(unique, 0x10000575, 4)` | `(unique, 0x10000571, 4)` | Floating-point square root |
| | | | | | |
| 487 | `0x66a784` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 488 | `0x66a78e` | **FLOAT_ADD** | `(unique, 0x10000579, 4)` | `(unique, 0x10000575, 4), (const, 0x3f866666, 4)` | Floating-point addition |
| | | | | | |
| 489 | `0x66a797` | **CALL** | `` | `(ram, 0x40fd10, 8), (unique, 0x10000579, 4), (unique, 0x7...` | Direct function call |
| 490 | `0x66a797` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000145, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x66a797` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000151, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x66a797` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000015d, 4), (const, 0xa5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 493 | `0x66a7a2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SQRT** | Floating-point square root |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
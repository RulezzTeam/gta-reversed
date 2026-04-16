# P-code Listing: `FUN_005b2cc0`

> **Function:** `FUN_005b2cc0` | **Entry:** `0x5b2cc0` | **Total ops:** 145

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0040fc30` | `0x40fc30` | — | [method.md](../FUN_0040fc30_0x40fc30/method.md) | No |
| `thunk_FUN_0156c690` | `0x40fb60` | — | [method.md](../thunk_FUN_0156c690_0x40fb60/method.md) | No |
| `FUN_004c4bc0` | `0x4c4bc0` | — | [method.md](../FUN_004c4bc0_0x4c4bc0/method.md) | No |
| `thunk_FUN_0156a260` | `0x410820` | — | [method.md](../thunk_FUN_0156a260_0x410820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b2cc6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b2cc8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d4db, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5b2ccd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5b2ccd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5b2cdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbc40a0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x5b2ce0` | **CBRANCH** | `` | `(ram, 0x5b2db5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5b2cec` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5b2cf0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xbc40a8, 4)` | Signed integer less-than (<) |
| 8 | `0x5b2cf0` | **CBRANCH** | `` | `(ram, 0x5b2db4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5b2cf9` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5b2cfb` | **BRANCH** | `` | `(ram, 0x5b2d00, 1)` | Unconditional jump to target address |
| 11 | `0x5b2cfb` | **COPY** | `(unique, 0x1000008f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5b2d00` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5b2d00` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5b2d00` | **MULTIEQUAL** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (ram, 0xbc40a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5b2d00` | **MULTIEQUAL** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (ram, 0xbc40a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5b2d00` | **MULTIEQUAL** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (ram, 0xbc40a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5b2d00` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000008f, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5b2d00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5b2d00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5b2d00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x5b2d16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fc30, 8), (const, 0x30, 4)` | Direct function call |
| 22 | `0x5b2d16` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b2d16` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b2d16` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5b2d16` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5b2d16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5b2d16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5b2d16` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x5b2d22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x5b2d24` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5b2d2c` | **CBRANCH** | `` | `(ram, 0x5b2d37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5b2d30` | **CALL** | `(unique, 0x10000093, 4)` | `(ram, 0x40fb60, 8)` | Direct function call |
| 33 | `0x5b2d30` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b2d30` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b2d30` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5b2d30` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5b2d30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5b2d30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5b2d30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5b2d30` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5b2d35` | **BRANCH** | `` | `(ram, 0x5b2d39, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x5b2d37` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5b2d39` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5b2d39` | **MULTIEQUAL** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (ram, 0xbc40a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5b2d39` | **MULTIEQUAL** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (ram, 0xbc40a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5b2d39` | **MULTIEQUAL** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (ram, 0xbc40a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5b2d39` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5b2d39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5b2d39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x5b2d3f` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(register, 0xc, 4), (ram, 0xbc40a4, 4)` | Integer addition |
| 51 | `0x5b2d3f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5b2d44` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 53 | `0x5b2d44` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 54 | `0x5b2d44` | **COPY** | `(unique, 0x10000087, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x5b2d49` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x5b2d49` | **CBRANCH** | `` | `(ram, 0x5b2d4b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5b2d49` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 58 | `0x5b2d49` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 59 | `0x5b2d49` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 60 | `0x5b2d49` | **BRANCH** | `` | `(ram, 0x5b2d49, 1)` | Unconditional jump to target address |
| 61 | `0x5b2d49` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5b2d49` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000083, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5b2d49` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000087, 4), (unique, 0x1000008b, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5b2d49` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5b2d49` | **MULTIEQUAL** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (ram, 0xbc40a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5b2d49` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5b2d49` | **MULTIEQUAL** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (ram, 0xbc40a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5b2d49` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5b2d49` | **MULTIEQUAL** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (ram, 0xbc40a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5b2d49` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5b2d49` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5b2d49` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5b2d49` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5b2d49` | **COPY** | `(unique, 0x10000083, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 75 | `0x5b2d49` | **COPY** | `(unique, 0x1000008b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x5b2d51` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x2c, 4)` | Integer addition |
| 77 | `0x5b2d51` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x7100, 4), (ram, 0xbc40a4, 4)` | Integer addition |
| 78 | `0x5b2d51` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 79 | `0x5b2d51` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5b2d55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009f, 4), (unique, 0x17...` | Store value to memory address |
| 81 | `0x5b2d55` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5b2d55` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5b2d55` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5b2d55` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5b2d55` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5b2d55` | **CAST** | `(unique, 0x1000009f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x5b2d5e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x2d, 4)` | Integer addition |
| 88 | `0x5b2d5e` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x7100, 4), (ram, 0xbc40a4, 4)` | Integer addition |
| 89 | `0x5b2d5e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 90 | `0x5b2d5e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5b2d62` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000a7, 4), (const, 0x29, 4)` | Integer addition |
| 92 | `0x5b2d62` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x5b2d62` | **CAST** | `(unique, 0x100000a7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 94 | `0x5b2d62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x5b2d65` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 96 | `0x5b2d67` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 97 | `0x5b2d6a` | **INT_XOR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Bitwise exclusive OR |
| | | | | | |
| 98 | `0x5b2d73` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x5b2d7b` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x100000af, 4), (const, 0x29, 4)` | Integer addition |
| 100 | `0x5b2d7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 101 | `0x5b2d7b` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5b2d7b` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5b2d7b` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5b2d7b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5b2d7b` | **CAST** | `(unique, 0x100000af, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 106 | `0x5b2d7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x5b2d7e` | **CALL** | `` | `(ram, 0x4c4bc0, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 108 | `0x5b2d7e` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5b2d7e` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5b2d7e` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5b2d7e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5b2d7e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5b2d7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5b2d7e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x5b2d88` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x28, 4)` | Integer addition |
| 116 | `0x5b2d88` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(unique, 0x7100, 4), (ram, 0xbc40a4, 4)` | Integer addition |
| 117 | `0x5b2d88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 118 | `0x5b2d88` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x5b2d8c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x2c, 4)` | Integer addition |
| 120 | `0x5b2d8c` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x7100, 4), (ram, 0xbc40a4, 4)` | Integer addition |
| 121 | `0x5b2d8c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 122 | `0x5b2d8c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x5b2d98` | **CALL** | `` | `(ram, 0x410820, 8), (unique, 0x17000, 1), (unique, 0x1720...` | Direct function call |
| 124 | `0x5b2d98` | **INDIRECT** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5b2d98` | **INDIRECT** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5b2d98` | **INDIRECT** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5b2d98` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5b2d98` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5b2d98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5b2d98` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x5b2da5` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 132 | `0x5b2da6` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 133 | `0x5b2dab` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (ram, 0xbc40a8, 4)` | Signed integer less-than (<) |
| 134 | `0x5b2dab` | **CBRANCH** | `` | `(ram, 0x5b2d00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x5b2db5` | **MULTIEQUAL** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4), (ram, 0xbc40a0, 4), (ram, 0xbc40a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5b2db5` | **MULTIEQUAL** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4), (ram, 0xbc40a4, 4), (ram, 0xbc40a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5b2db5` | **MULTIEQUAL** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4), (ram, 0xbc40a8, 4), (ram, 0xbc40a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5b2db5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x5b2db9` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x5b2dc3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 141 | `0x5b2dc3` | **COPY** | `(ram, 0xbc40a0, 4)` | `(ram, 0xbc40a0, 4)` | Direct copy/assignment of a value |
| 142 | `0x5b2dc3` | **COPY** | `(ram, 0xbc40a4, 4)` | `(ram, 0xbc40a4, 4)` | Direct copy/assignment of a value |
| 143 | `0x5b2dc3` | **COPY** | `(ram, 0xbc40a8, 4)` | `(ram, 0xbc40a8, 4)` | Direct copy/assignment of a value |
| 144 | `0x5b2dc3` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
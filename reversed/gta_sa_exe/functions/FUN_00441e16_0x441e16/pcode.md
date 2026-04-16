# P-code Listing: `FUN_00441e16`

> **Function:** `FUN_00441e16` | **Entry:** `0x441e16` | **Total ops:** 250

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e01c0` | `0x5e01c0` | — | [method.md](../FUN_005e01c0_0x5e01c0/method.md) | No |
| `FUN_00534540` | `0x534540` | — | [method.md](../FUN_00534540_0x534540/method.md) | No |
| `FUN_0050ae50` | `0x50ae50` | — | [method.md](../FUN_0050ae50_0x50ae50/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x441e19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x441e1d` | **CBRANCH** | `` | `(ram, 0x44200a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x441e29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cf28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x441e2b` | **CBRANCH** | `` | `(ram, 0x44200a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x441e36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x441e38` | **CBRANCH** | `` | `(ram, 0x44200a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x441e43` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0x8a5e50, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 7 | `0x441e46` | **CBRANCH** | `` | `(ram, 0x441ed3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x441e56` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x441e56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 10 | `0x441e56` | **PTRSUB** | `(unique, 0x1000019c, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x441e56` | **INT_MULT** | `(unique, 0x100001a0, 4)` | `(ram, 0x8a5e50, 4), (const, 0x64, 4)` | Integer multiplication |
| 12 | `0x441e56` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000019c, 4), (unique, 0x100001a0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x441e5c` | **CBRANCH** | `` | `(ram, 0x44200a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x441e66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x441e6d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x441e75` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x441e7d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x441e85` | **CALL** | `` | `(ram, 0x5e01c0, 8), (unique, 0x7600, 4), (const, 0x5, 4),...` | Direct function call |
| 19 | `0x441e85` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x441e85` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x441e85` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x441e85` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x441e85` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x441e85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x441e85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x441e85` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x441e8c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 28 | `0x441e8c` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x441e8c` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x441e8c` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x441e8c` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x441e8c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x441e8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x441e8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x441e8c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x441e91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x441e93` | **CBRANCH** | `` | `(ram, 0x441ebf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x441ea3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x441ead` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x50ae50, 8), (unique, 0x7600, 4), (const, 0x1, 4),...` | Direct function call |
| 40 | `0x441ead` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x441ead` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x441ead` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x441ead` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x441ead` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x441ead` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x441ead` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x441ead` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x441eb3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x0, 4)` | Direct function call |
| 49 | `0x441eb3` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x441eb3` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x441eb3` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x441eb3` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x441eb3` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x441eb3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x441eb3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x441eb3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x441ebb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x441ebd` | **CBRANCH** | `` | `(ram, 0x441ec7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 59 | `0x441ebd` | **COPY** | `(unique, 0x100001c0, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x441ebf` | **COPY** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1)` | Direct copy/assignment of a value |
| 61 | `0x441ebf` | **COPY** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4)` | Direct copy/assignment of a value |
| 62 | `0x441ebf` | **COPY** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4)` | Direct copy/assignment of a value |
| 63 | `0x441ebf` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 64 | `0x441ebf` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x441ec0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x441ec0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x441ec6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 68 | `0x441ec6` | **COPY** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1)` | Direct copy/assignment of a value |
| 69 | `0x441ec6` | **COPY** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4)` | Direct copy/assignment of a value |
| 70 | `0x441ec6` | **COPY** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4)` | Direct copy/assignment of a value |
| 71 | `0x441ec6` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 72 | `0x441ec6` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| 73 | `0x441ec6` | **COPY** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1)` | Direct copy/assignment of a value |
| 74 | `0x441ec6` | **COPY** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4)` | Direct copy/assignment of a value |
| 75 | `0x441ec6` | **COPY** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4)` | Direct copy/assignment of a value |
| 76 | `0x441ec6` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 77 | `0x441ec6` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| 78 | `0x441ec6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 79 | `0x441ed3` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 80 | `0x441ed3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x441ed3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x100001c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x441ed3` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x441ed3` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x441ed3` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x441ed3` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x441ed3` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x441ed3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x441ed6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x441ed8` | **CBRANCH** | `` | `(ram, 0x441ee3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x441eda` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 91 | `0x441eda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x441ee1` | **BRANCH** | `` | `(ram, 0x441eea, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x441ee3` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 94 | `0x441ee3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x441eea` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(ram, 0xb7cf28, 4), (const, 0x14, 4)` | Integer addition |
| 96 | `0x441eea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x441eea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x441eea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x441eed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x441eef` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 101 | `0x441eef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x441ef2` | **CBRANCH** | `` | `(ram, 0x441ef7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x441ef4` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(ram, 0xb7cf28, 4), (const, 0x4, 4)` | Integer addition |
| 104 | `0x441ef4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x441ef7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 106 | `0x441ef7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x441efd` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 108 | `0x441efd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x441f00` | **CBRANCH** | `` | `(ram, 0x441f05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x441f02` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 111 | `0x441f02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x441f05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x441f05` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x441f0d` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 115 | `0x441f0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x441f10` | **CBRANCH** | `` | `(ram, 0x441f15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x441f12` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(ram, 0xb7cf28, 4), (const, 0x4, 4)` | Integer addition |
| 118 | `0x441f12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x441f15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 120 | `0x441f15` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x441f17` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 122 | `0x441f1a` | **CBRANCH** | `` | `(ram, 0x441f1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x441f1c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 124 | `0x441f1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 125 | `0x441f1f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x441f21` | **CBRANCH** | `` | `(ram, 0x441f28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x441f23` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 128 | `0x441f26` | **BRANCH** | `` | `(ram, 0x441f2b, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x441f28` | **INT_ADD** | `(register, 0x18, 4)` | `(ram, 0xb7cf28, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 130 | `0x441f2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 131 | `0x441f2b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x441f2d` | **CBRANCH** | `` | `(ram, 0x441f34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x441f2f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 134 | `0x441f32` | **BRANCH** | `` | `(ram, 0x441f37, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x441f34` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 136 | `0x441f37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 137 | `0x441f37` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x441f39` | **CBRANCH** | `` | `(ram, 0x441f40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x441f3b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 140 | `0x441f3e` | **BRANCH** | `` | `(ram, 0x441f48, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x441f45` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cf28, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 142 | `0x441f48` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 143 | `0x441f48` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x441f48` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x441f48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x441f4f` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 147 | `0x441f4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x441f4f` | **FLOAT_SUB** | `(unique, 0x10000150, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 149 | `0x441f4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x441f56` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 151 | `0x441f56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x441f56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x441f5a` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 154 | `0x441f5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x441f5a` | **FLOAT_SUB** | `(unique, 0x10000188, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 156 | `0x441f5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x441f5d` | **FLOAT_MULT** | `(unique, 0x10000154, 4)` | `(unique, 0x10000188, 4), (unique, 0x10000150, 4)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x441f5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 159 | `0x441f65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 160 | `0x441f65` | **FLOAT_SUB** | `(unique, 0x10000170, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 161 | `0x441f69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 162 | `0x441f6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 163 | `0x441f6b` | **FLOAT_SUB** | `(unique, 0x1000017c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 164 | `0x441f6d` | **FLOAT_MULT** | `(unique, 0x1000016c, 4)` | `(unique, 0x1000017c, 4), (unique, 0x10000170, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x441f6f` | **FLOAT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x1000016c, 4), (unique, 0x10000154, 4)` | Floating-point addition |
| | | | | | |
| 166 | `0x441f71` | **FLOAT_SQRT** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000158, 4)` | Floating-point square root |
| | | | | | |
| 167 | `0x441f79` | **FLOAT_ADD** | `(unique, 0x10000160, 4)` | `(ram, 0x8a5e4c, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 168 | `0x441f84` | **CBRANCH** | `` | `(ram, 0x44200a, 1), (unique, 0x10000198, 1)` | Conditional branch based on boolean condition |
| 169 | `0x441f84` | **FLOAT_LESSEQUAL** | `(unique, 0x10000198, 1)` | `(unique, 0x10000160, 4), (unique, 0x1000015c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 170 | `0x441f8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x441f8c` | **CBRANCH** | `` | `(ram, 0x441f93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x441f8e` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 173 | `0x441f8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x441f91` | **BRANCH** | `` | `(ram, 0x441f9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x441f99` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(ram, 0xb7cf28, 4), (const, 0x4, 4)` | Integer addition |
| 176 | `0x441f99` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x441f9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 178 | `0x441f9c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x441f9e` | **CBRANCH** | `` | `(ram, 0x441fa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x441fa0` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 181 | `0x441fa0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x441fa3` | **BRANCH** | `` | `(ram, 0x441fad, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x441faa` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(ram, 0xb7cd98, 4), (const, 0x4, 4)` | Integer addition |
| 184 | `0x441faa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x441fad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 186 | `0x441fad` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x441fb5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 188 | `0x441fb5` | **FLOAT_SUB** | `(unique, 0x10000088, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 189 | `0x441fb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x441fb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x441fba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x441fba` | **FLOAT_SUB** | `(unique, 0x100000f8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 193 | `0x441fba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x441fbd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x441fbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x441fc4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x441fc4` | **FLOAT_SUB** | `(unique, 0x100000d8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 198 | `0x441fc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x441fc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (ram, 0xb7cd98, 4)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x441fcd` | **FLOAT_MULT** | `(unique, 0x100000d0, 4)` | `(stack, 0x10, 4), (unique, 0x100000d8, 4)` | Floating-point multiplication |
| | | | | | |
| 201 | `0x441fd3` | **FLOAT_MULT** | `(unique, 0x100000e8, 4)` | `(stack, 0xc, 4), (unique, 0x100000f8, 4)` | Floating-point multiplication |
| | | | | | |
| 202 | `0x441fd5` | **FLOAT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000e8, 4), (unique, 0x100000d0, 4)` | Floating-point addition |
| | | | | | |
| 203 | `0x441fd9` | **FLOAT_MULT** | `(unique, 0x100000a4, 4)` | `(unique, 0x10000088, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 204 | `0x441fdd` | **FLOAT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000c8, 4)` | Floating-point addition |
| | | | | | |
| 205 | `0x441fe3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a8, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 206 | `0x441feb` | **CBRANCH** | `` | `(ram, 0x441ffa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x441ff0` | **CBRANCH** | `` | `(ram, 0x441fff, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x441ff3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x441ff9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 210 | `0x441ff9` | **COPY** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1)` | Direct copy/assignment of a value |
| 211 | `0x441ff9` | **COPY** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4)` | Direct copy/assignment of a value |
| 212 | `0x441ff9` | **COPY** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4)` | Direct copy/assignment of a value |
| 213 | `0x441ff9` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 214 | `0x441ff9` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x441ffa` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100000a8, 4)` | Floating-point less-than |
| | | | | | |
| 216 | `0x441ffd` | **CBRANCH** | `` | `(ram, 0x441ff2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x442000` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 218 | `0x442000` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x442009` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 220 | `0x442009` | **COPY** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1)` | Direct copy/assignment of a value |
| 221 | `0x442009` | **COPY** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4)` | Direct copy/assignment of a value |
| 222 | `0x442009` | **COPY** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4)` | Direct copy/assignment of a value |
| 223 | `0x442009` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 224 | `0x442009` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| 225 | `0x442009` | **COPY** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1)` | Direct copy/assignment of a value |
| 226 | `0x442009` | **COPY** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4)` | Direct copy/assignment of a value |
| 227 | `0x442009` | **COPY** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4)` | Direct copy/assignment of a value |
| 228 | `0x442009` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 229 | `0x442009` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| 230 | `0x442009` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 231 | `0x44200a` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x44200a` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x44200a` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x44200a` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x44200a` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x44200b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 237 | `0x44200b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x442011` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 239 | `0x442011` | **COPY** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1)` | Direct copy/assignment of a value |
| 240 | `0x442011` | **COPY** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4)` | Direct copy/assignment of a value |
| 241 | `0x442011` | **COPY** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4)` | Direct copy/assignment of a value |
| 242 | `0x442011` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 243 | `0x442011` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| 244 | `0x442011` | **COPY** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1)` | Direct copy/assignment of a value |
| 245 | `0x442011` | **COPY** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4)` | Direct copy/assignment of a value |
| 246 | `0x442011` | **COPY** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4)` | Direct copy/assignment of a value |
| 247 | `0x442011` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 248 | `0x442011` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| 249 | `0x442011` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_008346e2`

> **Function:** `FUN_008346e2` | **Entry:** `0x8346e2` | **Total ops:** 875

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_isdigit` | `0x822789` | — | [method.md](../isdigit_0x822789/method.md) | No |
| `FUN_00835e89` | `0x835e89` | — | [method.md](../FUN_00835e89_0x835e89/method.md) | No |
| `FUN_0083660b` | `0x83660b` | — | [method.md](../FUN_0083660b_0x83660b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| ushort | ushort | — |
| undefined2 | undefined2 | — |
| char | char | — |
| uint | uint | — |
| int | int | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8346ed` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x8346f2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x8346f5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x8346fb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x834701` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x834704` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x83470b` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x83470e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x834711` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x834714` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x834717` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x83471a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x83471d` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x834720` | **COPY** | `(unique, 0x1000024a, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x834723` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 15 | `0x834723` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000024a, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x834725` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x834728` | **CBRANCH** | `` | `(ram, 0x834739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x83472a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x83472d` | **CBRANCH** | `` | `(ram, 0x834739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x83472f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x834732` | **CBRANCH** | `` | `(ram, 0x834739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x834734` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x834737` | **CBRANCH** | `` | `(ram, 0x83473c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x834737` | **COPY** | `(unique, 0x100001fe, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 25 | `0x834737` | **COPY** | `(unique, 0x10000286, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x834739` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x83473a` | **BRANCH** | `` | `(ram, 0x834723, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x83473c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 29 | `0x83473c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x83473c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x83473c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001fe, 4), (unique, 0x10000202, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x83473c` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x83473c` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x83473c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x83473c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x83473c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x83473c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x83473c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x83473c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x83473c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 4)` | `(stack, 0xffffffffffffffca, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x83473c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x83473c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x83473c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x83473c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x83473c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x83473c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x83473c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x83473c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x83473c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x83473c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000286, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x83473c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x83473c` | **SUBPIECE** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 53 | `0x83473e` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x834748` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| 55 | `0x834748` | **COPY** | `(unique, 0x100001f6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x834752` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x30, 1), (unique, 0x100002a5, 1)` | Signed integer less-than (<) |
| 57 | `0x834752` | **CBRANCH** | `` | `(ram, 0x834760, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 58 | `0x834752` | **CAST** | `(unique, 0x100002a5, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x834757` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100002a6, 1), (const, 0x3a, 1)` | Signed integer less-than (<) |
| 60 | `0x834757` | **CBRANCH** | `` | `(ram, 0x834760, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 61 | `0x834757` | **CAST** | `(unique, 0x100002a6, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x834759` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 63 | `0x834759` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x83475b` | **BRANCH** | `` | `(ram, 0x83497a, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x834760` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (ram, 0x8e37d4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x834766` | **CBRANCH** | `` | `(ram, 0x83476f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x834768` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x83476a` | **BRANCH** | `` | `(ram, 0x8349b1, 1)` | Unconditional jump to target address |
| 69 | `0x83476a` | **COPY** | `(unique, 0x1000021e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x834772` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x834775` | **CBRANCH** | `` | `(ram, 0x834799, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x834778` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x834779` | **CBRANCH** | `` | `(ram, 0x83478d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x83477b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x83477e` | **CBRANCH** | `` | `(ram, 0x834826, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x834784` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x834788` | **BRANCH** | `` | `(ram, 0x834938, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x83478f` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x834790` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x8000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x834797` | **BRANCH** | `` | `(ram, 0x83473c, 1)` | Unconditional jump to target address |
| 81 | `0x834797` | **COPY** | `(unique, 0x1000020e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x834799` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x83479f` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x8347a0` | **BRANCH** | `` | `(ram, 0x83473c, 1)` | Unconditional jump to target address |
| 85 | `0x8347a0` | **COPY** | `(unique, 0x10000212, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x8347a4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x8347a8` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x8347ab` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x30, 1), (unique, 0x1000029f, 1)` | Signed integer less-than (<) |
| 89 | `0x8347ab` | **CBRANCH** | `` | `(ram, 0x8347b2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 90 | `0x8347ab` | **CAST** | `(unique, 0x1000029f, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x8347b0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100002a0, 1), (const, 0x3a, 1)` | Signed integer less-than (<) |
| 92 | `0x8347b0` | **CBRANCH** | `` | `(ram, 0x834759, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x8347b0` | **CAST** | `(unique, 0x100002a0, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x8347b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (ram, 0x8e37d4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x8347b8` | **CBRANCH** | `` | `(ram, 0x8347c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x8347ba` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 97 | `0x8347ba` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x8347ba` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x8347ba` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x8347ba` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x8347ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x8347ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x8347ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x8347ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x8347ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x8347ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 4)` | `(stack, 0xffffffffffffffca, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x8347ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x8347ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x8347ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x8347ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x8347ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x8347ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x8347ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x8347ba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x8347ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x8347ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x8347ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x8347bc` | **BRANCH** | `` | `(ram, 0x8349b1, 1)` | Unconditional jump to target address |
| 119 | `0x8347bc` | **COPY** | `(unique, 0x10000232, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x8347c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x8347c4` | **CBRANCH** | `` | `(ram, 0x8347fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x8347c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x8347c9` | **CBRANCH** | `` | `(ram, 0x8347fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x8347cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x8347ce` | **CBRANCH** | `` | `(ram, 0x83473c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 126 | `0x8347ce` | **COPY** | `(unique, 0x1000021a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x8347d4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x8347d4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x8347d4` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x8347d4` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x8347d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x8347d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x8347d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x8347d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x8347d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x8347d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 4)` | `(stack, 0xffffffffffffffca, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x8347d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x8347d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x8347d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x8347d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x8347d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x8347d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x8347d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x8347d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x8347d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x8347d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x8347d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x8347d4` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x8347d4` | **SUBPIECE** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 150 | `0x8347d7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100002a1, 1), (const, 0x44, 1)` | Signed integer less-than (<) |
| 151 | `0x8347d7` | **CBRANCH** | `` | `(ram, 0x834934, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x8347d7` | **CAST** | `(unique, 0x100002a1, 1)` | `(register, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x8347e0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x45, 1), (unique, 0x100002a2, 1)` | Signed integer less-than (<) |
| 154 | `0x8347e0` | **CBRANCH** | `` | `(ram, 0x8347f4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 155 | `0x8347e0` | **CAST** | `(unique, 0x100002a2, 1)` | `(register, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x8347e5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100002a3, 1), (const, 0x64, 1)` | Signed integer less-than (<) |
| 157 | `0x8347e5` | **CBRANCH** | `` | `(ram, 0x834934, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 158 | `0x8347e5` | **CAST** | `(unique, 0x100002a3, 1)` | `(register, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x8347ee` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x65, 1), (unique, 0x100002a4, 1)` | Signed integer less-than (<) |
| 160 | `0x8347ee` | **CBRANCH** | `` | `(ram, 0x834934, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 161 | `0x8347ee` | **CAST** | `(unique, 0x100002a4, 1)` | `(register, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x8347f4` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x8347f6` | **BRANCH** | `` | `(ram, 0x8349b1, 1)` | Unconditional jump to target address |
| 164 | `0x8347f6` | **COPY** | `(unique, 0x1000022a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x8347fb` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x8347fb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x8347fb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x8347fb` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x8347fb` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x8347fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x8347fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x8347fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x8347fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x8347fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x8347fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 4)` | `(stack, 0xffffffffffffffca, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x8347fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x8347fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x8347fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x8347fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x8347fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x8347fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x8347fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x8347fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x8347fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x8347fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x8347fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x8347fc` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x8347fe` | **BRANCH** | `` | `(ram, 0x8349b1, 1)` | Unconditional jump to target address |
| 189 | `0x8347fe` | **COPY** | `(unique, 0x1000022e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x834806` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x30, 1), (unique, 0x1000029d, 1)` | Signed integer less-than (<) |
| 191 | `0x834806` | **CBRANCH** | `` | `(ram, 0x834811, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 192 | `0x834806` | **CAST** | `(unique, 0x1000029d, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x83480b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000029e, 1), (const, 0x3a, 1)` | Signed integer less-than (<) |
| 194 | `0x83480b` | **CBRANCH** | `` | `(ram, 0x834759, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 195 | `0x83480b` | **CAST** | `(unique, 0x1000029e, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x834811` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (ram, 0x8e37d4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x834817` | **CBRANCH** | `` | `(ram, 0x834768, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x83481d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x834820` | **CBRANCH** | `` | `(ram, 0x834986, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 200 | `0x834820` | **COPY** | `(unique, 0x10000246, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x834828` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x834829` | **BRANCH** | `` | `(ram, 0x83473c, 1)` | Unconditional jump to target address |
| 203 | `0x834829` | **COPY** | `(unique, 0x1000020a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x83482e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x834835` | **BRANCH** | `` | `(ram, 0x83484e, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x834837` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 207 | `0x83483b` | **CBRANCH** | `` | `(ram, 0x834848, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x83483d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 209 | `0x834840` | **INT_SUB** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x30, 1)` | Integer subtraction |
| | | | | | |
| 210 | `0x834843` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0xc, 1)` | Store value to memory address |
| 211 | `0x834843` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x834843` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x834843` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x834843` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x834843` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x834843` | **INDIRECT** | `(stack, 0xffffffffffffffca, 4)` | `(stack, 0xffffffffffffffca, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x834843` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x834843` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x834843` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x834843` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x834843` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x834843` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x834843` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x834843` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x834843` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x834843` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x834843` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x834845` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x834846` | **BRANCH** | `` | `(ram, 0x83484b, 1)` | Unconditional jump to target address |
| | | | | | |
| 230 | `0x834848` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 231 | `0x83484b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 232 | `0x83484b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x83484b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x83484b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x83484b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x83484b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x83484b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x83484b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 4)` | `(stack, 0xffffffffffffffca, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x83484b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x83484b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x83484b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x83484b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x83484b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x83484b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x83484b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x83484b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x83484b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x83484b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x83484b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x83484d` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x83484e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| 252 | `0x83484e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x83484e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x83484e` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x83484e` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x83484e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x83484e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x83484e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x83484e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x83484e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x83484e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 4)` | `(stack, 0xffffffffffffffca, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x83484e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x83484e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x83484e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x83484e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x83484e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x83484e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x83484e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x83484e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x83484e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x83484e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x83484e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x83484e` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 274 | `0x834852` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 275 | `0x834852` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x834852` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x834852` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x834852` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x834852` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x834852` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x834852` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x834852` | **INDIRECT** | `(stack, 0xffffffffffffffca, 4)` | `(stack, 0xffffffffffffffca, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x834852` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x834852` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x834852` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x834852` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x834852` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x834852` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x834852` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x834852` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x834852` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x834852` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x834852` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x834857` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 295 | `0x83485a` | **CBRANCH** | `` | `(ram, 0x834837, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x83485c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (ram, 0x8e37d4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 297 | `0x834862` | **CBRANCH** | `` | `(ram, 0x8348aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x83486c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 299 | `0x834870` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x834873` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x834876` | **CBRANCH** | `` | `(ram, 0x83489c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x83487a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 303 | `0x83487d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 304 | `0x83487f` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 305 | `0x83487f` | **COPY** | `(unique, 0x100001ea, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x834880` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| 307 | `0x834880` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001ea, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x834880` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x834880` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x834883` | **CBRANCH** | `` | `(ram, 0x83487a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x834887` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 312 | `0x83488b` | **CBRANCH** | `` | `(ram, 0x834899, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x83488d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 314 | `0x834890` | **INT_SUB** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x30, 1)` | Integer subtraction |
| | | | | | |
| 315 | `0x834893` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0xc, 1)` | Store value to memory address |
| 316 | `0x834893` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x834893` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x834893` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x834893` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x834893` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x834893` | **INDIRECT** | `(stack, 0xffffffffffffffca, 4)` | `(stack, 0xffffffffffffffca, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x834893` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x834893` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x834893` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x834893` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x834893` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x834893` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x834893` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x834893` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x834893` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x834893` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x834893` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x834895` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x834896` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 335 | `0x834899` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 336 | `0x834899` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x834899` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x834899` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x834899` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x834899` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x834899` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x834899` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 4)` | `(stack, 0xffffffffffffffca, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x834899` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x834899` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x834899` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x834899` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x834899` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x834899` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x834899` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x834899` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x834899` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x834899` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x834899` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x83489b` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x83489c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| 356 | `0x83489c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x83489c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x83489c` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x83489c` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x83489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x83489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x83489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x83489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x83489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x83489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 4)` | `(stack, 0xffffffffffffffca, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x83489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x83489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x83489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x83489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x83489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x83489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x83489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x83489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x83489c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x83489c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x83489c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x83489c` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 378 | `0x8348a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 379 | `0x8348a0` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x8348a0` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x8348a0` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x8348a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x8348a0` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x8348a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x8348a0` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x8348a0` | **INDIRECT** | `(stack, 0xffffffffffffffca, 4)` | `(stack, 0xffffffffffffffca, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x8348a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x8348a0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x8348a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x8348a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x8348a0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x8348a0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x8348a0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x8348a0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x8348a0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x8348a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x8348a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 398 | `0x8348a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 399 | `0x8348a8` | **CBRANCH** | `` | `(ram, 0x834887, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x8348aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x2b, 1)` | Integer equality comparison (==) |
| 401 | `0x8348aa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x8348aa` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x8348aa` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x8348aa` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x8348aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x8348aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x8348aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x8348aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x8348aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x8348aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 4)` | `(stack, 0xffffffffffffffca, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x8348aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x8348aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x8348aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x8348aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x8348aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x8348aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x8348aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x8348aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x8348aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x8348aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x8348aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x8348aa` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 423 | `0x8348ad` | **CBRANCH** | `` | `(ram, 0x8347fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x8348b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 425 | `0x8348b6` | **CBRANCH** | `` | `(ram, 0x8347fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x8348c1` | **INT_ZEXT** | `(unique, 0x100000b5, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 427 | `0x8348c5` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x8348cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (unique, 0x100000b5, 4)` | Direct function call |
| 429 | `0x8348cc` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x8348cc` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x8348cc` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x8348cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x8348cc` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x8348cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x8348cc` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x8348cc` | **INDIRECT** | `(stack, 0xffffffffffffffca, 4)` | `(stack, 0xffffffffffffffca, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x8348cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x8348cc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x8348cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x8348cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x8348cc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x8348cc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x8348cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x8348cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x8348cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x8348cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x8348cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x8348cc` | **SUBPIECE** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 449 | `0x8348d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 450 | `0x8348d4` | **CBRANCH** | `` | `(ram, 0x834986, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 451 | `0x8348d4` | **COPY** | `(unique, 0x10000242, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x8348da` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x8348dc` | **BRANCH** | `` | `(ram, 0x83497a, 1)` | Unconditional jump to target address |
| | | | | | |
| 454 | `0x8348e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x8348ea` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000029b, 1), (const, 0x31, 1)` | Signed integer less-than (<) |
| 456 | `0x8348ea` | **CBRANCH** | `` | `(ram, 0x8348f5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 457 | `0x8348ea` | **COPY** | `(unique, 0x10000292, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 458 | `0x8348ea` | **CAST** | `(unique, 0x1000029b, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x8348ef` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x39, 1), (unique, 0x1000029c, 1)` | Signed integer less-than (<) |
| 460 | `0x8348ef` | **CBRANCH** | `` | `(ram, 0x834978, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 461 | `0x8348ef` | **CAST** | `(unique, 0x1000029c, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x8348f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 463 | `0x8348fb` | **CBRANCH** | `` | `(ram, 0x8349af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x834902` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 465 | `0x834903` | **CBRANCH** | `` | `(ram, 0x8349a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x834909` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 467 | `0x83490c` | **CBRANCH** | `` | `(ram, 0x8349c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x834912` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 469 | `0x834912` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x1000026a, 4), (unique, 0x10000292, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 470 | `0x834914` | **BRANCH** | `` | `(ram, 0x8349b1, 1)` | Unconditional jump to target address |
| 471 | `0x834914` | **COPY** | `(unique, 0x10000226, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x834919` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x834920` | **BRANCH** | `` | `(ram, 0x834925, 1)` | Unconditional jump to target address |
| 474 | `0x834920` | **COPY** | `(unique, 0x100001ee, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 475 | `0x834922` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 476 | `0x834924` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 477 | `0x834924` | **COPY** | `(unique, 0x100001f2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x834925` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| 479 | `0x834925` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001ee, 4), (unique, 0x100001f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x834925` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 481 | `0x834928` | **CBRANCH** | `` | `(ram, 0x834922, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x83492d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x30, 1), (unique, 0x10000297, 1)` | Signed integer less-than (<) |
| 483 | `0x83492d` | **CBRANCH** | `` | `(ram, 0x834934, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 484 | `0x83492d` | **CAST** | `(unique, 0x10000297, 1)` | `(register, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x834932` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000298, 1), (const, 0x3a, 1)` | Signed integer less-than (<) |
| 486 | `0x834932` | **CBRANCH** | `` | `(ram, 0x834978, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 487 | `0x834932` | **COPY** | `(unique, 0x1000025e, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 488 | `0x834932` | **CAST** | `(unique, 0x10000298, 1)` | `(register, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x834934` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 490 | `0x834934` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x834934` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x834934` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x834934` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x834934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x834934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x834934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x834934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x834934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x834934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x834934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x834934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x834934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x834934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x834934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x834934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x834934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x834934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x834934` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x834934` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x834934` | **COPY** | `(unique, 0x10000236, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x834935` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 512 | `0x834935` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x834935` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000236, 4), (unique, 0x10000202, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x834935` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x834935` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x834935` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x834935` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x834935` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x834935` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x834935` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x834935` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x834935` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x834935` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x834935` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x834935` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x834935` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x834935` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x834935` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x834935` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x834935` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x834935` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 532 | `0x834938` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 533 | `0x834938` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x4,...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x834938` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x834938` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x834938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x834938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x834938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x834938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x834938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x834938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x834938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x834938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x834938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x834938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x834938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x834938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x834938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x834938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x834938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x834938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x834938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 553 | `0x83493f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x100002a7, 4)` | Store value to memory address |
| 554 | `0x83493f` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x83493f` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x83493f` | **CAST** | `(unique, 0x100002a7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x834941` | **CBRANCH** | `` | `(ram, 0x834a97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x83494d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x18, 4), (stack, 0xfffffffffffffff0, 4)` | Unsigned integer less-than (<) |
| 559 | `0x83494d` | **CBRANCH** | `` | `(ram, 0x83495f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 560 | `0x83494d` | **COPY** | `(unique, 0x100001e6, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x834953` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x4, 1), (stack, 0xffffffffffffffbb, 1)` | Signed integer less-than (<) |
| 562 | `0x834953` | **CBRANCH** | `` | `(ram, 0x834958, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 563 | `0x834955` | **INT_ADD** | `(unique, 0xa100, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1, 1)` | Integer addition |
| 564 | `0x834955` | **COPY** | `(stack, 0xffffffffffffffbb, 1)` | `(unique, 0xa100, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 565 | `0x834958` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| 566 | `0x834958` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 567 | `0x834959` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| 568 | `0x834959` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 569 | `0x83495c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 570 | `0x83495f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 571 | `0x83495f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001e6, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x83495f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x83495f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x83495f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 575 | `0x834963` | **CBRANCH** | `` | `(ram, 0x834abe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x834971` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x30, 1), (unique, 0x10000299, 1)` | Signed integer less-than (<) |
| 577 | `0x834971` | **CBRANCH** | `` | `(ram, 0x834981, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 578 | `0x834971` | **CAST** | `(unique, 0x10000299, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x834976` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000029a, 1), (const, 0x3a, 1)` | Signed integer less-than (<) |
| 580 | `0x834976` | **CBRANCH** | `` | `(ram, 0x834981, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 581 | `0x834976` | **COPY** | `(unique, 0x10000262, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 582 | `0x834976` | **CAST** | `(unique, 0x1000029a, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x834978` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 584 | `0x834978` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x834978` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x1000025e, 4), (unique, 0x10000262, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x834978` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 587 | `0x83497a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x83497a` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x83497a` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x83497a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x83497a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x83497a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x83497a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x83497a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x83497a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x83497a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x83497a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 4)` | `(stack, 0xffffffffffffffca, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x83497a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x83497a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x83497a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x83497a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x83497a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x83497a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x83497a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x83497a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x83497a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x83497a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x83497a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 609 | `0x83497b` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 610 | `0x83497c` | **BRANCH** | `` | `(ram, 0x83473c, 1)` | Unconditional jump to target address |
| 611 | `0x83497c` | **COPY** | `(unique, 0x10000206, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 612 | `0x834981` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 613 | `0x834984` | **CBRANCH** | `` | `(ram, 0x834912, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 614 | `0x834984` | **COPY** | `(unique, 0x1000023e, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 615 | `0x834984` | **COPY** | `(unique, 0x1000026a, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 616 | `0x83498b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 617 | `0x83498f` | **CBRANCH** | `` | `(ram, 0x8349b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 618 | `0x834994` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 619 | `0x83499d` | **CBRANCH** | `` | `(ram, 0x8349af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 620 | `0x83499d` | **COPY** | `(unique, 0x1000024e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x8349a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 622 | `0x8349a1` | **CBRANCH** | `` | `(ram, 0x8349c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 623 | `0x8349a3` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 624 | `0x8349a3` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x1000024e, 4), (unique, 0x10000292, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 625 | `0x8349a9` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 626 | `0x8349aa` | **BRANCH** | `` | `(ram, 0x83473c, 1)` | Unconditional jump to target address |
| 627 | `0x8349aa` | **COPY** | `(unique, 0x10000216, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 628 | `0x8349af` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 629 | `0x8349af` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x1000024e, 4), (unique, 0x10000292, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x8349af` | **COPY** | `(unique, 0x10000222, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 631 | `0x8349b9` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 632 | `0x8349ba` | **COPY** | `(unique, 0x100001fa, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 633 | `0x8349bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 634 | `0x8349bb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x8349bb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001f6, 4), (unique, 0x100001fa, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 636 | `0x8349be` | **CBRANCH** | `` | `(ram, 0x83473c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 637 | `0x8349be` | **COPY** | `(unique, 0x10000202, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 638 | `0x8349c9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 639 | `0x8349c9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 640 | `0x8349ce` | **BRANCH** | `` | `(ram, 0x834938, 1)` | Unconditional jump to target address |
| | | | | | |
| 641 | `0x8349d6` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 642 | `0x8349dd` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 643 | `0x8349df` | **BRANCH** | `` | `(ram, 0x8349f6, 1)` | Unconditional jump to target address |
| 644 | `0x8349df` | **COPY** | `(unique, 0x10000282, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 645 | `0x8349e1` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x10000296, 1)` | Sign-extend integer to a larger bit-width |
| 646 | `0x8349e1` | **CAST** | `(unique, 0x10000296, 1)` | `(register, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x8349e7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 648 | `0x8349e7` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer multiplication |
| 649 | `0x8349e7` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 650 | `0x8349f1` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x1450, 4), (unique, 0x7400, 4)` | Signed integer less-than (<) |
| 651 | `0x8349f1` | **CBRANCH** | `` | `(ram, 0x834a06, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 652 | `0x8349f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 653 | `0x8349f5` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 654 | `0x8349f6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| 655 | `0x8349f6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x8349f6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x8349f6` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x8349f6` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x8349f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x8349f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x8349f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x8349f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x8349f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x8349f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 4)` | `(stack, 0xffffffffffffffca, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x8349f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x8349f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x8349f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x8349f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x8349f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x8349f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x8349f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x8349f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x8349f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x8349f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000282, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x8349f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x8349f6` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 677 | `0x8349fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 678 | `0x8349fa` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x8349fa` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x8349fa` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x8349fa` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x8349fa` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x8349fa` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x8349fa` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x8349fa` | **INDIRECT** | `(stack, 0xffffffffffffffca, 4)` | `(stack, 0xffffffffffffffca, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x8349fa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x8349fa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x8349fa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x8349fa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x8349fa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x8349fa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x8349fa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x8349fa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x8349fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x8349fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x8349fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 697 | `0x8349ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 698 | `0x834a02` | **CBRANCH** | `` | `(ram, 0x8349e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 699 | `0x834a02` | **COPY** | `(unique, 0x1000027a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 700 | `0x834a06` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1451, 4)` | Direct copy/assignment of a value |
| 701 | `0x834a06` | **COPY** | `(unique, 0x10000276, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 702 | `0x834a0e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100001ae, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 703 | `0x834a13` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 704 | `0x834a15` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 705 | `0x834a16` | **COPY** | `(unique, 0x10000272, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 706 | `0x834a19` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x834a19` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x834a19` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x834a19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x834a19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x834a19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x834a19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x834a19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x834a19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 4)` | `(stack, 0xffffffffffffffca, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x834a19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x834a19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x834a19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x834a19` | **MULTIEQUAL** | `(unique, 0x1000027e, 4)` | `(unique, 0x10000272, 4), (unique, 0x10000276, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x834a19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x834a19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x834a19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x834a19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x834a19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x834a19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x834a19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x834a19` | **MULTIEQUAL** | `(unique, 0x100001ae, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x834a19` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000027e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 728 | `0x834a1a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 729 | `0x834a1a` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x834a1a` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x834a1a` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x834a1a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x834a1a` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x834a1a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x834a1a` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 4)` | `(stack, 0xffffffffffffffc6, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x834a1a` | **INDIRECT** | `(stack, 0xffffffffffffffca, 4)` | `(stack, 0xffffffffffffffca, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x834a1a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x834a1a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x834a1a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x834a1a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x834a1a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x834a1a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x834a1a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x834a1a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x834a1a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x834a1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x834a1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x834a1a` | **SUBPIECE** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 749 | `0x834a1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 750 | `0x834a22` | **CBRANCH** | `` | `(ram, 0x834a13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 751 | `0x834a27` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |

---

[Next part →](pcode_2.md)
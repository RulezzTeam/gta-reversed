# P-code Listing: `FUN_0073f910`

> **Function:** `FUN_0073f910` | **Entry:** `0x73f910` | **Total ops:** 107

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0073e560` | `0x73e560` | — | [method.md](../FUN_0073e560_0x73e560/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73f910` | **COPY** | `(unique, 0x100000eb, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x73f918` | **FLOAT_MULT** | `(unique, 0x1000000d, 4)` | `(stack, 0x10, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x73f929` | **FLOAT_MULT** | `(unique, 0x10000035, 4)` | `(stack, 0x14, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x73f92f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x73f935` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x73f939` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(stack, 0x18, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x73f93f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x73f94d` | **FLOAT_ADD** | `(unique, 0x10000021, 4)` | `(unique, 0x1000000d, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 8 | `0x73f959` | **FLOAT_ADD** | `(unique, 0x10000051, 4)` | `(stack, 0x8, 4), (unique, 0x10000035, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x73f965` | **FLOAT_ADD** | `(unique, 0x10000071, 4)` | `(stack, 0xc, 4), (unique, 0x10000065, 4)` | Floating-point addition |
| | | | | | |
| 10 | `0x73f96d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x73f96d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x73f970` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x73f972` | **CBRANCH** | `` | `(ram, 0x73fa11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x73f972` | **COPY** | `(unique, 0x100000ef, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x73f97c` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 16 | `0x73f982` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x73f982` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x73f982` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x73f982` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x73f982` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000021, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x73f982` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000051, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x73f982` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x10000071, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x73f982` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x73f982` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x73f982` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x73f982` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x73f982` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x73f982` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x73f982` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x73f982` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x73f982` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x73f982` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x73f985` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 34 | `0x73f985` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 35 | `0x73f985` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 36 | `0x73f985` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x73f989` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 38 | `0x73f98a` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| | | | | | |
| 39 | `0x73f990` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 40 | `0x73f992` | **CBRANCH** | `` | `(ram, 0x73fa03, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 41 | `0x73f992` | **COPY** | `(unique, 0x100000f7, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x73f994` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000eb, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x73f997` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 44 | `0x73f997` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x73f999` | **CBRANCH** | `` | `(ram, 0x73fa03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 46 | `0x73f999` | **COPY** | `(unique, 0x100000fb, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x73f99b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x20, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x73f99f` | **CBRANCH** | `` | `(ram, 0x73fa03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 49 | `0x73f99f` | **COPY** | `(unique, 0x100000ff, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x73f9a1` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(register, 0x18, 4), (const, 0x42d, 4)` | Integer addition |
| 51 | `0x73f9a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x73f9a1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 53 | `0x73f9a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 54 | `0x73f9a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x73f9a8` | **CBRANCH** | `` | `(ram, 0x73fa03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 56 | `0x73f9a8` | **COPY** | `(unique, 0x10000103, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x73f9aa` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(register, 0x18, 4), (const, 0x4c0, 4)` | Integer addition |
| 58 | `0x73f9aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x73f9aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x73f9b8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 61 | `0x73f9bb` | **CBRANCH** | `` | `(ram, 0x73fa03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 62 | `0x73f9bb` | **COPY** | `(unique, 0x10000107, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x73f9cc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x73f9d1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x73f9d7` | **CALL** | `(unique, 0x1000011b, 10)` | `(ram, 0x73e560, 8), (register, 0x18, 4), (unique, 0x7600,...` | Direct function call |
| 66 | `0x73f9d7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x73f9d7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x73f9d7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x73f9d7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x73f9d7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x73f9d7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x73f9d7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x73f9d7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x73f9d7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x73f9d7` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x73f9d7` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x73f9d7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000011b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x73f9dc` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 79 | `0x73f9dc` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 80 | `0x73f9ea` | **CBRANCH** | `` | `(ram, 0x73fa01, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x73f9ec` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(stack, 0xffffffffffffffec, 4)` | P-code operation |
| 82 | `0x73f9ec` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 83 | `0x73f9f5` | **CBRANCH** | `` | `(ram, 0x73fa01, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x73f9f7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 85 | `0x73f9ff` | **BRANCH** | `` | `(ram, 0x73fa03, 1)` | Unconditional jump to target address |
| 86 | `0x73f9ff` | **COPY** | `(unique, 0x1000010b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x73fa03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x73fa03` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x73fa03` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x73fa03` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x73fa03` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x73fa03` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x73fa03` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x73fa03` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x73fa03` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x73fa03` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x73fa03` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x73fa03` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x73fa03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x73fa03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000f7, 4), (unique, 0x100000fb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x73fa05` | **CBRANCH** | `` | `(ram, 0x73f982, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 102 | `0x73fa05` | **COPY** | `(unique, 0x100000f3, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x73fa11` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000ef, 4), (unique, 0x100000f3, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x73fa11` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x73fa16` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 106 | `0x73fa16` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
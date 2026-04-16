# P-code Listing: `FUN_00754e20`

> **Function:** `FUN_00754e20` | **Entry:** `0x754e20` | **Total ops:** 544

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007edb90` | `0x7edb90` | — | [method.md](../FUN_007edb90_0x7edb90/method.md) | No |
| `FUN_00752ad0` | `0x752ad0` | — | [method.md](../FUN_00752ad0_0x752ad0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| float10 | float10 | — |
| ushort * | ushort | — |
| uint | uint | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x754e30` | **INT_ADD** | `(unique, 0x100005c1, 4)` | `(stack, 0x14, 4), (const, 0x3c, 4)` | Integer addition |
| 1 | `0x754e30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x754e30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x754e37` | **INT_MULT** | `(unique, 0x10000470, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x754e3f` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x754e43` | **INT_ADD** | `(unique, 0x100005c5, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 6 | `0x754e43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x754e43` | **CALLIND** | `(unique, 0x100005c9, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4), (const, 0x1050...` | Indirect (virtual/computed) function call |
| 8 | `0x754e43` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x754e43` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x754e43` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x754e43` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x754e43` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x754e43` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x754e43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x754e43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x754e43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x754e43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x754e43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x754e43` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c5, 4)` | Type cast without changing bit representation |
| 20 | `0x754e43` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x754e56` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000470, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 22 | `0x754e56` | **COPY** | `(unique, 0x100005b9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x754e59` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x754e59` | **CBRANCH** | `` | `(ram, 0x754e5b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x754e59` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 26 | `0x754e59` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x754e59` | **BRANCH** | `` | `(ram, 0x754e59, 1)` | Unconditional jump to target address |
| 28 | `0x754e59` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x754e59` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005b9, 4), (unique, 0x100005bd, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x754e59` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x754e59` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x754e59` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x754e59` | **COPY** | `(unique, 0x100005bd, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x754e5d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x754e61` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x754e64` | **COPY** | `(unique, 0x100005b1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x754e66` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x754e66` | **CBRANCH** | `` | `(ram, 0x754e68, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x754e66` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 40 | `0x754e66` | **INT_ADD** | `(unique, 0x100005d1, 4)` | `(unique, 0x100005cd, 4), (const, 0x1, 4)` | Integer addition |
| 41 | `0x754e66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005d5, 4), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x754e66` | **BRANCH** | `` | `(ram, 0x754e66, 1)` | Unconditional jump to target address |
| 43 | `0x754e66` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x754e66` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005b1, 4), (unique, 0x100005b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x754e66` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x754e66` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x754e66` | **COPY** | `(unique, 0x100005b5, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 48 | `0x754e66` | **CAST** | `(unique, 0x100005cd, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 49 | `0x754e66` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100005d1, 4)` | Type cast without changing bit representation |
| 50 | `0x754e66` | **CAST** | `(unique, 0x100005d5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x754e68` | **INT_ADD** | `(unique, 0x100005d9, 4)` | `(stack, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 52 | `0x754e68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x754e68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x754e6c` | **INT_ADD** | `(unique, 0x100005dd, 4)` | `(stack, 0x14, 4), (const, 0x38, 4)` | Integer addition |
| 55 | `0x754e6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x754e6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x754e73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x754e75` | **INT_MULT** | `(unique, 0x10000056, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 59 | `0x754e7b` | **INT_ADD** | `(unique, 0x100005e1, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 60 | `0x754e7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x754e7b` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 62 | `0x754e7b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x754e7b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x754e7b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x754e7b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x754e7b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x754e7b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x754e7b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x754e7b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x754e7b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x754e7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x754e7b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x754e7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x754e7e` | **INT_ADD** | `(unique, 0x100005e5, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 75 | `0x754e7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x754e7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x754e81` | **INT_ADD** | `(unique, 0x100005e9, 4)` | `(stack, 0x14, 4), (const, 0x40, 4)` | Integer addition |
| 78 | `0x754e81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x754e8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x754e8c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x754e8c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(stack, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x754e8c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x754e8c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x754e8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x754e8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x754e8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x754e8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x754e8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x754e8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x754e8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x754e93` | **INT_ADD** | `(unique, 0x100005ed, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 92 | `0x754e93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x754e93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x754e96` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 95 | `0x754e96` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 96 | `0x754e99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x754e9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x754ea6` | **CBRANCH** | `` | `(ram, 0x754eaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x754ea8` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 100 | `0x754eaf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x754eb3` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x754eb7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 103 | `0x754eb7` | **CBRANCH** | `` | `(ram, 0x75513f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x754eb7` | **COPY** | `(unique, 0x1000059d, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x754ebd` | **INT_ADD** | `(unique, 0x100005f1, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 106 | `0x754ebd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x754ec0` | **INT_ADD** | `(unique, 0x100005f5, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 108 | `0x754ec0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x754ec7` | **BRANCH** | `` | `(ram, 0x754ed5, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x754ed5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x754ed5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x754ed5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x754ed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x754ed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x6600, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x754ed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x754ed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x754ed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x754ed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x754ed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x754ed9` | **INT_ADD** | `(unique, 0x100005f9, 4)` | `(stack, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 121 | `0x754ed9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x754ed9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 123 | `0x754ed9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x754edd` | **CBRANCH** | `` | `(ram, 0x754f16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x754edf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x754edf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x754ee4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2, 4)` | Integer multiplication |
| 128 | `0x754ee4` | **INT_ADD** | `(unique, 0x10000605, 4)` | `(unique, 0x6c00, 4), (unique, 0x6a00, 4)` | Integer addition |
| 129 | `0x754ee4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 130 | `0x754ee4` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 131 | `0x754ee4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000605, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x754eea` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffa0, 4)` | Load value from memory address |
| 133 | `0x754eea` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 134 | `0x754ef1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 135 | `0x754ef3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 136 | `0x754ef3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 137 | `0x754ef7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 138 | `0x754ef9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 139 | `0x754eff` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 140 | `0x754f02` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x754f05` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x754f14` | **BRANCH** | `` | `(ram, 0x754f90, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x754f18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000076, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 144 | `0x754f18` | **INT_AND** | `(unique, 0x10000076, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 145 | `0x754f1a` | **CBRANCH** | `` | `(ram, 0x754f40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x754f1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x754f1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x754f1f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 149 | `0x754f1f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 150 | `0x754f25` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 151 | `0x754f27` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffa0, 4)` | Load value from memory address |
| 152 | `0x754f27` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 153 | `0x754f2e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 154 | `0x754f36` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2, 4)` | Integer multiplication |
| 155 | `0x754f36` | **INT_ADD** | `(unique, 0x10000601, 4)` | `(unique, 0x6c00, 4), (unique, 0x6a00, 4)` | Integer addition |
| 156 | `0x754f36` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 157 | `0x754f36` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 158 | `0x754f36` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000601, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x754f3e` | **BRANCH** | `` | `(ram, 0x754f58, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x754f40` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2, 4)` | Integer multiplication |
| 161 | `0x754f40` | **INT_ADD** | `(unique, 0x100005fd, 4)` | `(unique, 0x6c00, 4), (unique, 0x6a00, 4)` | Integer addition |
| 162 | `0x754f40` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 163 | `0x754f40` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 164 | `0x754f40` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x754f44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x754f44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x754f4b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 168 | `0x754f4b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 169 | `0x754f4f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 170 | `0x754f51` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 171 | `0x754f55` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffa0, 4)` | Load value from memory address |
| | | | | | |
| 172 | `0x754f58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x754f58` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x754f58` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x754f58` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x754f58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x754f5b` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x754f5e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 179 | `0x754f64` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 180 | `0x754f71` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x754f74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 182 | `0x754f7a` | **CBRANCH** | `` | `(ram, 0x75512b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 183 | `0x754f7a` | **COPY** | `(unique, 0x10000589, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x754f80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 185 | `0x754f82` | **CBRANCH** | `` | `(ram, 0x75512b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 186 | `0x754f82` | **COPY** | `(unique, 0x1000058d, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x754f88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0x754f8a` | **CBRANCH** | `` | `(ram, 0x75512b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 189 | `0x754f8a` | **COPY** | `(unique, 0x10000591, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x754f90` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x754f90` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x754f90` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x754f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x754f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x754f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x754f9d` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 197 | `0x754fa0` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 198 | `0x754fa3` | **INT_ADD** | `(unique, 0x10000609, 4)` | `(register, 0x1c, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 199 | `0x754fa3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 200 | `0x754fa3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000609, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x754fa6` | **INT_ADD** | `(unique, 0x1000060d, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 202 | `0x754fa6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 203 | `0x754fa6` | **FLOAT_SUB** | `(unique, 0x10000096, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 204 | `0x754fa6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000060d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x754fad` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 206 | `0x754fb4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 207 | `0x754fb4` | **INT_ADD** | `(unique, 0x10000611, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 208 | `0x754fb4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 209 | `0x754fb4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000611, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x754fb7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 211 | `0x754fb7` | **INT_ADD** | `(unique, 0x10000615, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 212 | `0x754fb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 213 | `0x754fb7` | **FLOAT_SUB** | `(unique, 0x100000a2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 214 | `0x754fb7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000615, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x754fba` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4, 4)` | Integer addition |
| 216 | `0x754fba` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 217 | `0x754fba` | **INT_ADD** | `(unique, 0x10000619, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 218 | `0x754fba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 219 | `0x754fba` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000619, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x754fbe` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4, 4)` | Integer addition |
| 221 | `0x754fbe` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 222 | `0x754fbe` | **INT_ADD** | `(unique, 0x1000061d, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 223 | `0x754fbe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 224 | `0x754fbe` | **FLOAT_SUB** | `(unique, 0x10000206, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 225 | `0x754fbe` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000061d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x754fc2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4, 4)` | Integer addition |
| 227 | `0x754fc2` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 228 | `0x754fc2` | **INT_ADD** | `(unique, 0x10000621, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 229 | `0x754fc2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000621, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x754fd2` | **INT_ADD** | `(unique, 0x10000625, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x14, 4)` | Integer addition |
| 231 | `0x754fd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 232 | `0x754fd2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000625, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x754fd5` | **INT_ADD** | `(unique, 0x10000629, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 234 | `0x754fd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 235 | `0x754fd5` | **FLOAT_SUB** | `(unique, 0x10000212, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 236 | `0x754fd5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000629, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x754fdc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 238 | `0x754fdc` | **INT_ADD** | `(unique, 0x1000062d, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 239 | `0x754fdc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 240 | `0x754fdc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000062d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x754fdf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 242 | `0x754fdf` | **INT_ADD** | `(unique, 0x10000631, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 243 | `0x754fdf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 244 | `0x754fdf` | **FLOAT_SUB** | `(unique, 0x100001e6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 245 | `0x754fdf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000631, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x754fe6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4, 4)` | Integer addition |
| 247 | `0x754fe6` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 248 | `0x754fe6` | **INT_ADD** | `(unique, 0x10000635, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 249 | `0x754fe6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 250 | `0x754fe6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000635, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x754fea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 252 | `0x754fea` | **FLOAT_SUB** | `(unique, 0x100001f2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 253 | `0x754ff4` | **FLOAT_MULT** | `(unique, 0x100000be, 4)` | `(unique, 0x100001f2, 4), (unique, 0x100000a2, 4)` | Floating-point multiplication |
| | | | | | |
| 254 | `0x754ff6` | **FLOAT_MULT** | `(unique, 0x100001d6, 4)` | `(unique, 0x100001e6, 4), (unique, 0x10000206, 4)` | Floating-point multiplication |
| | | | | | |
| 255 | `0x754ffa` | **FLOAT_SUB** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000be, 4), (unique, 0x100001d6, 4)` | Floating-point subtraction |
| | | | | | |
| 256 | `0x755002` | **FLOAT_MULT** | `(unique, 0x1000021e, 4)` | `(unique, 0x10000212, 4), (unique, 0x10000206, 4)` | Floating-point multiplication |
| | | | | | |
| 257 | `0x75500a` | **FLOAT_MULT** | `(unique, 0x1000022e, 4)` | `(unique, 0x100001f2, 4), (unique, 0x10000096, 4)` | Floating-point multiplication |
| | | | | | |
| 258 | `0x75500e` | **FLOAT_SUB** | `(unique, 0x10000226, 4)` | `(unique, 0x1000021e, 4), (unique, 0x1000022e, 4)` | Floating-point subtraction |
| | | | | | |
| 259 | `0x755016` | **FLOAT_ABS** | `(unique, 0x100001ce, 4)` | `(unique, 0x100000c6, 4)` | Floating-point absolute value |
| | | | | | |
| 260 | `0x755025` | **FLOAT_LESS** | `(unique, 0x17c00, 1)` | `(const, 0x2b8cbccc, 4), (unique, 0x100001ce, 4)` | Floating-point less-than |
| 261 | `0x755025` | **CBRANCH** | `` | `(ram, 0x755049, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x755027` | **FLOAT_DIV** | `(unique, 0x1000018e, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000c6, 4)` | Floating-point division |
| | | | | | |
| 263 | `0x75502d` | **FLOAT_MULT** | `(unique, 0x10000192, 4)` | `(unique, 0x1000018e, 4), (unique, 0x10000226, 4)` | Floating-point multiplication |
| | | | | | |
| 264 | `0x755031` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 265 | `0x755031` | **INT_MULT** | `(unique, 0x100004bc, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 266 | `0x755031` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x100004bc, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x755034` | **FLOAT_SUB** | `(unique, 0x1000019a, 4)` | `(unique, 0x10000639, 4), (unique, 0x10000192, 4)` | Floating-point subtraction |
| 268 | `0x755034` | **CAST** | `(unique, 0x10000639, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x755036` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100001...` | Store value to memory address |
| 270 | `0x755036` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x755036` | **INT_MULT** | `(unique, 0x100004c4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 272 | `0x755036` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x100004c4, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x755039` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 274 | `0x755039` | **INT_MULT** | `(unique, 0x100004cc, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| 275 | `0x755039` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x100004cc, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x75503c` | **FLOAT_SUB** | `(unique, 0x100001a6, 4)` | `(unique, 0x1000063d, 4), (unique, 0x10000192, 4)` | Floating-point subtraction |
| 277 | `0x75503c` | **CAST** | `(unique, 0x1000063d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x75503e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100001...` | Store value to memory address |
| 279 | `0x75503e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x75503e` | **INT_MULT** | `(unique, 0x100004d4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| 281 | `0x75503e` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x100004d4, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x755041` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 283 | `0x755041` | **INT_MULT** | `(unique, 0x100004dc, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 284 | `0x755041` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x100004dc, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x755044` | **FLOAT_SUB** | `(unique, 0x100001b2, 4)` | `(unique, 0x10000641, 4), (unique, 0x10000192, 4)` | Floating-point subtraction |
| 286 | `0x755044` | **CAST** | `(unique, 0x10000641, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x755046` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100001...` | Store value to memory address |
| 288 | `0x755046` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x755046` | **INT_MULT** | `(unique, 0x100004e4, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 290 | `0x755046` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x100004e4, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x755049` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 292 | `0x75504f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 293 | `0x75504f` | **INT_ADD** | `(unique, 0x10000645, 4)` | `(unique, 0x7100, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 294 | `0x75504f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 295 | `0x75504f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000645, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x755053` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 297 | `0x755053` | **INT_ADD** | `(unique, 0x10000649, 4)` | `(unique, 0x7100, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 298 | `0x755053` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 299 | `0x755053` | **FLOAT_SUB** | `(unique, 0x1000024c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 300 | `0x755053` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000649, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x755057` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer addition |
| 302 | `0x755057` | **INT_ADD** | `(unique, 0x1000064d, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 303 | `0x755057` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 304 | `0x755057` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000064d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x75505b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 306 | `0x75505b` | **INT_ADD** | `(unique, 0x10000651, 4)` | `(unique, 0x7100, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 307 | `0x75505b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 308 | `0x75505b` | **FLOAT_SUB** | `(unique, 0x100002d4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 309 | `0x75505b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000651, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x755065` | **FLOAT_MULT** | `(unique, 0x100002c4, 4)` | `(unique, 0x100002d4, 4), (unique, 0x10000206, 4)` | Floating-point multiplication |
| | | | | | |
| 311 | `0x75506d` | **FLOAT_MULT** | `(unique, 0x10000260, 4)` | `(unique, 0x100001f2, 4), (unique, 0x1000024c, 4)` | Floating-point multiplication |
| | | | | | |
| 312 | `0x75506f` | **FLOAT_SUB** | `(unique, 0x10000264, 4)` | `(unique, 0x100002c4, 4), (unique, 0x10000260, 4)` | Floating-point subtraction |
| | | | | | |
| 313 | `0x755077` | **FLOAT_ABS** | `(unique, 0x100002ec, 4)` | `(unique, 0x100000c6, 4)` | Floating-point absolute value |
| | | | | | |
| 314 | `0x755086` | **FLOAT_LESS** | `(unique, 0x17c00, 1)` | `(const, 0x2b8cbccc, 4), (unique, 0x100002ec, 4)` | Floating-point less-than |
| 315 | `0x755086` | **CBRANCH** | `` | `(ram, 0x7550b2, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x75508e` | **FLOAT_DIV** | `(unique, 0x100002b4, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000c6, 4)` | Floating-point division |
| | | | | | |
| 317 | `0x755092` | **FLOAT_MULT** | `(unique, 0x10000280, 4)` | `(unique, 0x100002b4, 4), (unique, 0x10000264, 4)` | Floating-point multiplication |
| | | | | | |
| 318 | `0x755094` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 319 | `0x755094` | **INT_MULT** | `(unique, 0x100004ec, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 320 | `0x755094` | **INT_ADD** | `(unique, 0x100004f0, 4)` | `(unique, 0x100004ec, 4), (const, 0x1, 4)` | Integer addition |
| 321 | `0x755094` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x100004f0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x755098` | **FLOAT_SUB** | `(unique, 0x1000028c, 4)` | `(unique, 0x10000655, 4), (unique, 0x10000280, 4)` | Floating-point subtraction |
| 323 | `0x755098` | **CAST** | `(unique, 0x10000655, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x75509a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| 325 | `0x75509a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x75509a` | **INT_MULT** | `(unique, 0x100004f8, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 327 | `0x75509a` | **INT_ADD** | `(unique, 0x100004fc, 4)` | `(unique, 0x100004f8, 4), (const, 0x1, 4)` | Integer addition |
| 328 | `0x75509a` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x100004fc, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x75509e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 330 | `0x75509e` | **INT_MULT** | `(unique, 0x10000504, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| 331 | `0x75509e` | **INT_ADD** | `(unique, 0x10000508, 4)` | `(unique, 0x10000504, 4), (const, 0x1, 4)` | Integer addition |
| 332 | `0x75509e` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x10000508, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x7550a2` | **FLOAT_SUB** | `(unique, 0x10000298, 4)` | `(unique, 0x10000659, 4), (unique, 0x10000280, 4)` | Floating-point subtraction |
| 334 | `0x7550a2` | **CAST** | `(unique, 0x10000659, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x7550a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| 336 | `0x7550a4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7550a4` | **INT_MULT** | `(unique, 0x10000510, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| 338 | `0x7550a4` | **INT_ADD** | `(unique, 0x10000514, 4)` | `(unique, 0x10000510, 4), (const, 0x1, 4)` | Integer addition |
| 339 | `0x7550a4` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x10000514, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x7550a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 341 | `0x7550a8` | **INT_MULT** | `(unique, 0x10000520, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 342 | `0x7550a8` | **INT_ADD** | `(unique, 0x10000524, 4)` | `(unique, 0x10000520, 4), (const, 0x1, 4)` | Integer addition |
| 343 | `0x7550a8` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x10000524, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x7550ac` | **FLOAT_SUB** | `(unique, 0x100002a4, 4)` | `(unique, 0x1000065d, 4), (unique, 0x10000280, 4)` | Floating-point subtraction |
| 345 | `0x7550ac` | **CAST** | `(unique, 0x1000065d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x7550ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| 347 | `0x7550ae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7550ae` | **INT_MULT** | `(unique, 0x10000530, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 349 | `0x7550ae` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(unique, 0x10000530, 4), (const, 0x1, 4)` | Integer addition |
| 350 | `0x7550ae` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x10000534, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x7550b2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 352 | `0x7550b4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 353 | `0x7550b4` | **INT_ADD** | `(unique, 0x10000661, 4)` | `(unique, 0x7100, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 354 | `0x7550b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 355 | `0x7550b4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000661, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x7550b8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 357 | `0x7550b8` | **INT_ADD** | `(unique, 0x10000665, 4)` | `(unique, 0x7100, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 358 | `0x7550b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 359 | `0x7550b8` | **FLOAT_SUB** | `(unique, 0x10000302, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 360 | `0x7550b8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000665, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x7550bc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4)` | Integer addition |
| 362 | `0x7550bc` | **INT_ADD** | `(unique, 0x10000669, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 363 | `0x7550bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 364 | `0x7550bc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000669, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x7550c0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 366 | `0x7550c0` | **INT_ADD** | `(unique, 0x1000066d, 4)` | `(unique, 0x7100, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 367 | `0x7550c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 368 | `0x7550c0` | **FLOAT_SUB** | `(unique, 0x1000039a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 369 | `0x7550c0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000066d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x7550d0` | **FLOAT_MULT** | `(unique, 0x10000382, 4)` | `(unique, 0x1000039a, 4), (unique, 0x10000206, 4)` | Floating-point multiplication |
| | | | | | |
| 371 | `0x7550d8` | **FLOAT_MULT** | `(unique, 0x1000031a, 4)` | `(unique, 0x100001f2, 4), (unique, 0x10000302, 4)` | Floating-point multiplication |
| | | | | | |
| 372 | `0x7550da` | **FLOAT_SUB** | `(unique, 0x1000031e, 4)` | `(unique, 0x10000382, 4), (unique, 0x1000031a, 4)` | Floating-point subtraction |
| | | | | | |
| 373 | `0x7550e4` | **FLOAT_ABS** | `(unique, 0x100003b2, 4)` | `(unique, 0x100000c6, 4)` | Floating-point absolute value |
| | | | | | |
| 374 | `0x7550f3` | **FLOAT_LESS** | `(unique, 0x17c00, 1)` | `(const, 0x2b8cbccc, 4), (unique, 0x100003b2, 4)` | Floating-point less-than |
| 375 | `0x7550f3` | **CBRANCH** | `` | `(ram, 0x755121, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 376 | `0x7550f3` | **COPY** | `(unique, 0x10000595, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x7550fb` | **FLOAT_DIV** | `(unique, 0x10000372, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000c6, 4)` | Floating-point division |
| | | | | | |
| 378 | `0x7550ff` | **INT_MULT** | `(unique, 0x1000053c, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 379 | `0x7550ff` | **INT_ADD** | `(unique, 0x10000540, 4)` | `(unique, 0x1000053c, 4), (const, 0x2, 4)` | Integer addition |
| 380 | `0x7550ff` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x10000540, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x755103` | **INT_MULT** | `(unique, 0x10000548, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| 382 | `0x755103` | **INT_ADD** | `(unique, 0x1000054c, 4)` | `(unique, 0x10000548, 4), (const, 0x2, 4)` | Integer addition |
| 383 | `0x755103` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x1000054c, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x755107` | **INT_MULT** | `(unique, 0x10000558, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 385 | `0x755107` | **INT_ADD** | `(unique, 0x1000055c, 4)` | `(unique, 0x10000558, 4), (const, 0x2, 4)` | Integer addition |
| 386 | `0x755107` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x1000055c, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x75510b` | **FLOAT_MULT** | `(unique, 0x1000033e, 4)` | `(unique, 0x10000372, 4), (unique, 0x1000031e, 4)` | Floating-point multiplication |
| | | | | | |
| 388 | `0x75510d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 389 | `0x75510f` | **FLOAT_SUB** | `(unique, 0x1000034a, 4)` | `(unique, 0x10000671, 4), (unique, 0x1000033e, 4)` | Floating-point subtraction |
| 390 | `0x75510f` | **CAST** | `(unique, 0x10000671, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x755111` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100003...` | Store value to memory address |
| 392 | `0x755111` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x755113` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 394 | `0x755115` | **FLOAT_SUB** | `(unique, 0x10000356, 4)` | `(unique, 0x10000675, 4), (unique, 0x1000033e, 4)` | Floating-point subtraction |
| 395 | `0x755115` | **CAST** | `(unique, 0x10000675, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x755117` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100003...` | Store value to memory address |
| 397 | `0x755117` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 398 | `0x755119` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 399 | `0x75511c` | **FLOAT_SUB** | `(unique, 0x10000362, 4)` | `(unique, 0x10000679, 4), (unique, 0x1000033e, 4)` | Floating-point subtraction |
| 400 | `0x75511c` | **CAST** | `(unique, 0x10000679, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x75511e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100003...` | Store value to memory address |
| 402 | `0x75511e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 403 | `0x75512b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000589, 4), (unique, 0x1000058d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x75512b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x75512b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x75512b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x75512b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x75512b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x75512b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x75512b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x75512b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x75512b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 413 | `0x755135` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000067d, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 414 | `0x755135` | **CBRANCH** | `` | `(ram, 0x754ec9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 415 | `0x755135` | **COPY** | `(unique, 0x100005a1, 4)` | `(stack, 0x0, 4)` | Direct copy/assignment of a value |
| 416 | `0x755135` | **CAST** | `(unique, 0x1000067d, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x75513f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x75513f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000059d, 4), (unique, 0x100005a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x75513f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x75513f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x75513f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x75513f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x75513f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x75513f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 425 | `0x755143` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 426 | `0x755146` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 427 | `0x755146` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 428 | `0x75514f` | **CBRANCH** | `` | `(ram, 0x754e8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x755155` | **INT_ADD** | `(unique, 0x10000681, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 430 | `0x755155` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x755155` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000681, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x755159` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 433 | `0x75515c` | **INT_ADD** | `(unique, 0x10000685, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 434 | `0x75515c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x75515c` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 436 | `0x75515c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x75515c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x75515c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x75515c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x75515c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x75515c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x75515c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x75515c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x75515c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x75515c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000685, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x755165` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000689, 4)` | Signed integer less-than (<) |
| 447 | `0x755165` | **CBRANCH** | `` | `(ram, 0x7551bb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 448 | `0x755165` | **CAST** | `(unique, 0x10000689, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x755167` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x75516a` | **COPY** | `(unique, 0x100005a5, 4)` | `(unique, 0x1000068d, 4)` | Direct copy/assignment of a value |
| 451 | `0x75516a` | **COPY** | `(unique, 0x100005ad, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 452 | `0x75516a` | **CAST** | `(unique, 0x1000068d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x75516c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x75516c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100005a5, 4), (unique, 0x100005a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x75516c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005ad, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x75516c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x75516c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x75516c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x75516c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x75516c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x75516c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x75516c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x75516c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x75516c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 465 | `0x75516f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 466 | `0x75516f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 467 | `0x755172` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 468 | `0x755176` | **FLOAT_MULT** | `(unique, 0x100003e8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 469 | `0x75517a` | **FLOAT_MULT** | `(unique, 0x10000424, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 470 | `0x75517c` | **FLOAT_ADD** | `(unique, 0x100003f0, 4)` | `(unique, 0x10000424, 4), (unique, 0x100003e8, 4)` | Floating-point addition |
| | | | | | |
| 471 | `0x755180` | **FLOAT_MULT** | `(unique, 0x10000404, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 472 | `0x755182` | **FLOAT_ADD** | `(unique, 0x100003fc, 4)` | `(unique, 0x10000404, 4), (unique, 0x100003f0, 4)` | Floating-point addition |
| | | | | | |
| 473 | `0x755193` | **CALL** | `(unique, 0x10000691, 10)` | `(ram, 0x7edb90, 8), (unique, 0x100003fc, 4)` | Direct function call |
| 474 | `0x755193` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x755193` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x755193` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x755193` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x755193` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x755193` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x755193` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x755193` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x755193` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003fc, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x755193` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000691, 10)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x75519a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x75519a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 486 | `0x75519a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 487 | `0x75519a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 488 | `0x7551a0` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 489 | `0x7551a3` | **INT_ADD** | `(unique, 0x1000069f, 4)` | `(unique, 0x1000069b, 4), (const, 0xffffffff, 4)` | Integer addition |
| 490 | `0x7551a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 491 | `0x7551a3` | **CAST** | `(unique, 0x1000069b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 492 | `0x7551a3` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000069f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x7551a4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 494 | `0x7551a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 495 | `0x7551a4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x7551a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 497 | `0x7551a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 498 | `0x7551a7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 499 | `0x7551a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 500 | `0x7551aa` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 501 | `0x7551ac` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 502 | `0x7551ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 503 | `0x7551ac` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7551ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 505 | `0x7551af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 506 | `0x7551af` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 507 | `0x7551b2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 508 | `0x7551b4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 509 | `0x7551b4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 510 | `0x7551b4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 511 | `0x7551b9` | **CBRANCH** | `` | `(ram, 0x75516c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 512 | `0x7551b9` | **COPY** | `(unique, 0x100005a9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x7551bb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x7551bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x7551bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x7551bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x7551bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x7551bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x7551bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x7551bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x7551bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 522 | `0x7551cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x752ad0, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 523 | `0x7551cc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7551cc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x7551cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x7551cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7551cc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7551cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7551cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 530 | `0x7551da` | **INT_ADD** | `(unique, 0x100006a3, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 531 | `0x7551da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 532 | `0x7551da` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Indirect (virtual/computed) function call |
| 533 | `0x7551da` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7551da` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7551da` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7551da` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7551da` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7551da` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7551da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x7551da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x7551e3` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x7551ec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 543 | `0x7551ec` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_007ff8c0`

> **Function:** `FUN_007ff8c0` | **Entry:** `0x7ff8c0` | **Total ops:** 223

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(register, 0x14, 4)` | — | — | Yes |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined * | undefined | — |
| int * | int | — |
| undefined4 * | undefined4 | — |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ff8c0` | **COPY** | `(unique, 0x10000107, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7ff8cf` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7ff8d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x7ff8d5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 4 | `0x7ff8d5` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x7100, 4), (ram, 0xb4e9e0, 4)` | Integer addition |
| 5 | `0x7ff8d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 6 | `0x7ff8d5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7ff8ed` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 8 | `0x7ff8f4` | **PTRSUB** | `(unique, 0x10000143, 4)` | `(const, 0x0, 4), (const, 0x7ffbe0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x7ff8f4` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7ff8f9` | **BRANCH** | `` | `(ram, 0x7ff970, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x7ff8fb` | **PTRSUB** | `(unique, 0x10000147, 4)` | `(const, 0x0, 4), (const, 0x7ffc10, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x7ff8fb` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7ff900` | **BRANCH** | `` | `(ram, 0x7ff970, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x7ff902` | **PTRSUB** | `(unique, 0x1000013f, 4)` | `(const, 0x0, 4), (const, 0x7ffc70, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ff902` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7ff907` | **BRANCH** | `` | `(ram, 0x7ff970, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x7ff909` | **PTRSUB** | `(unique, 0x1000013b, 4)` | `(const, 0x0, 4), (const, 0x7ffcb0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x7ff909` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7ff90e` | **BRANCH** | `` | `(ram, 0x7ff970, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x7ff910` | **PTRSUB** | `(unique, 0x1000011f, 4)` | `(const, 0x0, 4), (const, 0x7ffe50, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x7ff910` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7ff915` | **BRANCH** | `` | `(ram, 0x7ff970, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x7ff917` | **PTRSUB** | `(unique, 0x10000133, 4)` | `(const, 0x0, 4), (const, 0x7ffe70, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x7ff917` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7ff91c` | **BRANCH** | `` | `(ram, 0x7ff970, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x7ff91e` | **PTRSUB** | `(unique, 0x1000014b, 4)` | `(const, 0x0, 4), (const, 0x7ffd90, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x7ff91e` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7ff923` | **BRANCH** | `` | `(ram, 0x7ff970, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x7ff925` | **PTRSUB** | `(unique, 0x1000014f, 4)` | `(const, 0x0, 4), (const, 0x7ffdf0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x7ff925` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7ff92a` | **BRANCH** | `` | `(ram, 0x7ff970, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x7ff92c` | **PTRSUB** | `(unique, 0x1000012f, 4)` | `(const, 0x0, 4), (const, 0x7ffd00, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x7ff92c` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7ff931` | **BRANCH** | `` | `(ram, 0x7ff970, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x7ff933` | **PTRSUB** | `(unique, 0x10000137, 4)` | `(const, 0x0, 4), (const, 0x7ffd30, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x7ff933` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7ff938` | **BRANCH** | `` | `(ram, 0x7ff970, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x7ff93a` | **PTRSUB** | `(unique, 0x1000012b, 4)` | `(const, 0x0, 4), (const, 0x7ffd60, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x7ff93a` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7ff93f` | **BRANCH** | `` | `(ram, 0x7ff970, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x7ff941` | **PTRSUB** | `(unique, 0x10000117, 4)` | `(const, 0x0, 4), (const, 0x7ffe90, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x7ff941` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7ff946` | **BRANCH** | `` | `(ram, 0x7ff970, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x7ff948` | **PTRSUB** | `(unique, 0x1000011b, 4)` | `(const, 0x0, 4), (const, 0x7ffec0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x7ff948` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7ff94d` | **BRANCH** | `` | `(ram, 0x7ff970, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x7ff94f` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x7ffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x7ff954` | **BRANCH** | `` | `(ram, 0x7ff970, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x7ff956` | **PTRSUB** | `(unique, 0x10000113, 4)` | `(const, 0x0, 4), (const, 0x7ffdd0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x7ff956` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7ff95b` | **BRANCH** | `` | `(ram, 0x7ff970, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x7ff95d` | **PTRSUB** | `(unique, 0x1000010f, 4)` | `(const, 0x0, 4), (const, 0x7ffc40, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x7ff95d` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7ff962` | **BRANCH** | `` | `(ram, 0x7ff970, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x7ff964` | **PTRSUB** | `(unique, 0x10000127, 4)` | `(const, 0x0, 4), (const, 0x7ffe20, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x7ff964` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7ff969` | **BRANCH** | `` | `(ram, 0x7ff970, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x7ff96b` | **PTRSUB** | `(unique, 0x10000123, 4)` | `(const, 0x0, 4), (const, 0x7ffdb0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x7ff96b` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7ff970` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x7ff970` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7ff970` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7ff987` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 64 | `0x7ff98e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x7ff98e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x7ff995` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x7ff999` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 68 | `0x7ff999` | **CBRANCH** | `` | `(ram, 0x7ffaec, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x7ff9a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x7ff9a5` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7ff9a5` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7ff9a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7ff9a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x7ff9a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x7ff9ab` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x10000193, 4)` | Integer multiplication |
| 76 | `0x7ff9ab` | **CAST** | `(unique, 0x10000193, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7ff9ae` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 78 | `0x7ff9ae` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7ff9b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x7ff9b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x7ff9b7` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 82 | `0x7ff9b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x7ff9b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7ff9be` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x1000019f, 4)` | Integer multiplication |
| 85 | `0x7ff9be` | **CAST** | `(unique, 0x1000019f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7ff9c1` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 87 | `0x7ff9c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x7ff9c1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 89 | `0x7ff9c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7ff9c4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7ff9c4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7ff9c4` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7ff9c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x7ff9c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 95 | `0x7ff9ca` | **CALLIND** | `` | `(register, 0x14, 4), (register, 0x1c, 4), (unique, 0x1700...` | Indirect (virtual/computed) function call |
| 96 | `0x7ff9ca` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7ff9ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x7ff9d3` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x7ff9d4` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 100 | `0x7ff9d7` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 101 | `0x7ff9d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x7ff9dc` | **CBRANCH** | `` | `(ram, 0x7ff9c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x7ff9e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x7ff9e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x7ff9e5` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x100001a7, 4), (const, 0x1, 4)` | Integer addition |
| 106 | `0x7ff9e5` | **CAST** | `(unique, 0x100001a7, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 107 | `0x7ff9e5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7ff9ec` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001af, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 109 | `0x7ff9ec` | **CBRANCH** | `` | `(ram, 0x7ff9a1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7ff9ec` | **CAST** | `(unique, 0x100001af, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7ff9f5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 112 | `0x7ff9f5` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x7ff9f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x7ff9f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x7ff9fd` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x7ffa01` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 117 | `0x7ffa01` | **CBRANCH** | `` | `(ram, 0x7ffaec, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x7ffa0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x7ffa0d` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7ffa0d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7ffa0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x7ffa10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x7ffa10` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x7ffa13` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x10000173, 4)` | Integer multiplication |
| 125 | `0x7ffa13` | **CAST** | `(unique, 0x10000173, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x7ffa16` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 127 | `0x7ffa16` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7ffa1c` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 129 | `0x7ffa1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x7ffa1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x7ffa1f` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x1000017f, 4)` | Integer multiplication |
| 132 | `0x7ffa1f` | **CAST** | `(unique, 0x1000017f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7ffa22` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 134 | `0x7ffa22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x7ffa22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7ffa25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x7ffa25` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x7ffa28` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 139 | `0x7ffa2e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7ffa2e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7ffa2e` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7ffa2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x7ffa30` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 144 | `0x7ffa35` | **CALLIND** | `` | `(register, 0x14, 4), (register, 0x1c, 4), (unique, 0x1710...` | Indirect (virtual/computed) function call |
| 145 | `0x7ffa35` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7ffa35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x7ffa3e` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x7ffa41` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 149 | `0x7ffa44` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 150 | `0x7ffa44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 151 | `0x7ffa49` | **CBRANCH** | `` | `(ram, 0x7ffa2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x7ffa4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x7ffa4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x7ffa52` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(unique, 0x10000187, 4), (const, 0x1, 4)` | Integer addition |
| 155 | `0x7ffa52` | **CAST** | `(unique, 0x10000187, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 156 | `0x7ffa52` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x7ffa59` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000018f, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 158 | `0x7ffa59` | **CBRANCH** | `` | `(ram, 0x7ffa09, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 159 | `0x7ffa59` | **CAST** | `(unique, 0x1000018f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x7ffa62` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 161 | `0x7ffa62` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x7ffa63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x7ffa63` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x7ffa6a` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x7ffa6e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 166 | `0x7ffa6e` | **CBRANCH** | `` | `(ram, 0x7ffaec, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x7ffa76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x7ffa76` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x7ffa76` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x7ffa76` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x7ffa79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x7ffa79` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x7ffa7c` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x10000153, 4)` | Integer multiplication |
| 174 | `0x7ffa7c` | **CAST** | `(unique, 0x10000153, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x7ffa7f` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 176 | `0x7ffa7f` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x7ffa85` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 178 | `0x7ffa85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x7ffa85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x7ffa88` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x1000015f, 4)` | Integer multiplication |
| 181 | `0x7ffa88` | **CAST** | `(unique, 0x1000015f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x7ffa8b` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 183 | `0x7ffa8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x7ffa8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x7ffa8e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 186 | `0x7ffa90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x7ffa90` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x7ffa97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 189 | `0x7ffa97` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7ffa97` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x7ffa97` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7ffa97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x7ffa9b` | **CALLIND** | `` | `(register, 0x14, 4), (register, 0x1c, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 194 | `0x7ffa9b` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7ffa9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x7ffaa4` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x7ffaa7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 198 | `0x7ffaaa` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 199 | `0x7ffaaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x7ffaaf` | **CBRANCH** | `` | `(ram, 0x7ffa97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x7ffab5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x7ffab5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x7ffab8` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(unique, 0x10000167, 4), (const, 0x1, 4)` | Integer addition |
| 204 | `0x7ffab8` | **CAST** | `(unique, 0x10000167, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 205 | `0x7ffab8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x7ffabf` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000016f, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 207 | `0x7ffabf` | **CBRANCH** | `` | `(ram, 0x7ffa72, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 208 | `0x7ffabf` | **CAST** | `(unique, 0x1000016f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7ffac8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 210 | `0x7ffac8` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x7fface` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x7ffad6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000000c, 4)` | Direct function call |
| 213 | `0x7ffad6` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7ffad6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x7ffadb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 216 | `0x7ffae4` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 217 | `0x7ffae4` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7ffae4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7ffae4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x7ffaec` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x7ffaf3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 222 | `0x7ffaf3` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
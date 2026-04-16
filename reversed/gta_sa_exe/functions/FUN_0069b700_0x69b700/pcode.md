# P-code Listing: `FUN_0069b700`

> **Function:** `FUN_0069b700` | **Entry:** `0x69b700` | **Total ops:** 198

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00823820` | `0x823820` | — | [method.md](../FUN_00823820_0x823820/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b710` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x69b717` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc1a4d8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x69b717` | **COPY** | `(unique, 0x10000192, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 3 | `0x69b717` | **COPY** | `(unique, 0x100001aa, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x69b71c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x69b71c` | **CBRANCH** | `` | `(ram, 0x69b71e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x69b71c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x69b71c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 8 | `0x69b71c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 9 | `0x69b71c` | **BRANCH** | `` | `(ram, 0x69b71c, 1)` | Unconditional jump to target address |
| 10 | `0x69b71c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x69b71c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000192, 4), (unique, 0x10000196, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x69b71c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001aa, 4), (unique, 0x100001ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x69b71c` | **INDIRECT** | `(ram, 0xc1a458, 4)` | `(ram, 0xc1a458, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x69b71c` | **MULTIEQUAL** | `(ram, 0xc1a458, 4)` | `(ram, 0xc1a458, 4), (ram, 0xc1a458, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x69b71c` | **INDIRECT** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x69b71c` | **MULTIEQUAL** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x69b71c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x69b71c` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x69b71c` | **COPY** | `(unique, 0x10000196, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 20 | `0x69b71c` | **COPY** | `(unique, 0x100001ae, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x69b723` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1a4d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x69b725` | **CBRANCH** | `` | `(ram, 0x69b851, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x69b72e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x69b733` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc1a2c0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x69b733` | **COPY** | `(unique, 0x100001a2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x69b738` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x69b738` | **CBRANCH** | `` | `(ram, 0x69b73a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x69b738` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 29 | `0x69b738` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 30 | `0x69b738` | **BRANCH** | `` | `(ram, 0x69b738, 1)` | Unconditional jump to target address |
| 31 | `0x69b738` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x69b738` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001a2, 4), (unique, 0x100001a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x69b738` | **INDIRECT** | `(ram, 0xc1a458, 4)` | `(ram, 0xc1a458, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x69b738` | **MULTIEQUAL** | `(ram, 0xc1a458, 4)` | `(ram, 0xc1a458, 4), (ram, 0xc1a458, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x69b738` | **INDIRECT** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x69b738` | **MULTIEQUAL** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x69b738` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x69b738` | **COPY** | `(unique, 0x100001a6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x69b73a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 40 | `0x69b73a` | **INT2FLOAT** | `(unique, 0x100000dc, 8)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 41 | `0x69b73c` | **FLOAT_DIV** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000dc, 8), (unique, 0x100000d4, 8)` | Floating-point division |
| 42 | `0x69b73c` | **INT2FLOAT** | `(unique, 0x100000d4, 8)` | `(ram, 0xc1a458, 4)` | P-code operation |
| | | | | | |
| 43 | `0x69b748` | **CALL** | `` | `(ram, 0x823820, 8), (unique, 0x100000cc, 8)` | Direct function call |
| 44 | `0x69b748` | **INDIRECT** | `(ram, 0xc1a458, 4)` | `(ram, 0xc1a458, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x69b748` | **INDIRECT** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x69b750` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 47 | `0x69b750` | **INDIRECT** | `(ram, 0xc1a458, 4)` | `(ram, 0xc1a458, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x69b750` | **INDIRECT** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x69b758` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 50 | `0x69b758` | **CBRANCH** | `` | `(ram, 0x69b75f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x69b75a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x69b75f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x69b767` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc1a458, 4)` | Signed integer less-than (<) |
| 54 | `0x69b767` | **CBRANCH** | `` | `(ram, 0x69b771, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x69b76b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x69b76b` | **COPY** | `(unique, 0x1000016a, 4)` | `(ram, 0xc1a458, 4)` | Direct copy/assignment of a value |
| 57 | `0x69b76b` | **COPY** | `(unique, 0x1000019a, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x69b76f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x69b76f` | **CBRANCH** | `` | `(ram, 0x69b771, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x69b76f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 61 | `0x69b76f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 62 | `0x69b76f` | **BRANCH** | `` | `(ram, 0x69b76f, 1)` | Unconditional jump to target address |
| 63 | `0x69b76f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000016a, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x69b76f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000019a, 4), (unique, 0x1000019e, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x69b76f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x69b76f` | **COPY** | `(unique, 0x1000019e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x69b771` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x69b774` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x69b77c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 70 | `0x69b77c` | **CBRANCH** | `` | `(ram, 0x69b851, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x69b77c` | **COPY** | `(unique, 0x1000017a, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 72 | `0x69b77c` | **COPY** | `(unique, 0x1000018e, 4)` | `(ram, 0xc1a458, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x69b787` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 74 | `0x69b787` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000176, 4), (unique, 0x1000017a, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x69b787` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000018a, 4), (unique, 0x1000018e, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x69b787` | **MULTIEQUAL** | `(ram, 0xc1a458, 4)` | `(ram, 0xc1a458, 4), (ram, 0xc1a458, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x69b787` | **MULTIEQUAL** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x69b787` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x69b787` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x69b789` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x69b78d` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x69b795` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 83 | `0x69b795` | **CBRANCH** | `` | `(ram, 0x69b829, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x69b7a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 85 | `0x69b7a0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x69b7a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x69b7a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x69b7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x69b7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x69b7a0` | **PTRSUB** | `(unique, 0x100000ed, 4)` | `(const, 0x0, 4), (const, 0xc1a2c0, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x69b7a0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ed, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x69b7a7` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100001c2, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 93 | `0x69b7a7` | **CAST** | `(unique, 0x100001c2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x69b7a9` | **CBRANCH** | `` | `(ram, 0x69b81e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 95 | `0x69b7a9` | **COPY** | `(unique, 0x1000017e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x69b7ab` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x69b7af` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 98 | `0x69b7af` | **CBRANCH** | `` | `(ram, 0x69b81e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x69b7af` | **COPY** | `(unique, 0x10000182, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x69b7b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 101 | `0x69b7b1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x69b7b1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x69b7b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x69b7b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x69b7b1` | **PTRSUB** | `(unique, 0x10000119, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x69b7b1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000119, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x69b7b7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 108 | `0x69b7b7` | **CBRANCH** | `` | `(ram, 0x69b813, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x69b7b7` | **COPY** | `(unique, 0x1000016e, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 110 | `0x69b7b7` | **COPY** | `(unique, 0x100001b2, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 111 | `0x69b7b7` | **COPY** | `(unique, 0x100001ba, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x69b7b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 113 | `0x69b7b9` | **PTRSUB** | `(unique, 0x100000f5, 4)` | `(const, 0x0, 4), (const, 0xc1a45c, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x69b7b9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f5, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x69b7c0` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 116 | `0x69b7c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x69b7c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x69b7c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x69b7c5` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 120 | `0x69b7c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x69b7c8` | **CBRANCH** | `` | `(ram, 0x69b7cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x69b7ca` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 123 | `0x69b7ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x69b7cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 125 | `0x69b7cd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x69b7cd` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 127 | `0x69b7cd` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x10000129, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x69b7d1` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 129 | `0x69b7d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x69b7d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x69b7d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x69b7d6` | **CBRANCH** | `` | `(ram, 0x69b7dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x69b7d8` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 134 | `0x69b7d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x69b7db` | **BRANCH** | `` | `(ram, 0x69b7e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x69b7dd` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 137 | `0x69b7dd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x69b7e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 139 | `0x69b7e0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x69b7e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 141 | `0x69b7e2` | **FLOAT_SUB** | `(unique, 0x10000052, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 142 | `0x69b7e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x69b7e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x69b7e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x69b7e7` | **FLOAT_SUB** | `(unique, 0x1000009e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 146 | `0x69b7e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x69b7ec` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0x10000052, 4), (unique, 0x10000052, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x69b7f0` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0x1000009e, 4), (unique, 0x1000009e, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x69b7f2` | **FLOAT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000008a, 4), (unique, 0x10000062, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x69b7f6` | **FLOAT_SQRT** | `(unique, 0x1000007a, 4)` | `(unique, 0x1000006e, 4)` | Floating-point square root |
| | | | | | |
| 151 | `0x69b7fa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000007a, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point less-than |
| | | | | | |
| 152 | `0x69b803` | **CBRANCH** | `` | `(ram, 0x69b811, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x69b80f` | **BRANCH** | `` | `(ram, 0x69b813, 1)` | Unconditional jump to target address |
| 154 | `0x69b80f` | **COPY** | `(unique, 0x10000172, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 155 | `0x69b80f` | **COPY** | `(unique, 0x100001b6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 156 | `0x69b80f` | **COPY** | `(unique, 0x100001be, 4)` | `(unique, 0x1000007a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x69b813` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000016e, 4), (unique, 0x10000172, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x69b813` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100001b2, 4), (unique, 0x100001b6, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x69b813` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100001ba, 4), (unique, 0x100001be, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x69b819` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 161 | `0x69b81c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (ram, 0xc1a458, 4)` | Signed integer less-than (<) |
| 162 | `0x69b81c` | **CBRANCH** | `` | `(ram, 0x69b7b1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 163 | `0x69b81c` | **COPY** | `(unique, 0x10000186, 4)` | `(ram, 0xc1a458, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x69b81e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 165 | `0x69b81e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x69b81e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000017e, 4), (unique, 0x10000182, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x69b81e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x69b81e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x69b820` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 170 | `0x69b823` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 171 | `0x69b823` | **CBRANCH** | `` | `(ram, 0x69b7a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x69b829` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x69b829` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x69b829` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x69b82d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 176 | `0x69b82d` | **PTRSUB** | `(unique, 0x10000141, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x69b82d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000141, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x69b831` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x14, 4)` | Store value to memory address |
| 179 | `0x69b831` | **INDIRECT** | `(ram, 0xc1a458, 4)` | `(ram, 0xc1a458, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x69b831` | **INDIRECT** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x69b831` | **PTRSUB** | `(unique, 0x100000f1, 4)` | `(const, 0x0, 4), (const, 0xc1a2c0, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x69b831` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f1, 4), (stack, 0xffffffffffffff80, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x69b83c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 184 | `0x69b83e` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 185 | `0x69b83f` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 186 | `0x69b842` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1c, 4)` | Store value to memory address |
| 187 | `0x69b842` | **PTRSUB** | `(unique, 0x10000155, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x69b842` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000155, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x69b84a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 190 | `0x69b84a` | **CBRANCH** | `` | `(ram, 0x69b787, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 191 | `0x69b84a` | **COPY** | `(unique, 0x10000176, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 192 | `0x69b84a` | **COPY** | `(unique, 0x1000018a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x69b851` | **MULTIEQUAL** | `(ram, 0xc1a458, 4)` | `(ram, 0xc1a458, 4), (ram, 0xc1a458, 4), (ram, 0xc1a458, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x69b851` | **MULTIEQUAL** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x69b85a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 196 | `0x69b85a` | **COPY** | `(ram, 0xc1a458, 4)` | `(ram, 0xc1a458, 4)` | Direct copy/assignment of a value |
| 197 | `0x69b85a` | **COPY** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_00747300`

> **Function:** `FUN_00747300` | **Entry:** `0x747300` | **Total ops:** 101

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x85813c` | — | — | No |
| `?` | `0x858138` | — | — | No |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |
| `?` | `0x858134` | — | — | No |
| `?` | `0x858130` | — | — | No |
| `_free` | `0x8213ae` | — | [method.md](../free_0x8213ae/method.md) | No |
| `?` | `0x8580dc` | — | — | No |
| `?` | `0x8580d4` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| uint | uint | — |
| typedef LPSTR CHAR * | typedef LPSTR CHAR | — |
| int | int | — |
| char * | char | — |
| typedef BOOL int | typedef BOOL int | — |
| typedef UINT uint | typedef UINT uint | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74730a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x74730e` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x747312` | **CALL** | `` | `(ram, 0x85813c, 8), (const, 0x1, 4)` | Direct function call |
| 3 | `0x747312` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x747320` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858138, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 5 | `0x747320` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x747325` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (register, 0x0, 4)` | Direct function call |
| 7 | `0x747325` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x747331` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858138, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 9 | `0x747331` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x747335` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x747337` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x74733d` | **CBRANCH** | `` | `(ram, 0x7473a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x74733d` | **COPY** | `(unique, 0x100001ac, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x747340` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x747340` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 16 | `0x747340` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x747340` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x747340` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x747340` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x747340` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100001ac, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x747343` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 22 | `0x747343` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x747343` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x747343` | **PTRSUB** | `(unique, 0x1000016c, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x747343` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000016c, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x747347` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x747347` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x74734a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x74734b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x74734d` | **CBRANCH** | `` | `(ram, 0x74739c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x74734f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x747354` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858134, 8), (unique, 0x7600, 4)` | Direct function call |
| 33 | `0x747354` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x747354` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x74735a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x74735d` | **CBRANCH** | `` | `(ram, 0x74739a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 37 | `0x74735d` | **COPY** | `(unique, 0x1000018c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x74736e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x747373` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x747378` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858130, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 41 | `0x747378` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x747378` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x74737e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x747380` | **CBRANCH** | `` | `(ram, 0x74739a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 45 | `0x747380` | **COPY** | `(unique, 0x10000190, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x747382` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x874b08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x747387` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x74738b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x747390` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 50 | `0x747390` | **COPY** | `(unique, 0x10000198, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 51 | `0x747390` | **COPY** | `(unique, 0x100001a0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x747392` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x747392` | **CBRANCH** | `` | `(ram, 0x747394, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 54 | `0x747392` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 55 | `0x747392` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x747392` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x747392` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 58 | `0x747392` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 59 | `0x747392` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 60 | `0x747392` | **CBRANCH** | `` | `(ram, 0x747392, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 61 | `0x747392` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x747392` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000198, 4), (unique, 0x1000019c, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x747392` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001a0, 4), (unique, 0x100001a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x747392` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x747392` | **COPY** | `(unique, 0x1000019c, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 66 | `0x747392` | **COPY** | `(unique, 0x100001a4, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x747394` | **CBRANCH** | `` | `(ram, 0x7473bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 68 | `0x747394` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x747394` | **COPY** | `(unique, 0x10000194, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x74739a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x74739a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000018c, 4), (unique, 0x10000190, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x74739a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x74739a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x74739c` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 75 | `0x74739c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x74739c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x74739c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x74739c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x74739d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 80 | `0x74739f` | **CBRANCH** | `` | `(ram, 0x747340, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x7473a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7473a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100001a8, 4), (unique, 0x100001ac, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x7473a6` | **CALL** | `` | `(ram, 0x8213ae, 8), (register, 0x0, 4)` | Direct function call |
| 84 | `0x7473a6` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 85 | `0x7473a6` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7473a6` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x7473bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x7473c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580dc, 8), (unique, 0x7600, 4)` | Direct function call |
| 89 | `0x7473c0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7473c0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x7473c6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x21, 4)` | Integer addition |
| | | | | | |
| 92 | `0x7473ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (register, 0x0, 4)` | Direct function call |
| 93 | `0x7473ca` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7473ca` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x7473d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x7473da` | **CALL** | `` | `(ram, 0x8580d4, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 97 | `0x7473da` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7473da` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x7473e0` | **BRANCH** | `` | `(ram, 0x7473a5, 1)` | Unconditional jump to target address |
| 100 | `0x7473e0` | **COPY** | `(unique, 0x100001a8, 4)` | `(stack, 0xfffffffffffffefc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
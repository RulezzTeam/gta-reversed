# P-code Listing: `FUN_005a44c0`

> **Function:** `FUN_005a44c0` | **Entry:** `0x5a44c0` | **Total ops:** 272

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005a7f30` | `0x5a7f30` | — | [method.md](../FUN_005a7f30_0x5a7f30/method.md) | No |
| `FUN_005a8050` | `0x5a8050` | — | [method.md](../FUN_005a8050_0x5a8050/method.md) | No |
| `FUN_005a7910` | `0x5a7910` | — | [method.md](../FUN_005a7910_0x5a7910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a44c8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5a44cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x5a44cd` | **COPY** | `(unique, 0x10000283, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5a44d1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x5a44d1` | **CBRANCH** | `` | `(ram, 0x5a44d3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5a44d1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x5a44d1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 7 | `0x5a44d1` | **BRANCH** | `` | `(ram, 0x5a44d1, 1)` | Unconditional jump to target address |
| 8 | `0x5a44d1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5a44d1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000283, 4), (unique, 0x10000287, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5a44d1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5a44d1` | **COPY** | `(unique, 0x10000287, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5a44d8` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5a44da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbc12fc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x5a44dc` | **CBRANCH** | `` | `(ram, 0x5a4772, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5a44f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 16 | `0x5a44f0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000277, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5a44f0` | **MULTIEQUAL** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (ram, 0xbc12fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5a44f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5a44f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5a44f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5a44f0` | **PTRSUB** | `(unique, 0x100000f3, 4)` | `(const, 0x0, 4), (const, 0xbc1300, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x5a44f0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f3, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x5a44fa` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 24 | `0x5a4502` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5a450c` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 26 | `0x5a4513` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x5a4515` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 28 | `0x5a4515` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 29 | `0x5a4515` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5a4515` | **PTRSUB** | `(unique, 0x10000143, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x5a4515` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000143, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x5a4519` | **CBRANCH** | `` | `(ram, 0x5a4526, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5a451b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0x5a451f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 35 | `0x5a451f` | **CBRANCH** | `` | `(ram, 0x5a4515, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5a4526` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 37 | `0x5a4526` | **PTRSUB** | `(unique, 0x100000ff, 4)` | `(const, 0x0, 4), (const, 0xbc1300, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x5a4526` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ff, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x5a452d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 40 | `0x5a452d` | **PTRSUB** | `(unique, 0x10000157, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x5a452d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000157, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5a4531` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 43 | `0x5a4531` | **PTRSUB** | `(unique, 0x10000167, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x5a4531` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000167, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x5a4536` | **BRANCH** | `` | `(ram, 0x5a4637, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x5a453b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 47 | `0x5a453b` | **PTRSUB** | `(unique, 0x10000103, 4)` | `(const, 0x0, 4), (const, 0xbc1300, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x5a453b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000103, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x5a4542` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 50 | `0x5a4547` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x5a4550` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 52 | `0x5a4550` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 53 | `0x5a4550` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5a4550` | **PTRSUB** | `(unique, 0x1000017b, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x5a4550` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000017b, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x5a4554` | **CBRANCH** | `` | `(ram, 0x5a4561, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5a4556` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 58 | `0x5a455a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 59 | `0x5a455a` | **CBRANCH** | `` | `(ram, 0x5a4550, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x5a4561` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xfffffff...` | Store value to memory address |
| 61 | `0x5a4561` | **PTRSUB** | `(unique, 0x1000018b, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x5a4561` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000018b, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x5a4565` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 64 | `0x5a4565` | **PTRSUB** | `(unique, 0x1000019b, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x5a4565` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000019b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x5a456a` | **BRANCH** | `` | `(ram, 0x5a4638, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x5a456f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x5a4571` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 69 | `0x5a4571` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 70 | `0x5a4571` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5a4571` | **PTRSUB** | `(unique, 0x100001ab, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x5a4571` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001ab, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x5a4575` | **CBRANCH** | `` | `(ram, 0x5a4582, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x5a4577` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 75 | `0x5a457b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 76 | `0x5a457b` | **CBRANCH** | `` | `(ram, 0x5a4571, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x5a4582` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 78 | `0x5a4582` | **PTRSUB** | `(unique, 0x100000f7, 4)` | `(const, 0x0, 4), (const, 0xbc1300, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x5a4582` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f7, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x5a4589` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 81 | `0x5a4589` | **PTRSUB** | `(unique, 0x100001bf, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x5a4589` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001bf, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x5a458d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x5a458d` | **PTRSUB** | `(unique, 0x100001cf, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x5a458d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001cf, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x5a4592` | **BRANCH** | `` | `(ram, 0x5a4637, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x5a4597` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 88 | `0x5a4597` | **PTRSUB** | `(unique, 0x100000fb, 4)` | `(const, 0x0, 4), (const, 0xbc1300, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x5a4597` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000fb, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x5a459e` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 91 | `0x5a45a3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x5a45a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 93 | `0x5a45a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 94 | `0x5a45a5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5a45a5` | **PTRSUB** | `(unique, 0x100001e3, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x5a45a5` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001e3, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x5a45a9` | **CBRANCH** | `` | `(ram, 0x5a45b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x5a45ab` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 99 | `0x5a45af` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 100 | `0x5a45af` | **CBRANCH** | `` | `(ram, 0x5a45a5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x5a45b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xfffffff...` | Store value to memory address |
| 102 | `0x5a45b6` | **PTRSUB** | `(unique, 0x100001f3, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x5a45b6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001f3, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x5a45ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x5a45ba` | **PTRSUB** | `(unique, 0x10000203, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x5a45ba` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000203, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x5a45bf` | **BRANCH** | `` | `(ram, 0x5a4638, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x5a45c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 109 | `0x5a45c1` | **PTRSUB** | `(unique, 0x10000117, 4)` | `(const, 0x0, 4), (const, 0xbc1300, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x5a45c1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000117, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x5a45c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 112 | `0x5a45c8` | **PTRSUB** | `(unique, 0x1000012b, 4)` | `(const, 0x0, 4), (const, 0xbc1304, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x5a45c8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000012b, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x5a45cf` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 115 | `0x5a45d8` | **BRANCH** | `` | `(ram, 0x5a4637, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x5a45da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 117 | `0x5a45da` | **PTRSUB** | `(unique, 0x1000010f, 4)` | `(const, 0x0, 4), (const, 0xbc1300, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x5a45da` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000010f, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x5a45e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 120 | `0x5a45e1` | **PTRSUB** | `(unique, 0x10000123, 4)` | `(const, 0x0, 4), (const, 0xbc1304, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x5a45e1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000123, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x5a45e8` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 123 | `0x5a45e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 124 | `0x5a45e9` | **PTRSUB** | `(unique, 0x10000127, 4)` | `(const, 0x0, 4), (const, 0xbc1304, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x5a45e9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000127, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x5a45f1` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 127 | `0x5a45f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 128 | `0x5a45f6` | **PTRSUB** | `(unique, 0x10000113, 4)` | `(const, 0x0, 4), (const, 0xbc1300, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x5a45f6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000113, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x5a4605` | **BRANCH** | `` | `(ram, 0x5a4633, 1)` | Unconditional jump to target address |
| | | | | | |
| 131 | `0x5a4607` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 132 | `0x5a4607` | **PTRSUB** | `(unique, 0x1000010b, 4)` | `(const, 0x0, 4), (const, 0xbc1300, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x5a4607` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000010b, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x5a460e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 135 | `0x5a460e` | **PTRSUB** | `(unique, 0x1000011f, 4)` | `(const, 0x0, 4), (const, 0xbc1304, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x5a460e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000011f, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x5a4615` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 138 | `0x5a461e` | **BRANCH** | `` | `(ram, 0x5a4637, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x5a4620` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 140 | `0x5a4620` | **PTRSUB** | `(unique, 0x10000107, 4)` | `(const, 0x0, 4), (const, 0xbc1300, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x5a4620` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000107, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x5a4627` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 143 | `0x5a4627` | **PTRSUB** | `(unique, 0x1000011b, 4)` | `(const, 0x0, 4), (const, 0xbc1304, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x5a4627` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000011b, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x5a462e` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 146 | `0x5a4637` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 147 | `0x5a4637` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5a4637` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5a4637` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5a4637` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5a4637` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x5a4638` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5a4638` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5a4638` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5a4638` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5a4638` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x5a463a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x5a4640` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5a4640` | **MULTIEQUAL** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (ram, 0xbc12fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x5a4640` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x5a4640` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x5a4644` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x5a4649` | **CBRANCH** | `` | `(ram, 0x5a464d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 164 | `0x5a4649` | **COPY** | `(unique, 0x1000027b, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x5a464b` | **COPY** | `(unique, 0x1000027f, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x5a464d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x5a464d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000027b, 4), (unique, 0x1000027f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x5a4650` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 169 | `0x5a4650` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5a4650` | **PTRSUB** | `(unique, 0x1000023b, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x5a4650` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000023b, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x5a4654` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x5a4657` | **CBRANCH** | `` | `(ram, 0x5a466a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x5a465b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 175 | `0x5a465b` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 176 | `0x5a465b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 177 | `0x5a465b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 178 | `0x5a465b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x5a465e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 180 | `0x5a465e` | **PTRSUB** | `(unique, 0x1000024b, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x5a465e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000024b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x5a4666` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (unique, 0x100002ab, 1)` | Integer equality comparison (==) |
| 183 | `0x5a4666` | **CAST** | `(unique, 0x100002ab, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x5a4668` | **CBRANCH** | `` | `(ram, 0x5a4670, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x5a466a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 186 | `0x5a466e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 187 | `0x5a466e` | **CBRANCH** | `` | `(ram, 0x5a4650, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x5a4670` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 189 | `0x5a4670` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x5a4673` | **CBRANCH** | `` | `(ram, 0x5a475a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x5a4686` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| 192 | `0x5a4686` | **COPY** | `(unique, 0x100002a3, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x5a4691` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 194 | `0x5a4693` | **CBRANCH** | `` | `(ram, 0x5a475a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x5a469d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 196 | `0x5a469d` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 197 | `0x5a469d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 198 | `0x5a469d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc4, 4)` | Integer equality comparison (==) |
| 199 | `0x5a469d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x5a46a0` | **CBRANCH** | `` | `(ram, 0x5a475a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 201 | `0x5a46a0` | **COPY** | `(unique, 0x1000029f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x5a46b5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 203 | `0x5a46b5` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 204 | `0x5a46b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 205 | `0x5a46b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc4, 4)` | Integer equality comparison (==) |
| 206 | `0x5a46b5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x5a46b8` | **CBRANCH** | `` | `(ram, 0x5a475a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x5a46c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x5a46c5` | **CBRANCH** | `` | `(ram, 0x5a4714, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x5a46cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x5a46cd` | **CBRANCH** | `` | `(ram, 0x5a46e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x5a46d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a7f30, 8), (stack, 0xffffffffffffffc8, 4)` | Direct function call |
| 213 | `0x5a46d0` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x5a46d5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 215 | `0x5a46d5` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 216 | `0x5a46d5` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 217 | `0x5a46d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 218 | `0x5a46d5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x5a46e0` | **MULTIEQUAL** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (ram, 0xbc12fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x5a46e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x5a46e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x5a46e6` | **CBRANCH** | `` | `(ram, 0x5a46f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x5a46ec` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4, 4)` | Integer multiplication |
| 224 | `0x5a46ec` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 225 | `0x5a46ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 226 | `0x5a46ec` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x5a46f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x5a46f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a7f30, 8), (stack, 0xffffffffffffffc8, 4)` | Direct function call |
| 229 | `0x5a46f8` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x5a470d` | **CALL** | `` | `(ram, 0x5a8050, 8), (stack, 0xffffffffffffffd0, 4), (stac...` | Direct function call |
| 231 | `0x5a470d` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x5a4712` | **BRANCH** | `` | `(ram, 0x5a475a, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x5a4718` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x5a471b` | **BRANCH** | `` | `(ram, 0x5a4753, 1)` | Unconditional jump to target address |
| 235 | `0x5a471b` | **COPY** | `(unique, 0x1000029b, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x5a4721` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 237 | `0x5a4721` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 238 | `0x5a4721` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 239 | `0x5a4721` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc4, 4)` | Integer equality comparison (==) |
| 240 | `0x5a4721` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x5a4724` | **CBRANCH** | `` | `(ram, 0x5a475a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x5a4727` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a7f30, 8), (register, 0xc, 4)` | Direct function call |
| 243 | `0x5a4727` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x5a473c` | **CALL** | `` | `(ram, 0x5a8050, 8), (stack, 0xffffffffffffffd0, 4), (stac...` | Direct function call |
| 245 | `0x5a473c` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x5a4741` | **BRANCH** | `` | `(ram, 0x5a475a, 1)` | Unconditional jump to target address |
| | | | | | |
| 247 | `0x5a4747` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 248 | `0x5a4747` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 249 | `0x5a4747` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 250 | `0x5a4747` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc4, 4)` | Integer equality comparison (==) |
| 251 | `0x5a4747` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x5a474a` | **CBRANCH** | `` | `(ram, 0x5a475a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x5a4751` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 254 | `0x5a4751` | **COPY** | `(unique, 0x1000028b, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| 255 | `0x5a4751` | **COPY** | `(unique, 0x10000297, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x5a4753` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000028b, 4), (unique, 0x100002a3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x5a4753` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000297, 4), (unique, 0x1000029b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x5a4755` | **CALL** | `` | `(ram, 0x5a7910, 8), (stack, 0xffffffffffffffac, 4), (stac...` | Direct function call |
| 259 | `0x5a4755` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x5a475a` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 261 | `0x5a475a` | **MULTIEQUAL** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (ram, 0xbc12fc, 4), (ram, 0xbc12fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x5a475a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x5a475a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 264 | `0x5a475e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 265 | `0x5a475e` | **CBRANCH** | `` | `(ram, 0x5a4640, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x5a4764` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (ram, 0xbc12fc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 267 | `0x5a476a` | **CBRANCH** | `` | `(ram, 0x5a44f0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 268 | `0x5a476a` | **COPY** | `(unique, 0x10000277, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x5a4772` | **MULTIEQUAL** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (ram, 0xbc12fc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x5a4777` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 271 | `0x5a4777` | **COPY** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
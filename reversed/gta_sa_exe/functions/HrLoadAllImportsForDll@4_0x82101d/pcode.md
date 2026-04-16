# P-code Listing: `___HrLoadAllImportsForDll@4`

> **Function:** `___HrLoadAllImportsForDll@4` | **Entry:** `0x82101d` | **Total ops:** 82

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00820dbd` | `0x820dbd` | — | [method.md](../FUN_00820dbd_0x820dbd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| int | int | — |
| bool | bool | — |
| ImgDelayDescr * | ImgDelayDescr | [doc](../../types/structs/ImgDelayDescr/ImgDelayDescr.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82102f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8007007e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x82104a` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x8a1ee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x82104c` | **BRANCH** | `` | `(ram, 0x821089, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x82104e` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Integer addition |
| 4 | `0x82104e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x821057` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x400001, 4)` | Integer addition |
| 6 | `0x821057` | **COPY** | `(unique, 0x1000007b, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x82105a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 8 | `0x82105a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000007b, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x82105c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x82105d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x82105f` | **CBRANCH** | `` | `(ram, 0x82105a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x821064` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000009b, 4), (unique, 0x6600, 4)` | Integer subtraction |
| 13 | `0x821064` | **CAST** | `(unique, 0x1000009b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x821068` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x821068` | **COPY** | `(unique, 0x1000007f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x82106b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 17 | `0x82106b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000007f, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x82106d` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x82106e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x821070` | **CBRANCH** | `` | `(ram, 0x82106b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x821072` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x1000009f, 4), (unique, 0x100000a3, 4)` | Integer subtraction |
| 22 | `0x821072` | **CAST** | `(unique, 0x1000009f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 23 | `0x821072` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x821074` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x821076` | **CBRANCH** | `` | `(ram, 0x821086, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x821080` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x821080` | **COPY** | `(unique, 0x10000083, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 28 | `0x821080` | **COPY** | `(unique, 0x1000008b, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x821082` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x821082` | **CBRANCH** | `` | `(ram, 0x821084, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 31 | `0x821082` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x821082` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x821082` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x821082` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 35 | `0x821082` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 36 | `0x821082` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 37 | `0x821082` | **CBRANCH** | `` | `(ram, 0x821082, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x821082` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x821082` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000087, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x821082` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000008f, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x821082` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x821082` | **COPY** | `(unique, 0x10000087, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 43 | `0x821082` | **COPY** | `(unique, 0x1000008f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x821084` | **CBRANCH** | `` | `(ram, 0x821090, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 45 | `0x821084` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x821086` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x20, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x821089` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x821089` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x821089` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x82108c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x82108e` | **CBRANCH** | `` | `(ram, 0x82104e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x821092` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x821092` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x821092` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x821095` | **CBRANCH** | `` | `(ram, 0x8210c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x821097` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x821097` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x82109a` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Integer addition |
| 59 | `0x82109a` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x82109c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x82109e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 62 | `0x82109e` | **INT_NOTEQUAL** | `(unique, 0x1000005e, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x8210a2` | **CBRANCH** | `` | `(ram, 0x8210ac, 1), (unique, 0x1000005e, 1)` | Conditional branch based on boolean condition |
| 64 | `0x8210a2` | **MULTIEQUAL** | `(unique, 0x10000056, 4)` | `(unique, 0x10000093, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x8210a2` | **MULTIEQUAL** | `(unique, 0x1000005a, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x8210a2` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x8210a2` | **COPY** | `(unique, 0x10000093, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x8210a4` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000056, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x8210a7` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000005a, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 70 | `0x8210a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x8210ac` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x1000005a, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x8210af` | **BRANCH** | `` | `(ram, 0x8210bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x8210b3` | **CALL** | `` | `(ram, 0x820dbd, 8), (register, 0xc, 4), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 74 | `0x8210b8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x8210bb` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| 76 | `0x8210bb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x8210bd` | **CBRANCH** | `` | `(ram, 0x8210b1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x8210bf` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x8210c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x8210c6` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x8210ca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
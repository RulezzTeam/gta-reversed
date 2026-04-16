_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0068aa70`

> **Function:** `FUN_0068aa70` | **Entry:** `0x68aa70` | **Total ops:** 903

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_007f2a50` | `0x7f2a50` | — | [method.md](../FUN_007f2a50_0x7f2a50/method.md) | No |
| `FUN_007f18a0` | `0x7f18a0` | — | [method.md](../FUN_007f18a0_0x7f18a0/method.md) | No |
| `FUN_0068a9f0` | `0x68a9f0` | — | [method.md](../FUN_0068a9f0_0x68a9f0/method.md) | No |
| `FUN_004aa630` | `0x4aa630` | — | [method.md](../FUN_004aa630_0x4aa630/method.md) | No |
| `FUN_004aa910` | `0x4aa910` | — | [method.md](../FUN_004aa910_0x4aa910/method.md) | No |
| `FUN_007f2a20` | `0x7f2a20` | — | [method.md](../FUN_007f2a20_0x7f2a20/method.md) | No |
| `FUN_004aa3f0` | `0x4aa3f0` | — | [method.md](../FUN_004aa3f0_0x4aa3f0/method.md) | No |
| `FUN_004a1070` | `0x4a1070` | — | [method.md](../FUN_004a1070_0x4a1070/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00559af0` | `0x559af0` | — | [method.md](../FUN_00559af0_0x559af0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |
| `FUN_0053cea0` | `0x53cea0` | — | [method.md](../FUN_0053cea0_0x53cea0/method.md) | No |
| `FUN_0053cb00` | `0x53cb00` | — | [method.md](../FUN_0053cb00_0x53cb00/method.md) | No |
| `FUN_004e2bb0` | `0x4e2bb0` | — | [method.md](../FUN_004e2bb0_0x4e2bb0/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_004a9be0` | `0x4a9be0` | — | [method.md](../FUN_004a9be0_0x4a9be0/method.md) | No |
| `FUN_004aa3d0` | `0x4aa3d0` | — | [method.md](../FUN_004aa3d0_0x4aa3d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| short | short | — |
| int | int | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68aa70` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x68aa78` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x846c6e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x68aa7d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x68aa7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x68aa7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x68aa7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x68aa90` | **INT_ADD** | `(unique, 0x100004e0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x68aa90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x68aa90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x68aa95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x68aa99` | **CBRANCH** | `` | `(ram, 0x68aab8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x68aa9b` | **INT_ADD** | `(unique, 0x10000500, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 12 | `0x68aa9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000500, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x68aa9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x68aaa4` | **INT_ADD** | `(unique, 0x10000504, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x68aaa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x68aaa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000504, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x68aaab` | **INT_ADD** | `(unique, 0x10000508, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 18 | `0x68aaab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x68aaab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000508, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x68aab6` | **BRANCH** | `` | `(ram, 0x68aada, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x68aab8` | **INT_ADD** | `(unique, 0x100004e4, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 22 | `0x68aab8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x68aab8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 24 | `0x68aab8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x68aabb` | **INT_ADD** | `(unique, 0x100004e8, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 26 | `0x68aabb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x68aabb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 28 | `0x68aabb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x68aabe` | **CALLOTHER** | `(unique, 0x100004ec, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 30 | `0x68aabe` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004ec, 10)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x68aac0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 32 | `0x68aac4` | **CALLOTHER** | `(unique, 0x100004f6, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 33 | `0x68aac4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004f6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x68aaca` | **FLOAT_NEG** | `(unique, 0x1000013e, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 35 | `0x68aad0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 36 | `0x68aad4` | **COPY** | `(unique, 0x10000136, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x68aada` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x68aada` | **MULTIEQUAL** | `(unique, 0x100000fa, 4)` | `(unique, 0x17200, 4), (unique, 0x10000136, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x68aada` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (unique, 0x1000013e, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x68aada` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x68aadc` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(unique, 0x100000fa, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x68aae6` | **FLOAT_MULT** | `(unique, 0x1000014a, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x68aaf4` | **FLOAT_MULT** | `(unique, 0x10000156, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x68aafe` | **CBRANCH** | `` | `(ram, 0x68ab05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x68ab00` | **INT_ADD** | `(unique, 0x10000510, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 46 | `0x68ab00` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000510, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x68ab03` | **BRANCH** | `` | `(ram, 0x68ab08, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x68ab05` | **INT_ADD** | `(unique, 0x1000050c, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 49 | `0x68ab05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x68ab08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x68ab08` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x68ab08` | **FLOAT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x100000fe, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 53 | `0x68ab08` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x68ab0f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x68ab0f` | **FLOAT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x1000014a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 56 | `0x68ab0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x68ab16` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 58 | `0x68ab16` | **FLOAT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x10000156, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 59 | `0x68ab18` | **INT_ADD** | `(unique, 0x10000514, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 60 | `0x68ab18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x68ab18` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000514, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x68ab1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x68ab2c` | **CBRANCH** | `` | `(ram, 0x68ab3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x68ab2e` | **INT_ADD** | `(unique, 0x10000518, 4)` | `(unique, 0x17200, 4), (const, 0x90, 4)` | Integer addition |
| 65 | `0x68ab2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x68ab2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000518, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x68ab3a` | **BRANCH** | `` | `(ram, 0x68ab46, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x68ab3c` | **FLOAT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x10000112, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 69 | `0x68ab46` | **INT_ADD** | `(unique, 0x1000051c, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 70 | `0x68ab46` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x68ab46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 72 | `0x68ab46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000126, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x68ab46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x68ab4a` | **CBRANCH** | `` | `(ram, 0x68aba3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x68ab4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2a50, 8)` | Direct function call |
| 76 | `0x68ab4c` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x68ab4c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004d4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x68ab4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000176, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x68ab4c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000162, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x68ab4c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x68ab4c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000156, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x68ab4c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x68ab4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x68ab4c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x68ab4c` | **COPY** | `(unique, 0x100004d4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x68ab57` | **INT_ADD** | `(unique, 0x10000528, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 87 | `0x68ab57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 88 | `0x68ab57` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x68ab57` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x68ab57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000528, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x68ab5e` | **INT_ADD** | `(unique, 0x1000052c, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 92 | `0x68ab5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 93 | `0x68ab5e` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x68ab5e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x68ab5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x68ab66` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 97 | `0x68ab66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 98 | `0x68ab66` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x68ab66` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x68ab66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000530, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x68ab69` | **CALL** | `` | `(ram, 0x7f18a0, 8), (register, 0x0, 4)` | Direct function call |
| 102 | `0x68ab69` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x68ab69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x68ab69` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x68ab69` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x68ab69` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x68ab69` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x68ab69` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x68ab69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x68ab69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x68ab6e` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 112 | `0x68ab6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x68ab6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x68ab74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x68ab76` | **CBRANCH** | `` | `(ram, 0x68ab81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x68ab7c` | **CALL** | `` | `(ram, 0x68a9f0, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 117 | `0x68ab7c` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x68ab7c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x68ab7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x68ab7c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x68ab7c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x68ab7c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x68ab7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x68ab7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x68ab7c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x68ab81` | **INT_ADD** | `(unique, 0x10000538, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 127 | `0x68ab81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x68ab81` | **MULTIEQUAL** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (ram, 0xc19684, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x68ab81` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x68ab81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x68ab81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x68ab81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x68ab81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x68ab81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x68ab81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x68ab81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x68ab81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000538, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x68ab84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x68ab86` | **CBRANCH** | `` | `(ram, 0x68ab98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x68ab89` | **CALL** | `` | `(ram, 0x4aa630, 8), (register, 0x0, 4)` | Direct function call |
| 141 | `0x68ab89` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x68ab89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x68ab89` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x68ab89` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x68ab89` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x68ab89` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x68ab89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x68ab89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x68ab89` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x68ab93` | **CALL** | `` | `(ram, 0x4aa910, 8), (const, 0x1, 4)` | Direct function call |
| 151 | `0x68ab93` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x68ab93` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x68ab93` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x68ab93` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x68ab93` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x68ab93` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x68ab93` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x68ab93` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x68ab93` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x68ab98` | **MULTIEQUAL** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (ram, 0xc19684, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x68ab98` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x68ab98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x68ab98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x68ab98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x68ab98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x68ab98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x68ab98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x68ab98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x68ab99` | **CALL** | `` | `(ram, 0x7f2a20, 8), (register, 0x0, 4)` | Direct function call |
| 170 | `0x68ab99` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x68ab99` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x68ab99` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x68ab99` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x68ab99` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x68ab99` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x68ab99` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x68ab99` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x68ab99` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x68aba1` | **BRANCH** | `` | `(ram, 0x68abb2, 1)` | Unconditional jump to target address |
| 180 | `0x68aba1` | **COPY** | `(unique, 0x100004d8, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x68aba3` | **INT_ADD** | `(unique, 0x10000520, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 182 | `0x68aba3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x68aba3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000520, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x68aba6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 185 | `0x68aba8` | **CBRANCH** | `` | `(ram, 0x68abb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 186 | `0x68aba8` | **COPY** | `(unique, 0x100004dc, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x68abaa` | **CALL** | `` | `(ram, 0x4aa3f0, 8)` | Direct function call |
| 188 | `0x68abaa` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x68abaa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004d0, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x68abaa` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000176, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x68abaa` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000162, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x68abaa` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x68abaa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000156, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x68abaa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x68abaa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x68abaa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x68abaa` | **COPY** | `(unique, 0x100004d0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x68abaf` | **INT_ADD** | `(unique, 0x10000524, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 199 | `0x68abaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 200 | `0x68abaf` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x68abaf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x68abaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000524, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x68abb2` | **INT_ADD** | `(unique, 0x1000053c, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 204 | `0x68abb2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x68abb2` | **MULTIEQUAL** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (ram, 0xc19684, 4), (ram, 0xc19684, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x68abb2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100004d8, 4), (unique, 0x100004dc, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x68abb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x10000176, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x68abb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x10000162, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x68abb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x68abb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000156, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x68abb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x68abb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x68abb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x68abb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x68abb6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 216 | `0x68abba` | **CBRANCH** | `` | `(ram, 0x68abc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x68abbc` | **INT_ADD** | `(unique, 0x10000540, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 218 | `0x68abbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 219 | `0x68abbc` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x68abbc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x68abbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000540, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x68abc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 223 | `0x68abc0` | **MULTIEQUAL** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (ram, 0xc19684, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x68abc0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 225 | `0x68abc4` | **CBRANCH** | `` | `(ram, 0x68ad3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x68abca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x68abce` | **CBRANCH** | `` | `(ram, 0x68ad3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x68abd4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 229 | `0x68abd8` | **CBRANCH** | `` | `(ram, 0x68ac27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x68abda` | **INT_ADD** | `(unique, 0x10000598, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 231 | `0x68abda` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x68abda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000598, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x68abdd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x68abdf` | **CBRANCH** | `` | `(ram, 0x68afdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x68abf1` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x68abf5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x68abf9` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x68ac03` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x68ac07` | **CALL** | `` | `(ram, 0x4a1070, 8), (unique, 0x7600, 4)` | Direct function call |
| 240 | `0x68ac07` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x68ac07` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x68ac07` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x68ac07` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x68ac07` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x68ac07` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x68ac07` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x68ac07` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x68ac07` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x68ac07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x68ac07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x68ac07` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x68ac16` | **INT_ADD** | `(unique, 0x1000059c, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 253 | `0x68ac16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 254 | `0x68ac16` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x68ac16` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x68ac16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x68ac1a` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x4b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x68ac22` | **BRANCH** | `` | `(ram, 0x68afd6, 1)` | Unconditional jump to target address |
| | | | | | |
| 259 | `0x68ac27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 260 | `0x68ac2b` | **CBRANCH** | `` | `(ram, 0x68afdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x68ac33` | **COPY** | `(register, 0x18, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x68ac38` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 263 | `0x68ac38` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x68ac38` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x68ac38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x68ac38` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x68ac38` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x68ac38` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x68ac38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x68ac38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x68ac38` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x68ac3d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 273 | `0x68ac3f` | **CBRANCH** | `` | `(ram, 0x68ac6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x68ac49` | **CALL** | `` | `(ram, 0x559af0, 8), (const, 0x8, 4)` | Direct function call |
| 275 | `0x68ac49` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x68ac49` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x68ac49` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x68ac49` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x68ac49` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x68ac49` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x68ac49` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x68ac49` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x68ac49` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x68ac66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 285 | `0x68ac66` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x68ac66` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x68ac66` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x68ac66` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x68ac66` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x68ac66` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x68ac66` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x68ac66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x68ac66` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x68ac6d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x68ac6d` | **MULTIEQUAL** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (ram, 0xc19684, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x68ac6d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x68ac6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x68ac6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x68ac6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x68ac6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x68ac6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x68ac6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x68ac6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 304 | `0x68ac70` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x64, 4)` | Direct function call |
| 305 | `0x68ac70` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x68ac70` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x68ac70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x68ac70` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x68ac70` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x68ac70` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x68ac70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x68ac70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x68ac70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x68ac7a` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 315 | `0x68ac7a` | **CBRANCH** | `` | `(ram, 0x68afdb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x68ac80` | **INT_ADD** | `(unique, 0x10000588, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 317 | `0x68ac80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x68ac80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000588, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x68ac84` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 320 | `0x68ac84` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x68ac84` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x68ac84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x68ac84` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x68ac84` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x68ac84` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x68ac84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x68ac84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x68ac84` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x68ac8a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 330 | `0x68ac8a` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x68ac8a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x68ac8a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x68ac8a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x68ac8a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x68ac8a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x68ac8a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x68ac8a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x68ac8a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x68ac8f` | **INT_ADD** | `(unique, 0x1000058c, 4)` | `(register, 0x0, 4), (const, 0xf0, 4)` | Integer addition |
| 340 | `0x68ac8f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000058c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x68ac94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 342 | `0x68ac9a` | **INT_ADD** | `(unique, 0x10000590, 4)` | `(register, 0x0, 4), (const, 0xf4, 4)` | Integer addition |
| 343 | `0x68ac9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x68ac9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000590, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x68aca1` | **INT_ADD** | `(unique, 0x10000594, 4)` | `(register, 0x0, 4), (const, 0xf8, 4)` | Integer addition |
| 346 | `0x68aca1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x68aca1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000594, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x68acac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000483, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 349 | `0x68acac` | **INT_AND** | `(unique, 0x10000483, 4)` | `(ram, 0xc19684, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 350 | `0x68acb2` | **CBRANCH** | `` | `(ram, 0x68acf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x68acb4` | **INT_OR** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 352 | `0x68acdf` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x68ace6` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 354 | `0x68ace6` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x68ace6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x68ace6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x68ace6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x68ace6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x68ace6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x68ace6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x68ace6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x68ace6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x68ace6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x68ace6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x68aceb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x68acf3` | **MULTIEQUAL** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (ram, 0xc19684, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x68acf3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x68acf3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x68acf3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x68acf3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x68acf3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x68acf3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x68acf3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x68acf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x68acf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x68acf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 377 | `0x68ad09` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 378 | `0x68ad0e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 379 | `0x68ad19` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x68ad21` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x68ad29` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x68ad31` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 383 | `0x68ad31` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x68ad31` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x68ad31` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x68ad31` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x68ad31` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x68ad31` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x68ad31` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x68ad31` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x68ad31` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x68ad31` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x68ad31` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x68ad31` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x68ad31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x68ad31` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x68ad31` | **PTRSUB** | `(unique, 0x1000049c, 4)` | `(const, 0x0, 4), (const, 0xc19668, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 398 | `0x68ad3b` | **INT_ADD** | `(unique, 0x10000544, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 399 | `0x68ad3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x68ad3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000544, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x68ad3e` | **INT_ADD** | `(unique, 0x10000548, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 402 | `0x68ad3e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000548, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x68ad43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 404 | `0x68ad45` | **INT_ADD** | `(unique, 0x1000054c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 405 | `0x68ad45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x68ad45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x68ad48` | **INT_ADD** | `(unique, 0x10000550, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 408 | `0x68ad48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x68ad48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000550, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x68ad53` | **CALL** | `(unique, 0x10000554, 10)` | `(ram, 0x53cea0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 411 | `0x68ad53` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x68ad53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x68ad53` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x68ad53` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x68ad53` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x68ad53` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x68ad53` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x68ad53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x68ad53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x68ad53` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x68ad53` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000554, 10)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x68ad58` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 423 | `0x68ad67` | **CALL** | `(unique, 0x1000055e, 10)` | `(ram, 0x53cb00, 8), (unique, 0xa900, 4)` | Direct function call |
| 424 | `0x68ad67` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x68ad67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x68ad67` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x68ad67` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x68ad67` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x68ad67` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x68ad67` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x68ad67` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x68ad67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x68ad67` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x68ad67` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000055e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x68ad6c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x43340000, 4)` | P-code operation |
| 436 | `0x68ad6c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 437 | `0x68ad7b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 438 | `0x68ad9f` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 439 | `0x68ad9f` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x68ad9f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x68ad9f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x68ad9f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x68ad9f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x68ad9f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x68ad9f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x68ad9f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x68ad9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x68ad9f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 449 | `0x68adb4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 450 | `0x68adba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 451 | `0x68adbf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 452 | `0x68adca` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x68add2` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x68adda` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x68ade2` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 456 | `0x68ade2` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x68ade2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x68ade2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x68ade2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x68ade2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x68ade2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x68ade2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x68ade2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x68ade2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x68ade2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x68ade2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x68ade2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 468 | `0x68adfd` | **CALL** | `` | `(ram, 0x4e2bb0, 8), (const, 0x4c, 4), (const, 0x0, 4), (c...` | Direct function call |
| 469 | `0x68adfd` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x68adfd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x68adfd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x68adfd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x68adfd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x68adfd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x68adfd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x68adfd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x68adfd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x68adfd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x68adfd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x68adfd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 481 | `0x68ae02` | **INT_ADD** | `(unique, 0x10000568, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 482 | `0x68ae02` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 483 | `0x68ae02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 484 | `0x68ae02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000568, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x68ae07` | **CBRANCH** | `` | `(ram, 0x68afdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x68ae0d` | **INT_ADD** | `(unique, 0x1000056c, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 487 | `0x68ae0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 488 | `0x68ae0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x68ae11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 490 | `0x68ae11` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x68ae11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x68ae11` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x68ae11` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x68ae11` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x68ae11` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x68ae11` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x68ae11` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x68ae11` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x68ae11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x68ae11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x68ae11` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 502 | `0x68ae1b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x18, 4)` | Direct function call |
| 503 | `0x68ae1b` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x68ae1b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x68ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x68ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x68ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x68ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x68ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x68ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x68ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x68ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x68ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x68ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x68ae23` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 516 | `0x68ae23` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x68ae23` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x68ae23` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x68ae23` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x68ae23` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x68ae23` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x68ae23` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x68ae23` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x68ae23` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x68ae23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x68ae23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x68ae23` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 528 | `0x68ae2a` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 529 | `0x68ae2e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 530 | `0x68ae2e` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 531 | `0x68ae32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x22, 4)` | Direct function call |
| 532 | `0x68ae32` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x68ae32` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x68ae32` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x68ae32` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x68ae32` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x68ae32` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x68ae32` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x68ae32` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x68ae32` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x68ae32` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x68ae32` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x68ae32` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 544 | `0x68ae3a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 545 | `0x68ae3a` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x68ae3a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x68ae3a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x68ae3a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x68ae3a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x68ae3a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x68ae3a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x68ae3a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x68ae3a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x68ae3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x68ae3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x68ae3a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 557 | `0x68ae3f` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 558 | `0x68ae42` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 559 | `0x68ae42` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 560 | `0x68ae4d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x35, 4)` | Direct function call |
| 561 | `0x68ae4d` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x68ae4d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x68ae4d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x68ae4d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x68ae4d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x68ae4d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x68ae4d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x68ae4d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x68ae4d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x68ae4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x68ae4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x68ae4d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 573 | `0x68ae55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 574 | `0x68ae55` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x68ae55` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x68ae55` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x68ae55` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x68ae55` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x68ae55` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x68ae55` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x68ae55` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x68ae55` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x68ae55` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x68ae55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x68ae55` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 586 | `0x68ae5a` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 587 | `0x68ae5d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 588 | `0x68ae5d` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 589 | `0x68ae68` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x2b, 4)` | Direct function call |
| 590 | `0x68ae68` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x68ae68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x68ae68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x68ae68` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x68ae68` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x68ae68` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x68ae68` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x68ae68` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x68ae68` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x68ae68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x68ae68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x68ae68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 602 | `0x68ae70` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 603 | `0x68ae70` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x68ae70` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x68ae70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x68ae70` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x68ae70` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x68ae70` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x68ae70` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x68ae70` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x68ae70` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x68ae70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x68ae70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x68ae70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 615 | `0x68ae75` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 616 | `0x68ae78` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 617 | `0x68ae78` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 618 | `0x68ae7c` | **INT_ADD** | `(unique, 0x10000570, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 619 | `0x68ae7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 620 | `0x68ae7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000570, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x68ae82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 622 | `0x68ae84` | **CBRANCH** | `` | `(ram, 0x68ae8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 623 | `0x68ae86` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 624 | `0x68ae89` | **BRANCH** | `` | `(ram, 0x68ae8e, 1)` | Unconditional jump to target address |
| | | | | | |
| 625 | `0x68ae8b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 626 | `0x68ae8e` | **INT_ADD** | `(unique, 0x10000574, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 627 | `0x68ae8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 628 | `0x68ae8e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x68ae8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000574, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x68ae91` | **INT_ADD** | `(unique, 0x10000578, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Integer addition |
| 631 | `0x68ae91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 632 | `0x68ae91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000578, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x68ae98` | **FLOAT_SUB** | `(unique, 0x10000344, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 634 | `0x68ae9c` | **FLOAT_ABS** | `(unique, 0x10000348, 4)` | `(unique, 0x10000344, 4)` | Floating-point absolute value |
| | | | | | |
| 635 | `0x68ae9e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000348, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 636 | `0x68aea9` | **CBRANCH** | `` | `(ram, 0x68aee8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 637 | `0x68aeba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x1000048c, 4), (unique, 0x7...` | Direct function call |
| 638 | `0x68aeba` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x68aeba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x68aeba` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x68aeba` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x68aeba` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x68aeba` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x68aeba` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x68aeba` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x68aeba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x68aeba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x68aeba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x68aeba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x68aeba` | **COPY** | `(unique, 0x1000048c, 4)` | `(const, 0x870964, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 651 | `0x68aebf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 652 | `0x68aec1` | **CBRANCH** | `` | `(ram, 0x68aee8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 653 | `0x68aec5` | **CALL** | `` | `(ram, 0x4aa3d0, 8)` | Direct function call |
| 654 | `0x68aec5` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x68aec5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x68aec5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x68aec5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x68aec5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x68aec5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x68aec5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x68aec5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x68aec5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x68aec5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x68aec5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x68aec5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 666 | `0x68aee1` | **CALL** | `` | `(ram, 0x4e2bb0, 8), (const, 0x4a, 4), (const, 0x0, 4), (c...` | Direct function call |
| 667 | `0x68aee1` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x68aee1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x68aee1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x68aee1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x68aee1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x68aee1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x68aee1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x68aee1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x68aee1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x68aee1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x68aee1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x68aee1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 679 | `0x68aee6` | **BRANCH** | `` | `(ram, 0x68aeec, 1)` | Unconditional jump to target address |
| | | | | | |
| 680 | `0x68aeec` | **MULTIEQUAL** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (ram, 0xc19684, 4), (ram, 0xc19684, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x68aeec` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x68aeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x68aeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x68aeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x68aeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x68aeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x68aeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x68aeec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x68aeec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x68aeec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x68aeec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 692 | `0x68aef0` | **INT_ADD** | `(unique, 0x1000057c, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Integer addition |
| 693 | `0x68aef0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 694 | `0x68aef0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x68aef3` | **FLOAT_SUB** | `(unique, 0x10000390, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 696 | `0x68aef7` | **FLOAT_ABS** | `(unique, 0x10000394, 4)` | `(unique, 0x10000390, 4)` | Floating-point absolute value |
| | | | | | |
| 697 | `0x68aef9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000394, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 698 | `0x68af04` | **CBRANCH** | `` | `(ram, 0x68af3d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 699 | `0x68af15` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x10000490, 4), (unique, 0x7...` | Direct function call |
| 700 | `0x68af15` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x68af15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x68af15` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x68af15` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x68af15` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x68af15` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x68af15` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x68af15` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x68af15` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x68af15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x68af15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x68af15` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x68af15` | **COPY** | `(unique, 0x10000490, 4)` | `(const, 0x870964, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 713 | `0x68af1a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 714 | `0x68af1c` | **CBRANCH** | `` | `(ram, 0x68af3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 715 | `0x68af20` | **CALL** | `` | `(ram, 0x4aa3d0, 8)` | Direct function call |
| 716 | `0x68af20` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x68af20` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x68af20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x68af20` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x68af20` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x68af20` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x68af20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x68af20` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x68af20` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x68af20` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x68af20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x68af20` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 728 | `0x68af38` | **CALL** | `` | `(ram, 0x4e2bb0, 8), (const, 0x4a, 4), (const, 0x0, 4), (c...` | Direct function call |
| 729 | `0x68af38` | **INDIRECT** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x68af38` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x68af38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x68af38` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x68af38` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x68af38` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x68af38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x68af38` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x68af38` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x68af38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x68af38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x68af38` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 741 | `0x68af3d` | **MULTIEQUAL** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4), (ram, 0xc19684, 4), (ram, 0xc19684, 4)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x68af3d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x68af3d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x68af3d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x68af3d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x68af3d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x68af3d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x68af3d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x68af3d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x68af3d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x68af3d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x68af3d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 753 | `0x68af41` | **INT_ADD** | `(unique, 0x10000580, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Integer addition |
| 754 | `0x68af41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 755 | `0x68af41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000580, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x68af44` | **FLOAT_SUB** | `(unique, 0x100003dc, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 757 | `0x68af48` | **FLOAT_ABS** | `(unique, 0x100003e0, 4)` | `(unique, 0x100003dc, 4)` | Floating-point absolute value |

---

[Next part →](pcode_2.md)
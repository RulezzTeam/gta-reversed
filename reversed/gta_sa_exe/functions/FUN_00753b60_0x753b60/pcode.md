_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00753b60`

> **Function:** `FUN_00753b60` | **Entry:** `0x753b60` | **Total ops:** 846

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x753b60` | **COPY** | `(unique, 0x100008ec, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x753b72` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x753b83` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x18, 4)` | Signed integer less-than (<) |
| 3 | `0x753b83` | **CBRANCH** | `` | `(ram, 0x754491, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x753b95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 5 | `0x753b95` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000904, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x753b95` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x753b95` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x753b95` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x753b97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 10 | `0x753b97` | **FLOAT_SUB** | `(unique, 0x1000001c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x753b99` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x753b9c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x753b9f` | **FLOAT_MULT** | `(unique, 0x10000020, 4)` | `(unique, 0x1000001c, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x753ba3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 15 | `0x753ba3` | **FLOAT_ADD** | `(unique, 0x10000024, 4)` | `(unique, 0x10000020, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 16 | `0x753ba6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000002...` | Store value to memory address |
| | | | | | |
| 17 | `0x753ba8` | **INT_ADD** | `(unique, 0x10000a80, 4)` | `(unique, 0x10000a7c, 4), (stack, 0x1c, 4)` | Integer addition |
| 18 | `0x753ba8` | **CAST** | `(unique, 0x10000a7c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 19 | `0x753ba8` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000a80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x753baa` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 21 | `0x753baa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x753bab` | **CBRANCH** | `` | `(ram, 0x753b95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x753bab` | **COPY** | `(unique, 0x10000904, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x753bb4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 25 | `0x753bb4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000748, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 26 | `0x753bb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a84, 4)` | Load value from memory address |
| 27 | `0x753bb4` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 28 | `0x753bb4` | **PTRSUB** | `(unique, 0x10000748, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x753bb4` | **CAST** | `(unique, 0x10000a84, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x753bbd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 31 | `0x753bc8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x18, 4)` | Signed integer less-than (<) |
| 32 | `0x753bc8` | **CBRANCH** | `` | `(ram, 0x754491, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x753bda` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 34 | `0x753bda` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000900, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x753bda` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000908, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x753bda` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x753bda` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x753bdc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 39 | `0x753bdc` | **FLOAT_SUB** | `(unique, 0x1000003c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x753bde` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x753be1` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x753be4` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0x1000003c, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x753be8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 44 | `0x753be8` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x10000040, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x753beb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000004...` | Store value to memory address |
| | | | | | |
| 46 | `0x753bed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x753bed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x753bf0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x753bf0` | **FLOAT_SUB** | `(unique, 0x10000058, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 50 | `0x753bf0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x753bf3` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000058, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x753bf7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x753bf7` | **FLOAT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x1000005c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 54 | `0x753bf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x753bfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 56 | `0x753bfa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x753bfd` | **INT_ADD** | `(unique, 0x10000a74, 4)` | `(unique, 0x10000a70, 4), (stack, 0x1c, 4)` | Integer addition |
| 58 | `0x753bfd` | **CAST** | `(unique, 0x10000a70, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 59 | `0x753bfd` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000a74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x753bff` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 61 | `0x753bff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x753c00` | **CBRANCH** | `` | `(ram, 0x753bda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 63 | `0x753c00` | **COPY** | `(unique, 0x10000900, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x753c00` | **COPY** | `(unique, 0x10000908, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x753c09` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 66 | `0x753c09` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000744, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 67 | `0x753c09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a78, 4)` | Load value from memory address |
| 68 | `0x753c09` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 69 | `0x753c09` | **PTRSUB** | `(unique, 0x10000744, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x753c09` | **CAST** | `(unique, 0x10000a78, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x753c12` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 72 | `0x753c19` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x18, 4)` | Signed integer less-than (<) |
| 73 | `0x753c19` | **CBRANCH** | `` | `(ram, 0x754491, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x753c2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x753c2e` | **COPY** | `(unique, 0x100008f8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 76 | `0x753c2e` | **COPY** | `(unique, 0x10000920, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x753c32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 78 | `0x753c32` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100008f8, 4), (unique, 0x100008fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x753c32` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x753c32` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000920, 4), (unique, 0x10000924, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x753c32` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x753c34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 83 | `0x753c34` | **FLOAT_SUB** | `(unique, 0x10000078, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 84 | `0x753c36` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x753c39` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x753c3c` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000078, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x753c40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 88 | `0x753c40` | **FLOAT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x1000007c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 89 | `0x753c43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 90 | `0x753c43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x753c46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x753c46` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x753c49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x753c49` | **FLOAT_SUB** | `(unique, 0x10000094, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 95 | `0x753c49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x753c4c` | **FLOAT_MULT** | `(unique, 0x10000098, 4)` | `(unique, 0x10000094, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x753c50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x753c50` | **FLOAT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000098, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 99 | `0x753c50` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x753c53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 101 | `0x753c53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x753c56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x753c56` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x753c59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x753c59` | **FLOAT_SUB** | `(unique, 0x100000b0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 106 | `0x753c59` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x753c5c` | **FLOAT_MULT** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b0, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x753c60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x753c60` | **FLOAT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 110 | `0x753c60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x753c63` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100000b...` | Store value to memory address |
| | | | | | |
| 112 | `0x753c65` | **INT_ADD** | `(unique, 0x10000a68, 4)` | `(unique, 0x10000a64, 4), (stack, 0x1c, 4)` | Integer addition |
| 113 | `0x753c65` | **CAST** | `(unique, 0x10000a64, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 114 | `0x753c65` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000a68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x753c67` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 116 | `0x753c67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x753c68` | **CBRANCH** | `` | `(ram, 0x753c32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 118 | `0x753c68` | **COPY** | `(unique, 0x100008fc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x753c68` | **COPY** | `(unique, 0x10000924, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x753c71` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 121 | `0x753c71` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000740, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 122 | `0x753c71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a6c, 4)` | Load value from memory address |
| 123 | `0x753c71` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 124 | `0x753c71` | **PTRSUB** | `(unique, 0x10000740, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x753c71` | **CAST** | `(unique, 0x10000a6c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x753c7a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 127 | `0x753c81` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x18, 4)` | Signed integer less-than (<) |
| 128 | `0x753c81` | **CBRANCH** | `` | `(ram, 0x754491, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x753c97` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x753c9a` | **COPY** | `(unique, 0x100008f0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 131 | `0x753c9a` | **COPY** | `(unique, 0x10000918, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x753c9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 133 | `0x753c9f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100008f0, 4), (unique, 0x100008f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x753c9f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x753c9f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000918, 4), (unique, 0x1000091c, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x753c9f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x753ca1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 138 | `0x753ca1` | **FLOAT_SUB** | `(unique, 0x100000d0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 139 | `0x753ca3` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x753ca6` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x753ca9` | **FLOAT_MULT** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000d0, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x753cad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 143 | `0x753cad` | **FLOAT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 144 | `0x753cb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 145 | `0x753cb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x753cb3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x753cb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x753cb6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x753cb6` | **FLOAT_SUB** | `(unique, 0x100000ec, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 150 | `0x753cb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x753cb9` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000ec, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x753cbd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x753cbd` | **FLOAT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x100000f0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 154 | `0x753cbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x753cc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 156 | `0x753cc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x753cc3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x753cc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x753cc6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x753cc6` | **FLOAT_SUB** | `(unique, 0x10000108, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 161 | `0x753cc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x753cc9` | **FLOAT_MULT** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000108, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x753ccd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x753ccd` | **FLOAT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x1000010c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 165 | `0x753ccd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x753cd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 167 | `0x753cd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x753cd3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000011...` | Store value to memory address |
| | | | | | |
| 169 | `0x753cd5` | **INT_ADD** | `(unique, 0x10000a5c, 4)` | `(unique, 0x10000a58, 4), (stack, 0x1c, 4)` | Integer addition |
| 170 | `0x753cd5` | **CAST** | `(unique, 0x10000a58, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 171 | `0x753cd5` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000a5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x753cd7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 173 | `0x753cd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x753cd8` | **CBRANCH** | `` | `(ram, 0x753c9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 175 | `0x753cd8` | **COPY** | `(unique, 0x100008f4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 176 | `0x753cd8` | **COPY** | `(unique, 0x1000091c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x753ce1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 178 | `0x753ce1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000073c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 179 | `0x753ce1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a60, 4)` | Load value from memory address |
| 180 | `0x753ce1` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 181 | `0x753ce1` | **PTRSUB** | `(unique, 0x1000073c, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x753ce1` | **CAST** | `(unique, 0x10000a60, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x753cea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 184 | `0x753cf1` | **FLOAT_SUB** | `(unique, 0x10000128, 4)` | `(const, 0x3f800000, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 185 | `0x753cfb` | **FLOAT_MULT** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000128, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 186 | `0x753d09` | **FLOAT_MULT** | `(unique, 0x1000013c, 4)` | `(stack, 0x14, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 187 | `0x753d13` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x18, 4)` | Signed integer less-than (<) |
| 188 | `0x753d13` | **CBRANCH** | `` | `(ram, 0x754491, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x753d29` | **INT_ADD** | `(unique, 0x10000a50, 4)` | `(unique, 0x10000a4c, 4), (const, 0x1, 4)` | Integer addition |
| 190 | `0x753d29` | **CAST** | `(unique, 0x10000a4c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 191 | `0x753d29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x753d2c` | **COPY** | `(unique, 0x10000954, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 193 | `0x753d2c` | **COPY** | `(unique, 0x10000960, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x753d2e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x753d2e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x753d2e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000954, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x753d2e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000960, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x753d32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 199 | `0x753d32` | **FLOAT_MULT** | `(unique, 0x10000148, 4)` | `(unique, 0x1000012c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 200 | `0x753d38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 201 | `0x753d38` | **FLOAT_MULT** | `(unique, 0x10000158, 4)` | `(unique, 0x1000013c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 202 | `0x753d3a` | **FLOAT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x10000158, 4), (unique, 0x10000148, 4)` | Floating-point addition |
| | | | | | |
| 203 | `0x753d44` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000016c, 4)` | P-code operation |
| 204 | `0x753d44` | **ROUND** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000150, 4)` | P-code operation |
| | | | | | |
| 205 | `0x753d48` | **SUBPIECE** | `(stack, 0x18, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 206 | `0x753d50` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x753d50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x18, 1)` | Store value to memory address |
| | | | | | |
| 208 | `0x753d53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x753d53` | **FLOAT_MULT** | `(unique, 0x10000174, 4)` | `(unique, 0x1000012c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 210 | `0x753d53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x753d5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x753d5a` | **FLOAT_MULT** | `(unique, 0x10000184, 4)` | `(unique, 0x1000013c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 213 | `0x753d5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x753d5d` | **FLOAT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000184, 4), (unique, 0x10000174, 4)` | Floating-point addition |
| | | | | | |
| 215 | `0x753d67` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000198, 4)` | P-code operation |
| 216 | `0x753d67` | **ROUND** | `(unique, 0x10000198, 4)` | `(unique, 0x1000017c, 4)` | P-code operation |
| | | | | | |
| 217 | `0x753d6b` | **SUBPIECE** | `(stack, 0x1c, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 218 | `0x753d73` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x1c, 1)` | Store value to memory address |
| | | | | | |
| 219 | `0x753d75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x753d75` | **FLOAT_MULT** | `(unique, 0x100001a0, 4)` | `(unique, 0x1000012c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 221 | `0x753d75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x753d7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x753d7c` | **FLOAT_MULT** | `(unique, 0x100001b0, 4)` | `(unique, 0x1000013c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 224 | `0x753d7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x753d7f` | **FLOAT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x100001b0, 4), (unique, 0x100001a0, 4)` | Floating-point addition |
| | | | | | |
| 226 | `0x753d89` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100001c4, 4)` | P-code operation |
| 227 | `0x753d89` | **ROUND** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001a8, 4)` | P-code operation |
| | | | | | |
| 228 | `0x753d8d` | **SUBPIECE** | `(stack, 0x10, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 229 | `0x753d91` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 230 | `0x753d91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 231 | `0x753d94` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 232 | `0x753d94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 1)` | Store value to memory address |
| | | | | | |
| 233 | `0x753d97` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x753d9a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x753d9d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100008ec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x753d9f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 237 | `0x753d9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 238 | `0x753da0` | **CBRANCH** | `` | `(ram, 0x753d2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x753da9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 240 | `0x753da9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000738, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 241 | `0x753da9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a54, 4)` | Load value from memory address |
| 242 | `0x753da9` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 243 | `0x753da9` | **PTRSUB** | `(unique, 0x10000738, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x753da9` | **CAST** | `(unique, 0x10000a54, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x753db2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 246 | `0x753db9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x18, 4)` | Signed integer less-than (<) |
| 247 | `0x753db9` | **CBRANCH** | `` | `(ram, 0x754491, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x753dd0` | **INT_ADD** | `(unique, 0x10000a44, 4)` | `(unique, 0x10000a40, 4), (const, 0x2, 4)` | Integer addition |
| 249 | `0x753dd0` | **CAST** | `(unique, 0x10000a40, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 250 | `0x753dd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x753dd3` | **COPY** | `(unique, 0x10000950, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 252 | `0x753dd3` | **COPY** | `(unique, 0x1000095c, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x753dd7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 254 | `0x753dd7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x753dd7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x753dd7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000950, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x753dd7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000095c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x753dd9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 259 | `0x753dd9` | **FLOAT_SUB** | `(unique, 0x100001d0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 260 | `0x753ddb` | **FLOAT_MULT** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001d0, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 261 | `0x753ddf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 262 | `0x753ddf` | **FLOAT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x100001d4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 263 | `0x753de9` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100001ec, 4)` | P-code operation |
| 264 | `0x753de9` | **ROUND** | `(unique, 0x100001ec, 4)` | `(unique, 0x100001d8, 4)` | P-code operation |
| | | | | | |
| 265 | `0x753ded` | **SUBPIECE** | `(stack, 0x18, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 266 | `0x753df1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 267 | `0x753df1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x18, 1)` | Store value to memory address |
| | | | | | |
| 268 | `0x753df4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x753df4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x753df7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x753df7` | **FLOAT_SUB** | `(unique, 0x100001f4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 272 | `0x753df7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x753dfa` | **FLOAT_MULT** | `(unique, 0x100001f8, 4)` | `(unique, 0x100001f4, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 274 | `0x753dfe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x753dfe` | **FLOAT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x100001f8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 276 | `0x753dfe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 277 | `0x753e09` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000210, 4)` | P-code operation |
| 278 | `0x753e09` | **ROUND** | `(unique, 0x10000210, 4)` | `(unique, 0x100001fc, 4)` | P-code operation |
| | | | | | |
| 279 | `0x753e0d` | **SUBPIECE** | `(stack, 0x1c, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 280 | `0x753e11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 281 | `0x753e11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x1c, 1)` | Store value to memory address |
| | | | | | |
| 282 | `0x753e14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x753e14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x753e17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x753e17` | **FLOAT_SUB** | `(unique, 0x10000218, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 286 | `0x753e17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x753e1a` | **FLOAT_MULT** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000218, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 288 | `0x753e1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x753e1e` | **FLOAT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x1000021c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 290 | `0x753e1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x753e29` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000234, 4)` | P-code operation |
| 292 | `0x753e29` | **ROUND** | `(unique, 0x10000234, 4)` | `(unique, 0x10000220, 4)` | P-code operation |
| | | | | | |
| 293 | `0x753e2d` | **SUBPIECE** | `(stack, 0x10, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 294 | `0x753e31` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 295 | `0x753e31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 296 | `0x753e34` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0x10, 1)` | Store value to memory address |
| | | | | | |
| 297 | `0x753e36` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x753e39` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x753e3c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x100008ec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x753e3e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 301 | `0x753e3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 302 | `0x753e3f` | **CBRANCH** | `` | `(ram, 0x753dd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x753e48` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 304 | `0x753e48` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000734, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 305 | `0x753e48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a48, 4)` | Load value from memory address |
| 306 | `0x753e48` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 307 | `0x753e48` | **PTRSUB** | `(unique, 0x10000734, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 308 | `0x753e48` | **CAST** | `(unique, 0x10000a48, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x753e51` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 310 | `0x753e5c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x18, 4)` | Signed integer less-than (<) |
| 311 | `0x753e5c` | **CBRANCH** | `` | `(ram, 0x754491, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 312 | `0x753e5c` | **COPY** | `(unique, 0x1000094c, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x753e6e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 314 | `0x753e6e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x753e6e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x753e6e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x753e6e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000948, 4), (unique, 0x1000094c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 318 | `0x753e70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 319 | `0x753e70` | **FLOAT_SUB** | `(unique, 0x10000240, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 320 | `0x753e72` | **FLOAT_MULT** | `(unique, 0x10000244, 4)` | `(unique, 0x10000240, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 321 | `0x753e76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 322 | `0x753e76` | **FLOAT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x10000244, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 323 | `0x753e80` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000025c, 4)` | P-code operation |
| 324 | `0x753e80` | **ROUND** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000248, 4)` | P-code operation |
| | | | | | |
| 325 | `0x753e84` | **SUBPIECE** | `(stack, 0x18, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 326 | `0x753e89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a28, 4), (stack, 0x18, 2)` | Store value to memory address |
| 327 | `0x753e89` | **CAST** | `(unique, 0x10000a28, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x753e8c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x753e8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 330 | `0x753e8f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x753e8f` | **FLOAT_SUB** | `(unique, 0x10000264, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 332 | `0x753e8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x753e92` | **FLOAT_MULT** | `(unique, 0x10000268, 4)` | `(unique, 0x10000264, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 334 | `0x753e96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x753e96` | **FLOAT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000268, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 336 | `0x753e96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 337 | `0x753ea1` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000280, 4)` | P-code operation |
| 338 | `0x753ea1` | **ROUND** | `(unique, 0x10000280, 4)` | `(unique, 0x1000026c, 4)` | P-code operation |
| | | | | | |
| 339 | `0x753ea5` | **SUBPIECE** | `(stack, 0x1c, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 340 | `0x753eaa` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x753ead` | **INT_ADD** | `(unique, 0x10000a30, 4)` | `(unique, 0x10000a2c, 4), (const, 0x2, 4)` | Integer addition |
| 342 | `0x753ead` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x1c, 2)` | Store value to memory address |
| 343 | `0x753ead` | **CAST** | `(unique, 0x10000a2c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 344 | `0x753ead` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x753eb1` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x753eb4` | **INT_ADD** | `(unique, 0x10000a38, 4)` | `(unique, 0x10000a34, 4), (unique, 0x100008ec, 4)` | Integer addition |
| 347 | `0x753eb4` | **CAST** | `(unique, 0x10000a34, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 348 | `0x753eb4` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000a38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x753eb6` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 350 | `0x753eb6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 351 | `0x753eb7` | **CBRANCH** | `` | `(ram, 0x753e6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 352 | `0x753eb7` | **COPY** | `(unique, 0x10000948, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x753ec0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 354 | `0x753ec0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000730, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 355 | `0x753ec0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a3c, 4)` | Load value from memory address |
| 356 | `0x753ec0` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 357 | `0x753ec0` | **PTRSUB** | `(unique, 0x10000730, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 358 | `0x753ec0` | **CAST** | `(unique, 0x10000a3c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x753ec9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 360 | `0x753ed0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x18, 4)` | Signed integer less-than (<) |
| 361 | `0x753ed0` | **CBRANCH** | `` | `(ram, 0x754491, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x753ee7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 363 | `0x753eea` | **COPY** | `(unique, 0x10000914, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 364 | `0x753eea` | **COPY** | `(unique, 0x10000944, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x753eee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 366 | `0x753eee` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x753eee` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x753eee` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000914, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x753eee` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000944, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 370 | `0x753ef0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 371 | `0x753ef0` | **FLOAT_SUB** | `(unique, 0x1000028c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 372 | `0x753ef2` | **FLOAT_MULT** | `(unique, 0x10000290, 4)` | `(unique, 0x1000028c, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 373 | `0x753ef6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 374 | `0x753ef6` | **FLOAT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x10000290, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 375 | `0x753f00` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100002a8, 4)` | P-code operation |
| 376 | `0x753f00` | **ROUND** | `(unique, 0x100002a8, 4)` | `(unique, 0x10000294, 4)` | P-code operation |
| | | | | | |
| 377 | `0x753f04` | **SUBPIECE** | `(stack, 0x18, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 378 | `0x753f09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a04, 4), (stack, 0x18, 2)` | Store value to memory address |
| 379 | `0x753f09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 380 | `0x753f09` | **CAST** | `(unique, 0x10000a04, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x753f0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x753f0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x753f10` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x753f10` | **FLOAT_SUB** | `(unique, 0x100002b0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 385 | `0x753f10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x753f13` | **FLOAT_MULT** | `(unique, 0x100002b4, 4)` | `(unique, 0x100002b0, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 387 | `0x753f17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x753f17` | **FLOAT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0x100002b4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 389 | `0x753f17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x753f22` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100002cc, 4)` | P-code operation |
| 391 | `0x753f22` | **ROUND** | `(unique, 0x100002cc, 4)` | `(unique, 0x100002b8, 4)` | P-code operation |
| | | | | | |
| 392 | `0x753f26` | **SUBPIECE** | `(stack, 0x1c, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 393 | `0x753f2b` | **INT_ADD** | `(unique, 0x10000a0c, 4)` | `(unique, 0x10000a08, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 394 | `0x753f2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x1c, 2)` | Store value to memory address |
| 395 | `0x753f2b` | **CAST** | `(unique, 0x10000a08, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 396 | `0x753f2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x753f2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x753f2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 399 | `0x753f32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x753f32` | **FLOAT_SUB** | `(unique, 0x100002d4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 401 | `0x753f32` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 402 | `0x753f35` | **FLOAT_MULT** | `(unique, 0x100002d8, 4)` | `(unique, 0x100002d4, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 403 | `0x753f39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x753f39` | **FLOAT_ADD** | `(unique, 0x100002dc, 4)` | `(unique, 0x100002d8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 405 | `0x753f39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 406 | `0x753f44` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100002f0, 4)` | P-code operation |
| 407 | `0x753f44` | **ROUND** | `(unique, 0x100002f0, 4)` | `(unique, 0x100002dc, 4)` | P-code operation |
| | | | | | |
| 408 | `0x753f48` | **SUBPIECE** | `(stack, 0x10, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 409 | `0x753f4d` | **INT_ADD** | `(unique, 0x10000a14, 4)` | `(unique, 0x10000a10, 4), (const, 0x2, 4)` | Integer addition |
| 410 | `0x753f4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 2)` | Store value to memory address |
| 411 | `0x753f4d` | **CAST** | `(unique, 0x10000a10, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 412 | `0x753f4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x753f51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a18, 4), (stack, 0x10, 2)` | Store value to memory address |
| 414 | `0x753f51` | **CAST** | `(unique, 0x10000a18, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x753f54` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x753f57` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 417 | `0x753f5a` | **INT_ADD** | `(unique, 0x10000a20, 4)` | `(unique, 0x10000a1c, 4), (unique, 0x100008ec, 4)` | Integer addition |
| 418 | `0x753f5a` | **CAST** | `(unique, 0x10000a1c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 419 | `0x753f5a` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000a20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x753f5c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 421 | `0x753f5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 422 | `0x753f5d` | **CBRANCH** | `` | `(ram, 0x753eee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x753f66` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 424 | `0x753f66` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000072c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 425 | `0x753f66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a24, 4)` | Load value from memory address |
| 426 | `0x753f66` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 427 | `0x753f66` | **PTRSUB** | `(unique, 0x1000072c, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 428 | `0x753f66` | **CAST** | `(unique, 0x10000a24, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x753f6f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 430 | `0x753f76` | **FLOAT_SUB** | `(unique, 0x100002fc, 4)` | `(const, 0x3f800000, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 431 | `0x753f80` | **FLOAT_MULT** | `(unique, 0x10000300, 4)` | `(unique, 0x100002fc, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 432 | `0x753f8e` | **FLOAT_MULT** | `(unique, 0x10000310, 4)` | `(stack, 0x14, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 433 | `0x753f98` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x18, 4)` | Signed integer less-than (<) |
| 434 | `0x753f98` | **CBRANCH** | `` | `(ram, 0x754491, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x753fac` | **INT_ADD** | `(unique, 0x100009fc, 4)` | `(unique, 0x100009f8, 4), (const, 0x2, 4)` | Integer addition |
| 436 | `0x753fac` | **CAST** | `(unique, 0x100009f8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 437 | `0x753fac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x753faf` | **COPY** | `(unique, 0x10000940, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 439 | `0x753faf` | **COPY** | `(unique, 0x10000958, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x753fb3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x753fb3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x753fb3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000940, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x753fb3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000958, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 444 | `0x753fb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 445 | `0x753fb7` | **FLOAT_MULT** | `(unique, 0x1000031c, 4)` | `(unique, 0x10000300, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 446 | `0x753fbd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 447 | `0x753fbd` | **FLOAT_MULT** | `(unique, 0x1000032c, 4)` | `(unique, 0x10000310, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 448 | `0x753fbf` | **FLOAT_ADD** | `(unique, 0x10000324, 4)` | `(unique, 0x1000032c, 4), (unique, 0x1000031c, 4)` | Floating-point addition |
| | | | | | |
| 449 | `0x753fc9` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000340, 4)` | P-code operation |
| 450 | `0x753fc9` | **ROUND** | `(unique, 0x10000340, 4)` | `(unique, 0x10000324, 4)` | P-code operation |
| | | | | | |
| 451 | `0x753fcd` | **SUBPIECE** | `(stack, 0x18, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 452 | `0x753fd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 453 | `0x753fd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x18, 1)` | Store value to memory address |
| | | | | | |
| 454 | `0x753fd8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 455 | `0x753fd8` | **FLOAT_MULT** | `(unique, 0x10000348, 4)` | `(unique, 0x10000300, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 456 | `0x753fd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 457 | `0x753fdf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x753fdf` | **FLOAT_MULT** | `(unique, 0x10000358, 4)` | `(unique, 0x10000310, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 459 | `0x753fdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 460 | `0x753fe2` | **FLOAT_ADD** | `(unique, 0x10000350, 4)` | `(unique, 0x10000358, 4), (unique, 0x10000348, 4)` | Floating-point addition |
| | | | | | |
| 461 | `0x753fec` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000036c, 4)` | P-code operation |
| 462 | `0x753fec` | **ROUND** | `(unique, 0x1000036c, 4)` | `(unique, 0x10000350, 4)` | P-code operation |
| | | | | | |
| 463 | `0x753ff0` | **SUBPIECE** | `(stack, 0x1c, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 464 | `0x753ff8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 465 | `0x753ff8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x1c, 1)` | Store value to memory address |
| | | | | | |
| 466 | `0x753ffb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 467 | `0x753ffb` | **FLOAT_MULT** | `(unique, 0x10000374, 4)` | `(unique, 0x10000300, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 468 | `0x753ffb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 469 | `0x754002` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 470 | `0x754002` | **FLOAT_MULT** | `(unique, 0x10000384, 4)` | `(unique, 0x10000310, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 471 | `0x754002` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 472 | `0x754005` | **FLOAT_ADD** | `(unique, 0x1000037c, 4)` | `(unique, 0x10000384, 4), (unique, 0x10000374, 4)` | Floating-point addition |
| | | | | | |
| 473 | `0x75400f` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000398, 4)` | P-code operation |
| 474 | `0x75400f` | **ROUND** | `(unique, 0x10000398, 4)` | `(unique, 0x1000037c, 4)` | P-code operation |
| | | | | | |
| 475 | `0x754013` | **SUBPIECE** | `(stack, 0x10, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 476 | `0x754017` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 477 | `0x754017` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 478 | `0x75401a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x10, 1)` | Store value to memory address |
| | | | | | |
| 479 | `0x75401c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 480 | `0x75401f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x754022` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100008ec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 482 | `0x754024` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 483 | `0x754024` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 484 | `0x754025` | **CBRANCH** | `` | `(ram, 0x753fb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x75402e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 486 | `0x75402e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000728, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 487 | `0x75402e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a00, 4)` | Load value from memory address |
| 488 | `0x75402e` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 489 | `0x75402e` | **PTRSUB** | `(unique, 0x10000728, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 490 | `0x75402e` | **CAST** | `(unique, 0x10000a00, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x754037` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 492 | `0x75403e` | **FLOAT_SUB** | `(unique, 0x100003a4, 4)` | `(const, 0x3f800000, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 493 | `0x75404c` | **FLOAT_MULT** | `(unique, 0x100003a8, 4)` | `(unique, 0x100003a4, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| | | | | | |
| 494 | `0x75405a` | **FLOAT_MULT** | `(unique, 0x100003b8, 4)` | `(stack, 0x14, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| | | | | | |
| 495 | `0x754064` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x18, 4)` | Signed integer less-than (<) |
| 496 | `0x754064` | **CBRANCH** | `` | `(ram, 0x754491, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 497 | `0x754064` | **COPY** | `(unique, 0x1000093c, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x754076` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x754076` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x754076` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x754076` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000938, 4), (unique, 0x1000093c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 502 | `0x75407a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 503 | `0x75407a` | **FLOAT_MULT** | `(unique, 0x100003c4, 4)` | `(unique, 0x100003a8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 504 | `0x754080` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 505 | `0x754080` | **FLOAT_MULT** | `(unique, 0x100003d4, 4)` | `(unique, 0x100003b8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 506 | `0x754082` | **FLOAT_ADD** | `(unique, 0x100003cc, 4)` | `(unique, 0x100003d4, 4), (unique, 0x100003c4, 4)` | Floating-point addition |
| | | | | | |
| 507 | `0x75408c` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100003e8, 4)` | P-code operation |
| 508 | `0x75408c` | **ROUND** | `(unique, 0x100003e8, 4)` | `(unique, 0x100003cc, 4)` | P-code operation |
| | | | | | |
| 509 | `0x754090` | **SUBPIECE** | `(stack, 0x18, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 510 | `0x754099` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009e0, 4), (stack, 0x18, 2)` | Store value to memory address |
| 511 | `0x754099` | **CAST** | `(unique, 0x100009e0, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x75409c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 513 | `0x75409c` | **FLOAT_MULT** | `(unique, 0x100003f0, 4)` | `(unique, 0x100003a8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 514 | `0x75409c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 515 | `0x7540a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 516 | `0x7540a3` | **FLOAT_MULT** | `(unique, 0x10000400, 4)` | `(unique, 0x100003b8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 517 | `0x7540a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 518 | `0x7540a6` | **FLOAT_ADD** | `(unique, 0x100003f8, 4)` | `(unique, 0x10000400, 4), (unique, 0x100003f0, 4)` | Floating-point addition |
| | | | | | |
| 519 | `0x7540b0` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000414, 4)` | P-code operation |
| 520 | `0x7540b0` | **ROUND** | `(unique, 0x10000414, 4)` | `(unique, 0x100003f8, 4)` | P-code operation |
| | | | | | |
| 521 | `0x7540b4` | **SUBPIECE** | `(stack, 0x1c, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 522 | `0x7540b9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 523 | `0x7540bc` | **INT_ADD** | `(unique, 0x100009e8, 4)` | `(unique, 0x100009e4, 4), (const, 0x2, 4)` | Integer addition |
| 524 | `0x7540bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x1c, 2)` | Store value to memory address |
| 525 | `0x7540bc` | **CAST** | `(unique, 0x100009e4, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 526 | `0x7540bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x7540c0` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 528 | `0x7540c3` | **INT_ADD** | `(unique, 0x100009f0, 4)` | `(unique, 0x100009ec, 4), (unique, 0x100008ec, 4)` | Integer addition |
| 529 | `0x7540c3` | **CAST** | `(unique, 0x100009ec, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 530 | `0x7540c3` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100009f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x7540c5` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 532 | `0x7540c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 533 | `0x7540c6` | **CBRANCH** | `` | `(ram, 0x754076, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 534 | `0x7540c6` | **COPY** | `(unique, 0x10000938, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 535 | `0x7540cf` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 536 | `0x7540cf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000724, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 537 | `0x7540cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009f4, 4)` | Load value from memory address |
| 538 | `0x7540cf` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 539 | `0x7540cf` | **PTRSUB** | `(unique, 0x10000724, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 540 | `0x7540cf` | **CAST** | `(unique, 0x100009f4, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x7540d8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 542 | `0x7540df` | **FLOAT_SUB** | `(unique, 0x10000420, 4)` | `(const, 0x3f800000, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 543 | `0x7540e9` | **FLOAT_MULT** | `(unique, 0x10000424, 4)` | `(unique, 0x10000420, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| | | | | | |
| 544 | `0x7540f7` | **FLOAT_MULT** | `(unique, 0x10000434, 4)` | `(stack, 0x14, 4), (const, 0x46fffe00, 4)` | Floating-point multiplication |
| | | | | | |
| 545 | `0x754101` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x18, 4)` | Signed integer less-than (<) |
| 546 | `0x754101` | **CBRANCH** | `` | `(ram, 0x754491, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x754118` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 548 | `0x75411b` | **COPY** | `(unique, 0x10000910, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 549 | `0x75411b` | **COPY** | `(unique, 0x10000934, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x75411f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x75411f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x75411f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000910, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x75411f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000934, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 554 | `0x754123` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 555 | `0x754123` | **FLOAT_MULT** | `(unique, 0x10000440, 4)` | `(unique, 0x10000424, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 556 | `0x754129` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 557 | `0x754129` | **FLOAT_MULT** | `(unique, 0x10000450, 4)` | `(unique, 0x10000434, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 558 | `0x75412b` | **FLOAT_ADD** | `(unique, 0x10000448, 4)` | `(unique, 0x10000450, 4), (unique, 0x10000440, 4)` | Floating-point addition |
| | | | | | |
| 559 | `0x754135` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000464, 4)` | P-code operation |
| 560 | `0x754135` | **ROUND** | `(unique, 0x10000464, 4)` | `(unique, 0x10000448, 4)` | P-code operation |
| | | | | | |
| 561 | `0x754139` | **SUBPIECE** | `(stack, 0x18, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 562 | `0x754142` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009bc, 4), (stack, 0x18, 2)` | Store value to memory address |
| 563 | `0x754142` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 564 | `0x754142` | **CAST** | `(unique, 0x100009bc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x754146` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 566 | `0x754146` | **FLOAT_MULT** | `(unique, 0x1000046c, 4)` | `(unique, 0x10000424, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 567 | `0x754146` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 568 | `0x75414d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 569 | `0x75414d` | **FLOAT_MULT** | `(unique, 0x1000047c, 4)` | `(unique, 0x10000434, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 570 | `0x75414d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 571 | `0x754150` | **FLOAT_ADD** | `(unique, 0x10000474, 4)` | `(unique, 0x1000047c, 4), (unique, 0x1000046c, 4)` | Floating-point addition |
| | | | | | |
| 572 | `0x75415a` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000490, 4)` | P-code operation |
| 573 | `0x75415a` | **ROUND** | `(unique, 0x10000490, 4)` | `(unique, 0x10000474, 4)` | P-code operation |
| | | | | | |
| 574 | `0x75415e` | **SUBPIECE** | `(stack, 0x1c, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 575 | `0x754167` | **INT_ADD** | `(unique, 0x100009c4, 4)` | `(unique, 0x100009c0, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 576 | `0x754167` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x1c, 2)` | Store value to memory address |
| 577 | `0x754167` | **CAST** | `(unique, 0x100009c0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 578 | `0x754167` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x75416b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 580 | `0x75416b` | **FLOAT_MULT** | `(unique, 0x10000498, 4)` | `(unique, 0x10000424, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 581 | `0x75416b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 582 | `0x754172` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 583 | `0x754172` | **FLOAT_MULT** | `(unique, 0x100004a8, 4)` | `(unique, 0x10000434, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 584 | `0x754172` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 585 | `0x754175` | **FLOAT_ADD** | `(unique, 0x100004a0, 4)` | `(unique, 0x100004a8, 4), (unique, 0x10000498, 4)` | Floating-point addition |
| | | | | | |
| 586 | `0x75417f` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100004bc, 4)` | P-code operation |
| 587 | `0x75417f` | **ROUND** | `(unique, 0x100004bc, 4)` | `(unique, 0x100004a0, 4)` | P-code operation |
| | | | | | |
| 588 | `0x754183` | **SUBPIECE** | `(stack, 0x10, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 589 | `0x754188` | **INT_ADD** | `(unique, 0x100009cc, 4)` | `(unique, 0x100009c8, 4), (const, 0x2, 4)` | Integer addition |
| 590 | `0x754188` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7fff, 2)` | Store value to memory address |
| 591 | `0x754188` | **CAST** | `(unique, 0x100009c8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 592 | `0x754188` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x75418c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009d0, 4), (stack, 0x10, 2)` | Store value to memory address |
| 594 | `0x75418c` | **CAST** | `(unique, 0x100009d0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x75418f` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 596 | `0x754192` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 597 | `0x754195` | **INT_ADD** | `(unique, 0x100009d8, 4)` | `(unique, 0x100009d4, 4), (unique, 0x100008ec, 4)` | Integer addition |
| 598 | `0x754195` | **CAST** | `(unique, 0x100009d4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 599 | `0x754195` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 600 | `0x754197` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 601 | `0x754197` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 602 | `0x754198` | **CBRANCH** | `` | `(ram, 0x75411f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x7541a1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 604 | `0x7541a1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000720, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 605 | `0x7541a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009dc, 4)` | Load value from memory address |
| 606 | `0x7541a1` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 607 | `0x7541a1` | **PTRSUB** | `(unique, 0x10000720, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 608 | `0x7541a1` | **CAST** | `(unique, 0x100009dc, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x7541aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 610 | `0x7541b1` | **FLOAT_SUB** | `(unique, 0x100004c8, 4)` | `(const, 0x3f800000, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 611 | `0x7541bf` | **FLOAT_MULT** | `(unique, 0x100004cc, 4)` | `(unique, 0x100004c8, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| | | | | | |
| 612 | `0x7541cd` | **FLOAT_MULT** | `(unique, 0x100004dc, 4)` | `(stack, 0x14, 4), (const, 0x477fff00, 4)` | Floating-point multiplication |
| | | | | | |
| 613 | `0x7541d7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x18, 4)` | Signed integer less-than (<) |
| 614 | `0x7541d7` | **CBRANCH** | `` | `(ram, 0x754491, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 615 | `0x7541d7` | **COPY** | `(unique, 0x10000930, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 616 | `0x7541e9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x7541e9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x7541e9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x7541e9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000092c, 4), (unique, 0x10000930, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 620 | `0x7541ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 621 | `0x7541ed` | **FLOAT_MULT** | `(unique, 0x100004e8, 4)` | `(unique, 0x100004dc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 622 | `0x7541f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 623 | `0x7541f3` | **FLOAT_MULT** | `(unique, 0x100004f8, 4)` | `(unique, 0x100004cc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 624 | `0x7541f5` | **FLOAT_ADD** | `(unique, 0x100004f0, 4)` | `(unique, 0x100004f8, 4), (unique, 0x100004e8, 4)` | Floating-point addition |
| | | | | | |
| 625 | `0x7541ff` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000050c, 4)` | P-code operation |
| 626 | `0x7541ff` | **ROUND** | `(unique, 0x1000050c, 4)` | `(unique, 0x100004f0, 4)` | P-code operation |
| | | | | | |
| 627 | `0x754203` | **SUBPIECE** | `(stack, 0x18, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 628 | `0x75420c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009a4, 4), (stack, 0x18, 2)` | Store value to memory address |
| 629 | `0x75420c` | **CAST** | `(unique, 0x100009a4, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x75420f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 631 | `0x75420f` | **FLOAT_MULT** | `(unique, 0x10000514, 4)` | `(unique, 0x100004cc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 632 | `0x75420f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 633 | `0x754216` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 634 | `0x754216` | **FLOAT_MULT** | `(unique, 0x10000524, 4)` | `(unique, 0x100004dc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 635 | `0x754216` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 636 | `0x754219` | **FLOAT_ADD** | `(unique, 0x1000051c, 4)` | `(unique, 0x10000524, 4), (unique, 0x10000514, 4)` | Floating-point addition |
| | | | | | |
| 637 | `0x754223` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000538, 4)` | P-code operation |
| 638 | `0x754223` | **ROUND** | `(unique, 0x10000538, 4)` | `(unique, 0x1000051c, 4)` | P-code operation |
| | | | | | |
| 639 | `0x754227` | **SUBPIECE** | `(stack, 0x1c, 2)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 640 | `0x75422c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 641 | `0x75422f` | **INT_ADD** | `(unique, 0x100009ac, 4)` | `(unique, 0x100009a8, 4), (const, 0x2, 4)` | Integer addition |
| 642 | `0x75422f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x1c, 2)` | Store value to memory address |
| 643 | `0x75422f` | **CAST** | `(unique, 0x100009a8, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 644 | `0x75422f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x754233` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 646 | `0x754236` | **INT_ADD** | `(unique, 0x100009b4, 4)` | `(unique, 0x100009b0, 4), (unique, 0x100008ec, 4)` | Integer addition |
| 647 | `0x754236` | **CAST** | `(unique, 0x100009b0, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 648 | `0x754236` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100009b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x754238` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 650 | `0x754238` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 651 | `0x754239` | **CBRANCH** | `` | `(ram, 0x7541e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 652 | `0x754239` | **COPY** | `(unique, 0x1000092c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 653 | `0x754242` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 654 | `0x754242` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000071c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 655 | `0x754242` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009b8, 4)` | Load value from memory address |
| 656 | `0x754242` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 657 | `0x754242` | **PTRSUB** | `(unique, 0x1000071c, 4)` | `(const, 0x0, 4), (const, 0x874ef8, 4)` | Pointer subtraction or struct field offset access |
| 658 | `0x754242` | **CAST** | `(unique, 0x100009b8, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)
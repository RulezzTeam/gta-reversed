# P-code Listing: `FUN_00783a03`

> **Function:** `FUN_00783a03` | **Entry:** `0x783a03` | **Total ops:** 181

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| char * | char | — |
| int | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x783a0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x783a13` | **CBRANCH** | `` | `(ram, 0x783a25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x783a15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x783a19` | **CBRANCH** | `` | `(ram, 0x783a25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x783a1b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x783a20` | **BRANCH** | `` | `(ram, 0x783b34, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x783a25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x783a28` | **CBRANCH** | `` | `(ram, 0x783a3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x783a2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x783a2d` | **COPY** | `(unique, 0x100000d6, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x783a30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 11 | `0x783a30` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000d6, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x783a32` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x783a33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x783a35` | **CBRANCH** | `` | `(ram, 0x783a30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x783a39` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100000ae, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x783a39` | **INT_SUB** | `(unique, 0x100000ae, 4)` | `(const, 0x1, 4), (unique, 0x1000010e, 4)` | Integer subtraction |
| 17 | `0x783a39` | **CAST** | `(unique, 0x1000010e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x783a3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x783a3f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x783a3f` | **INT_AND** | `(unique, 0x1000008e, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 21 | `0x783a43` | **CBRANCH** | `` | `(ram, 0x783a49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x783a45` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 23 | `0x783a49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000093, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x783a49` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x783a49` | **INT_AND** | `(unique, 0x10000093, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x783a4d` | **CBRANCH** | `` | `(ram, 0x783a79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x783a4f` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 28 | `0x783a4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x783a4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x783a52` | **BRANCH** | `` | `(ram, 0x783a75, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x783a54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000116, 4)` | Load value from memory address |
| 32 | `0x783a54` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 33 | `0x783a54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x783a54` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x783a54` | **CAST** | `(unique, 0x10000116, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x783a58` | **CBRANCH** | `` | `(ram, 0x783a72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x783a5a` | **LOAD** | `(unique, 0x1000011a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x783a5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 39 | `0x783a5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x783a5a` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x783a5d` | **CBRANCH** | `` | `(ram, 0x783a72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x783a64` | **LOAD** | `(unique, 0x1000011e, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 43 | `0x783a64` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x783a66` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x783a66` | **COPY** | `(unique, 0x100000da, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 46 | `0x783a66` | **COPY** | `(unique, 0x100000e6, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 47 | `0x783a66` | **COPY** | `(unique, 0x100000fe, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x783a68` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x783a68` | **CBRANCH** | `` | `(ram, 0x783a6a, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 50 | `0x783a68` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x783a68` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x783a68` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x783a68` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 54 | `0x783a68` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 55 | `0x783a68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 56 | `0x783a68` | **CBRANCH** | `` | `(ram, 0x783a68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 57 | `0x783a68` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000da, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x783a68` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x783a68` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000fe, 4), (unique, 0x10000102, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x783a68` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x783a68` | **COPY** | `(unique, 0x100000ea, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 62 | `0x783a68` | **COPY** | `(unique, 0x10000102, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x783a6a` | **CBRANCH** | `` | `(ram, 0x783a92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 64 | `0x783a6a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x783a72` | **LOAD** | `(unique, 0x10000122, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x783a72` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x783a72` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x783a75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x783a75` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x783a77` | **CBRANCH** | `` | `(ram, 0x783a54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x783a7c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| | | | | | |
| 72 | `0x783a83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x783a86` | **CBRANCH** | `` | `(ram, 0x783ab7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x783a88` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x783a8d` | **BRANCH** | `` | `(ram, 0x783b33, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x783a95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x783a97` | **CBRANCH** | `` | `(ram, 0x783a9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x783a99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x783a99` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x783a9c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 81 | `0x783a9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000009b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x783a9e` | **INT_AND** | `(unique, 0x1000009b, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 83 | `0x783aa2` | **CBRANCH** | `` | `(ram, 0x783ab3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x783aa4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 85 | `0x783aa4` | **INT_AND** | `(unique, 0x100000a0, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 86 | `0x783aa8` | **CBRANCH** | `` | `(ram, 0x783ab3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x783aad` | **CALL** | `` | `(ram, 0x8214bd, 8), (stack, 0x4, 4)` | Direct function call |
| 88 | `0x783aad` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 89 | `0x783ab7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x783ab7` | **INT_AND** | `(unique, 0x100000a5, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 91 | `0x783abb` | **CBRANCH** | `` | `(ram, 0x783af0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x783abe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (unique, 0x10000126, 4)` | Direct function call |
| 93 | `0x783abe` | **CAST** | `(unique, 0x10000126, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x783ac3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x783ac6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 96 | `0x783ac8` | **CBRANCH** | `` | `(ram, 0x783ad3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x783acb` | **CALL** | `` | `(ram, 0x8214bd, 8), (register, 0x0, 4)` | Direct function call |
| 98 | `0x783acb` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 99 | `0x783adc` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000012a, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x783adc` | **COPY** | `(unique, 0x100000ee, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 101 | `0x783adc` | **COPY** | `(unique, 0x10000106, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 102 | `0x783adc` | **CAST** | `(unique, 0x1000012a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x783adf` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x783adf` | **CBRANCH** | `` | `(ram, 0x783ae1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x783adf` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 106 | `0x783adf` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x783adf` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x783adf` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000012e, 4)` | Load value from memory address |
| 109 | `0x783adf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000132, 4), (unique, 0x14...` | Store value to memory address |
| 110 | `0x783adf` | **BRANCH** | `` | `(ram, 0x783adf, 1)` | Unconditional jump to target address |
| 111 | `0x783adf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x783adf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x783adf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000106, 4), (unique, 0x1000010a, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x783adf` | **COPY** | `(unique, 0x100000f2, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 115 | `0x783adf` | **COPY** | `(unique, 0x1000010a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 116 | `0x783adf` | **CAST** | `(unique, 0x1000012e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 117 | `0x783adf` | **CAST** | `(unique, 0x10000132, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x783ae3` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000136, 4), (const, 0x3, 4)` | Bitwise AND |
| 119 | `0x783ae3` | **COPY** | `(unique, 0x100000de, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 120 | `0x783ae3` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 121 | `0x783ae3` | **CAST** | `(unique, 0x10000136, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x783ae6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x783ae6` | **CBRANCH** | `` | `(ram, 0x783ae8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 124 | `0x783ae6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 125 | `0x783ae6` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x783ae6` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x783ae6` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 128 | `0x783ae6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 129 | `0x783ae6` | **BRANCH** | `` | `(ram, 0x783ae6, 1)` | Unconditional jump to target address |
| 130 | `0x783ae6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x783ae6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000de, 4), (unique, 0x100000e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x783ae6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x783ae6` | **COPY** | `(unique, 0x100000e2, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 134 | `0x783ae6` | **COPY** | `(unique, 0x100000fa, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x783af3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 136 | `0x783af8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000089, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 137 | `0x783af8` | **INT_AND** | `(unique, 0x10000089, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 138 | `0x783afa` | **CBRANCH** | `` | `(ram, 0x783b08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x783afc` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 140 | `0x783afc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x783afc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x783aff` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 143 | `0x783b02` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 144 | `0x783b05` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 145 | `0x783b05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 146 | `0x783b05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x783b08` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 148 | `0x783b08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x783b08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x783b0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 151 | `0x783b0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x783b0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x783b11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 154 | `0x783b14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 155 | `0x783b14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x783b17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 157 | `0x783b17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x783b1a` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 159 | `0x783b1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x783b1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x783b1d` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 162 | `0x783b1d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x783b1d` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x783b1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 165 | `0x783b1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| 166 | `0x783b1d` | **CAST** | `(unique, 0x1000014e, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x783b20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 168 | `0x783b22` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 169 | `0x783b22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 170 | `0x783b22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x783b28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x783b2a` | **CBRANCH** | `` | `(ram, 0x783b31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x783b2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x783b2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x783b2f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 176 | `0x783b31` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x783b34` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x783b34` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x783b37` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 180 | `0x783b37` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
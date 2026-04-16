# P-code Listing: `FUN_004939f0`

> **Function:** `FUN_004939f0` | **Entry:** `0x4939f0` | **Total ops:** 409

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0059b060` | `0x59b060` | — | [method.md](../FUN_0059b060_0x59b060/method.md) | No |
| `FUN_0059b390` | `0x59b390` | — | [method.md](../FUN_0059b390_0x59b390/method.md) | No |
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4939f7` | **PTRSUB** | `(unique, 0x10000438, 4)` | `(const, 0x0, 4), (const, 0xa94d80, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x4939f7` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4939fc` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x493a06` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000043c, 4)` | Load value from memory address |
| 4 | `0x493a06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x493a06` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x493a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x493a06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x493a06` | **CAST** | `(unique, 0x1000043c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x493a09` | **CBRANCH** | `` | `(ram, 0x493e06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x493a0f` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(unique, 0x10000440, 4), (const, 0xffffffeb, 4)` | Integer addition |
| 11 | `0x493a0f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x493a0f` | **CAST** | `(unique, 0x10000440, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 13 | `0x493a0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x493a12` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000448, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 15 | `0x493a12` | **CAST** | `(unique, 0x10000448, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x493a14` | **CBRANCH** | `` | `(ram, 0x493e06, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x493a1d` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7f, 1)` | Bitwise AND |
| | | | | | |
| 18 | `0x493a2c` | **BRANCHIND** | `` | `(register, 0x0, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 19 | `0x493a33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x493a33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x493a36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x493a36` | **FLOAT_SUB** | `(unique, 0x1000005d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 23 | `0x493a36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x493a41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x493a41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x493a48` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 27 | `0x493a48` | **FLOAT_SUB** | `(unique, 0x10000069, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 28 | `0x493a4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x493a4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x493a55` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x493a55` | **FLOAT_SUB** | `(unique, 0x10000075, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 32 | `0x493a55` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x493a68` | **FLOAT_MULT** | `(unique, 0x10000081, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000075, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x493a74` | **FLOAT_MULT** | `(unique, 0x100000b1, 4)` | `(unique, 0x10000069, 4), (unique, 0x10000069, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x493a78` | **FLOAT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x100000b1, 4), (unique, 0x10000081, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x493a7e` | **FLOAT_MULT** | `(unique, 0x100000a5, 4)` | `(unique, 0x1000005d, 4), (unique, 0x1000005d, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x493a82` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x100000a5, 4), (unique, 0x10000089, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x493a84` | **FLOAT_SQRT** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000095, 4)` | Floating-point square root |
| | | | | | |
| 39 | `0x493a86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x493a86` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000009d, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 41 | `0x493a86` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000009d, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 42 | `0x493a86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x493a8b` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x493a8e` | **CBRANCH** | `` | `(ram, 0x493c42, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x493a94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x493a94` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x493a97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x493a97` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x493a9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x493a9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x493a9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 52 | `0x493a9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x493aa0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 54 | `0x493aa2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 55 | `0x493aa2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x493aa5` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(unique, 0x10000481, 4), (const, 0xffffffeb, 4)` | Integer addition |
| 57 | `0x493aa5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x82, 1)` | Store value to memory address |
| 58 | `0x493aa5` | **CAST** | `(unique, 0x10000481, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 59 | `0x493aa5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x493aa9` | **BRANCH** | `` | `(ram, 0x493c86, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x493aae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x493aae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x493ab1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x493ab1` | **FLOAT_SUB** | `(unique, 0x100000c5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 65 | `0x493ab1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x493abc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x493abc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x493ac3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 69 | `0x493ac3` | **FLOAT_SUB** | `(unique, 0x100000d1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 70 | `0x493ac9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x493ac9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x493ad0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x493ad0` | **FLOAT_SUB** | `(unique, 0x100000dd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 74 | `0x493ad0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x493ae3` | **FLOAT_MULT** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000dd, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x493aef` | **FLOAT_MULT** | `(unique, 0x10000119, 4)` | `(unique, 0x100000d1, 4), (unique, 0x100000d1, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x493af3` | **FLOAT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x10000119, 4), (unique, 0x100000e9, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x493af9` | **FLOAT_MULT** | `(unique, 0x1000010d, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000c5, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x493afd` | **FLOAT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x1000010d, 4), (unique, 0x100000f1, 4)` | Floating-point addition |
| | | | | | |
| 80 | `0x493aff` | **FLOAT_SQRT** | `(unique, 0x10000105, 4)` | `(unique, 0x100000fd, 4)` | Floating-point square root |
| | | | | | |
| 81 | `0x493b01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x493b01` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000105, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 83 | `0x493b01` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000105, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 84 | `0x493b01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x493b06` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x493b09` | **CBRANCH** | `` | `(ram, 0x493c42, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x493b0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x493b0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x493b12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x493b12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x493b15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x493b15` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x493b18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 94 | `0x493b18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x493b1b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 96 | `0x493b1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 97 | `0x493b1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x493b20` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(unique, 0x10000479, 4), (const, 0xffffffeb, 4)` | Integer addition |
| 99 | `0x493b20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x81, 1)` | Store value to memory address |
| 100 | `0x493b20` | **CAST** | `(unique, 0x10000479, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 101 | `0x493b20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x493b24` | **BRANCH** | `` | `(ram, 0x493c86, 1)` | Unconditional jump to target address |
| | | | | | |
| 103 | `0x493b29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x493b29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x493b2c` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(unique, 0x10000451, 4), (const, 0x14, 4)` | Integer addition |
| 106 | `0x493b2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x493b2c` | **CAST** | `(unique, 0x10000451, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 108 | `0x493b2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x493b2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x493b31` | **CBRANCH** | `` | `(ram, 0x493b38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x493b33` | **INT_ADD** | `(unique, 0x10000461, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 112 | `0x493b33` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000461, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x493b36` | **BRANCH** | `` | `(ram, 0x493b3b, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x493b38` | **INT_ADD** | `(unique, 0x1000045d, 4)` | `(unique, 0x10000459, 4), (const, 0x4, 4)` | Integer addition |
| 115 | `0x493b38` | **CAST** | `(unique, 0x10000459, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 116 | `0x493b38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x493b3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 118 | `0x493b3b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x493b3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x493b3d` | **FLOAT_SUB** | `(unique, 0x10000131, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 121 | `0x493b3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x493b44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x493b44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x493b47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 125 | `0x493b47` | **FLOAT_SUB** | `(unique, 0x1000013d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 126 | `0x493b4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x493b4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x493b54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x493b54` | **FLOAT_SUB** | `(unique, 0x10000149, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 130 | `0x493b54` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x493b6f` | **FLOAT_MULT** | `(unique, 0x10000155, 4)` | `(unique, 0x10000149, 4), (unique, 0x10000149, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x493b7b` | **FLOAT_MULT** | `(unique, 0x10000185, 4)` | `(unique, 0x1000013d, 4), (unique, 0x1000013d, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x493b7f` | **FLOAT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000185, 4), (unique, 0x10000155, 4)` | Floating-point addition |
| | | | | | |
| 134 | `0x493b85` | **FLOAT_MULT** | `(unique, 0x10000179, 4)` | `(unique, 0x10000131, 4), (unique, 0x10000131, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x493b89` | **FLOAT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x10000179, 4), (unique, 0x1000015d, 4)` | Floating-point addition |
| | | | | | |
| 136 | `0x493b8b` | **FLOAT_SQRT** | `(unique, 0x10000171, 4)` | `(unique, 0x10000169, 4)` | Floating-point square root |
| | | | | | |
| 137 | `0x493b8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x493b8d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000171, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 139 | `0x493b8d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000171, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 140 | `0x493b8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x493b92` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x493b95` | **CBRANCH** | `` | `(ram, 0x493c42, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x493b9b` | **INT_ADD** | `(unique, 0x10000469, 4)` | `(unique, 0x10000465, 4), (const, 0x14, 4)` | Integer addition |
| 144 | `0x493b9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x493b9b` | **CAST** | `(unique, 0x10000465, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 146 | `0x493b9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x493b9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x493ba0` | **CBRANCH** | `` | `(ram, 0x493ba7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x493ba2` | **INT_ADD** | `(unique, 0x10000475, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 150 | `0x493ba2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000475, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x493ba5` | **BRANCH** | `` | `(ram, 0x493baa, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x493ba7` | **INT_ADD** | `(unique, 0x10000471, 4)` | `(unique, 0x1000046d, 4), (const, 0x4, 4)` | Integer addition |
| 153 | `0x493ba7` | **CAST** | `(unique, 0x1000046d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 154 | `0x493ba7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x493baa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 156 | `0x493baa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x493bac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 158 | `0x493bac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x493baf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x493baf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x493bb2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 162 | `0x493bb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x493bb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x493bb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 165 | `0x493bb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x493bba` | **BRANCH** | `` | `(ram, 0x493c86, 1)` | Unconditional jump to target address |
| | | | | | |
| 167 | `0x493bbf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x493bbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x493bc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x493bc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x493bc5` | **FLOAT_SUB** | `(unique, 0x1000019d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 172 | `0x493bc5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x493bd0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x493bd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x493bd7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 176 | `0x493bd7` | **FLOAT_SUB** | `(unique, 0x100001a9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 177 | `0x493bdd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x493bdd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x493be4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x493be4` | **FLOAT_SUB** | `(unique, 0x100001b5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 181 | `0x493be4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x493bf7` | **FLOAT_MULT** | `(unique, 0x100001c1, 4)` | `(unique, 0x100001b5, 4), (unique, 0x100001b5, 4)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x493c03` | **FLOAT_MULT** | `(unique, 0x100001f1, 4)` | `(unique, 0x100001a9, 4), (unique, 0x100001a9, 4)` | Floating-point multiplication |
| | | | | | |
| 184 | `0x493c07` | **FLOAT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001f1, 4), (unique, 0x100001c1, 4)` | Floating-point addition |
| | | | | | |
| 185 | `0x493c0d` | **FLOAT_MULT** | `(unique, 0x100001e5, 4)` | `(unique, 0x1000019d, 4), (unique, 0x1000019d, 4)` | Floating-point multiplication |
| | | | | | |
| 186 | `0x493c11` | **FLOAT_ADD** | `(unique, 0x100001d5, 4)` | `(unique, 0x100001e5, 4), (unique, 0x100001c9, 4)` | Floating-point addition |
| | | | | | |
| 187 | `0x493c13` | **FLOAT_SQRT** | `(unique, 0x100001dd, 4)` | `(unique, 0x100001d5, 4)` | Floating-point square root |
| | | | | | |
| 188 | `0x493c15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x493c15` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001dd, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 190 | `0x493c15` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001dd, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 191 | `0x493c15` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x493c1a` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x493c1d` | **CBRANCH** | `` | `(ram, 0x493c42, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x493c21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 195 | `0x493c23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 196 | `0x493c23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x493c26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x493c26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x493c29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x493c29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x493c2c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 202 | `0x493c2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 203 | `0x493c2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x493c31` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(unique, 0x10000449, 4), (const, 0xffffffeb, 4)` | Integer addition |
| 205 | `0x493c31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x80, 1)` | Store value to memory address |
| 206 | `0x493c31` | **CAST** | `(unique, 0x10000449, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 207 | `0x493c31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x493c35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 209 | `0x493c37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 210 | `0x493c37` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x493c3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 212 | `0x493c3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x493c3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 214 | `0x493c3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x493c40` | **BRANCH** | `` | `(ram, 0x493c86, 1)` | Unconditional jump to target address |
| | | | | | |
| 216 | `0x493c42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000019d, 4), (unique, 0x10000131, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x493c42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100001a9, 4), (unique, 0x1000013d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x493c42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100001b5, 4), (unique, 0x10000149, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x493c46` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| | | | | | |
| 220 | `0x493c4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x493c4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x493c52` | **FLOAT_MULT** | `(unique, 0x1000020d, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x493c5c` | **FLOAT_MULT** | `(unique, 0x10000219, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 224 | `0x493c62` | **FLOAT_MULT** | `(unique, 0x10000221, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x493c6e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x493c6e` | **FLOAT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x1000020d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 227 | `0x493c6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x493c71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 229 | `0x493c71` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x493c78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 231 | `0x493c78` | **FLOAT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0x10000219, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 232 | `0x493c7a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100002...` | Store value to memory address |
| | | | | | |
| 233 | `0x493c80` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x493c80` | **FLOAT_ADD** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000221, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 235 | `0x493c80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x493c83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 237 | `0x493c83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 238 | `0x493c86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x493c86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x493c89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 241 | `0x493c8b` | **CBRANCH** | `` | `(ram, 0x493e06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x493c91` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(unique, 0x10000489, 4), (const, 0x14, 4)` | Integer addition |
| 243 | `0x493c91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x493c91` | **CAST** | `(unique, 0x10000489, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 245 | `0x493c91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x493c94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 247 | `0x493c96` | **CBRANCH** | `` | `(ram, 0x493c9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x493c98` | **INT_ADD** | `(unique, 0x10000499, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 249 | `0x493c98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000499, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x493c9b` | **BRANCH** | `` | `(ram, 0x493ca0, 1)` | Unconditional jump to target address |
| | | | | | |
| 251 | `0x493c9d` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(unique, 0x10000491, 4), (const, 0x4, 4)` | Integer addition |
| 252 | `0x493c9d` | **CAST** | `(unique, 0x10000491, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 253 | `0x493c9d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x493ca0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x493ca0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x493ca0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x493ca3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 258 | `0x493ca3` | **FLOAT_SUB** | `(unique, 0x10000261, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 259 | `0x493cad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 260 | `0x493caf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x493caf` | **FLOAT_SUB** | `(unique, 0x1000026d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 262 | `0x493caf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x493cb6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x493cb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x493cbd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x493cbd` | **FLOAT_SUB** | `(unique, 0x10000279, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 267 | `0x493cbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x493cd8` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| | | | | | |
| 269 | `0x493cdd` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000261, 4)` | P-code operation |
| | | | | | |
| 270 | `0x493ce1` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 271 | `0x493ce3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x493ce3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x493ce6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000026d, 4)` | P-code operation |
| | | | | | |
| 274 | `0x493cea` | **CALLOTHER** | `(unique, 0x1000049d, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 275 | `0x493cea` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000049d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x493cec` | **INT_ADD** | `(unique, 0x100004ab, 4)` | `(unique, 0x100004a7, 4), (const, 0x14, 4)` | Integer addition |
| 277 | `0x493cec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x493cec` | **CAST** | `(unique, 0x100004a7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 279 | `0x493cec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x493cef` | **INT_ADD** | `(unique, 0x100004af, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 281 | `0x493cef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x493cf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 283 | `0x493cf8` | **INT_ADD** | `(unique, 0x100004b3, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 284 | `0x493cf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x493cf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x493cfb` | **INT_ADD** | `(unique, 0x100004b7, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 287 | `0x493cfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x493cfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x493d06` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 290 | `0x493d0a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000279, 4)` | P-code operation |
| | | | | | |
| 291 | `0x493d0e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000261, 4)` | P-code operation |
| | | | | | |
| 292 | `0x493d12` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000261, 4)` | P-code operation |
| 293 | `0x493d12` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 294 | `0x493d16` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000026d, 4)` | P-code operation |
| | | | | | |
| 295 | `0x493d1a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000026d, 4)` | P-code operation |
| 296 | `0x493d1a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 297 | `0x493d1e` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 298 | `0x493d20` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 299 | `0x493d26` | **CALLOTHER** | `(unique, 0x100004bb, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 300 | `0x493d26` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100004bb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x493d28` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 302 | `0x493d31` | **CALL** | `` | `(ram, 0x59b060, 8), (unique, 0xa900, 4)` | Direct function call |
| | | | | | |
| 303 | `0x493d41` | **CALL** | `` | `(ram, 0x59b390, 8), (unique, 0xa900, 4)` | Direct function call |
| | | | | | |
| 304 | `0x493d4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x493d4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x493d4d` | **INT_ADD** | `(unique, 0x100004c9, 4)` | `(unique, 0x100004c5, 4), (const, 0x14, 4)` | Integer addition |
| 307 | `0x493d4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x493d4d` | **CAST** | `(unique, 0x100004c5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 309 | `0x493d4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x493d50` | **INT_ADD** | `(unique, 0x100004cd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 311 | `0x493d50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x493d50` | **FLOAT_ADD** | `(unique, 0x10000299, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 313 | `0x493d50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x493d53` | **INT_ADD** | `(unique, 0x100004d1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 315 | `0x493d53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 316 | `0x493d53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x493d5a` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 318 | `0x493d5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x493d5a` | **FLOAT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 320 | `0x493d5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x493d5d` | **INT_ADD** | `(unique, 0x100004d9, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 322 | `0x493d5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 323 | `0x493d5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x493d64` | **INT_ADD** | `(unique, 0x100004dd, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 325 | `0x493d64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x493d64` | **FLOAT_ADD** | `(unique, 0x100002b1, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 327 | `0x493d64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x493d67` | **INT_ADD** | `(unique, 0x100004e1, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 329 | `0x493d67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 330 | `0x493d67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x493d6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x493d6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x493d6d` | **INT_ADD** | `(unique, 0x100004e9, 4)` | `(unique, 0x100004e5, 4), (const, 0x18, 4)` | Integer addition |
| 334 | `0x493d6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x493d6d` | **CAST** | `(unique, 0x100004e5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 336 | `0x493d6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x493d70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 338 | `0x493d72` | **CBRANCH** | `` | `(ram, 0x493d93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x493d74` | **INT_ADD** | `(unique, 0x100004ed, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 340 | `0x493d74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x493d74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x493d77` | **INT_ADD** | `(unique, 0x100004f5, 4)` | `(unique, 0x100004f1, 4), (const, 0x14, 4)` | Integer addition |
| 343 | `0x493d77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x493d77` | **CAST** | `(unique, 0x100004f1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 345 | `0x493d77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x493d7a` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 347 | `0x493d7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 348 | `0x493d80` | **CBRANCH** | `` | `(ram, 0x493d8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x493d84` | **CALL** | `` | `(ram, 0x59ad70, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 350 | `0x493d89` | **BRANCH** | `` | `(ram, 0x493d93, 1)` | Unconditional jump to target address |
| | | | | | |
| 351 | `0x493d8e` | **CALL** | `` | `(ram, 0x54ef40, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 352 | `0x493d96` | **CALL** | `` | `(ram, 0x532b00, 8)` | Direct function call |
| | | | | | |
| 353 | `0x493da2` | **CALL** | `` | `(ram, 0x59b060, 8), (unique, 0xa900, 4)` | Direct function call |
| | | | | | |
| 354 | `0x493dae` | **CALL** | `` | `(ram, 0x59b390, 8), (unique, 0xa900, 4)` | Direct function call |
| | | | | | |
| 355 | `0x493db7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x493db7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x493dba` | **INT_ADD** | `(unique, 0x100004fd, 4)` | `(unique, 0x100004f9, 4), (const, 0x14, 4)` | Integer addition |
| 358 | `0x493dba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x493dba` | **CAST** | `(unique, 0x100004f9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 360 | `0x493dba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x493dbd` | **INT_ADD** | `(unique, 0x10000501, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 362 | `0x493dbd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x493dbd` | **FLOAT_ADD** | `(unique, 0x100002e5, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 364 | `0x493dbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000501, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x493dc0` | **INT_ADD** | `(unique, 0x10000505, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 366 | `0x493dc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 367 | `0x493dc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000505, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x493dc7` | **INT_ADD** | `(unique, 0x10000509, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 369 | `0x493dc7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x493dc7` | **FLOAT_ADD** | `(unique, 0x100002f1, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 371 | `0x493dc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000509, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x493dca` | **INT_ADD** | `(unique, 0x1000050d, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 373 | `0x493dca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 374 | `0x493dca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x493dd1` | **INT_ADD** | `(unique, 0x10000511, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 376 | `0x493dd1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x493dd1` | **FLOAT_ADD** | `(unique, 0x100002fd, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 378 | `0x493dd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x493dd4` | **INT_ADD** | `(unique, 0x10000515, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 380 | `0x493dd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 381 | `0x493dd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000515, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x493dd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x493dd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x493dda` | **INT_ADD** | `(unique, 0x1000051d, 4)` | `(unique, 0x10000519, 4), (const, 0x18, 4)` | Integer addition |
| 385 | `0x493dda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x493dda` | **CAST** | `(unique, 0x10000519, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 387 | `0x493dda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x493ddd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 389 | `0x493ddf` | **CBRANCH** | `` | `(ram, 0x493dfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x493de1` | **INT_ADD** | `(unique, 0x10000521, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 391 | `0x493de1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x493de1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000521, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x493de4` | **INT_ADD** | `(unique, 0x10000529, 4)` | `(unique, 0x10000525, 4), (const, 0x14, 4)` | Integer addition |
| 394 | `0x493de4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 395 | `0x493de4` | **CAST** | `(unique, 0x10000525, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 396 | `0x493de4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000529, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x493de7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 398 | `0x493dea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 399 | `0x493ded` | **CBRANCH** | `` | `(ram, 0x493df6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x493def` | **CALL** | `` | `(ram, 0x59ad70, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 401 | `0x493df4` | **BRANCH** | `` | `(ram, 0x493dfe, 1)` | Unconditional jump to target address |
| | | | | | |
| 402 | `0x493df9` | **CALL** | `` | `(ram, 0x54ef40, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 403 | `0x493e01` | **CALL** | `` | `(ram, 0x532b00, 8)` | Direct function call |
| | | | | | |
| 404 | `0x493e0a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x493e0d` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 406 | `0x493e0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 407 | `0x493e12` | **CBRANCH** | `` | `(ram, 0x493a06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x493e1f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
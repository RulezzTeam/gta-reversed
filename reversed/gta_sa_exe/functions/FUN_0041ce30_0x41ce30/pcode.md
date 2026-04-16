# P-code Listing: `FUN_0041ce30`

> **Function:** `FUN_0041ce30` | **Entry:** `0x41ce30` | **Total ops:** 180

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156a4a0` | `0x42f870` | — | [method.md](../thunk_FUN_0156a4a0_0x42f870/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| char | char | — |
| int | int | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41ce36` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 1 | `0x41ce36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x41ce36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x41ce4f` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 4 | `0x41ce56` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 5 | `0x41ce56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x41ce56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x41ce59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x41ce5b` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 9 | `0x41ce5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x41ce5e` | **CBRANCH** | `` | `(ram, 0x41ce97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x41ce60` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x41ce60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x41ce63` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x41ce63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x41ce68` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 16 | `0x41ce6d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 17 | `0x41ce70` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 18 | `0x41ce73` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x41ce73` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x41ce73` | **MULTIEQUAL** | `(unique, 0x10000092, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x41ce73` | **MULTIEQUAL** | `(unique, 0x10000096, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x41ce77` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 23 | `0x41ce77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x41ce77` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 25 | `0x41ce77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x41ce7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x41ce7a` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 28 | `0x41ce7a` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 29 | `0x41ce7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x41ce7d` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x41ce7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x41ce7d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 33 | `0x41ce7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x41ce80` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x41ce80` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 36 | `0x41ce80` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 37 | `0x41ce80` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x41ce83` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x41ce85` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000096, 4)` | Load value from memory address |
| 40 | `0x41ce85` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 41 | `0x41ce88` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 42 | `0x41ce88` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 43 | `0x41ce88` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 44 | `0x41ce8b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000092, 4)` | Load value from memory address |
| 45 | `0x41ce8b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 46 | `0x41ce8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 47 | `0x41ce8e` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 48 | `0x41ce8e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 49 | `0x41ce90` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x41ce92` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 51 | `0x41ce94` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 52 | `0x41ce96` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 53 | `0x41ce96` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x41ce97` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 55 | `0x41ce97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x41ce9c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 57 | `0x41ce9f` | **BRANCH** | `` | `(ram, 0x41ce73, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x41cea1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x41cea7` | **CBRANCH** | `` | `(ram, 0x41cead, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x41cea9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x41ceab` | **CBRANCH** | `` | `(ram, 0x41cef6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x41cead` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x41ceaf` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 64 | `0x41ceaf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x41ceaf` | **FLOAT_SUB** | `(unique, 0x1000001b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 66 | `0x41ceaf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x41ceb5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000001b, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 68 | `0x41cec0` | **CBRANCH** | `` | `(ram, 0x41cec4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x41cec2` | **FLOAT_NEG** | `(unique, 0x10000023, 4)` | `(unique, 0x1000001b, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 70 | `0x41cec4` | **MULTIEQUAL** | `(unique, 0x1000001f, 4)` | `(unique, 0x1000001b, 4), (unique, 0x10000023, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x41cecc` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000001f, 4), (const, 0x40a00000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 72 | `0x41cecf` | **CBRANCH** | `` | `(ram, 0x41cef6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x41ced1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x41ced1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x41ced4` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 76 | `0x41ced4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x41ced4` | **FLOAT_SUB** | `(unique, 0x1000003b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 78 | `0x41ced4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x41ceda` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000003b, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 80 | `0x41cee5` | **CBRANCH** | `` | `(ram, 0x41cee9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x41cee7` | **FLOAT_NEG** | `(unique, 0x10000043, 4)` | `(unique, 0x1000003b, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 82 | `0x41cee9` | **MULTIEQUAL** | `(unique, 0x1000003f, 4)` | `(unique, 0x1000003b, 4), (unique, 0x10000043, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x41cef1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003f, 4), (const, 0x40a00000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 84 | `0x41cef4` | **CBRANCH** | `` | `(ram, 0x41cf51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x41cefa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x41cf00` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(stack, 0x4, 4), (const, 0x3b9, 4)` | Integer addition |
| 87 | `0x41cf00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 1)` | Store value to memory address |
| 88 | `0x41cf00` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x41cf00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x41cf06` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(stack, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 91 | `0x41cf06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x41cf06` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x41cf06` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x41cf0d` | **CBRANCH** | `` | `(ram, 0x41cf16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x41cf0f` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 96 | `0x41cf0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x14, 1)` | Store value to memory address |
| 97 | `0x41cf0f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x41cf0f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x41cf16` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x41cf1b` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(stack, 0x4, 4), (const, 0x3ac, 4)` | Integer addition |
| 101 | `0x41cf1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 102 | `0x41cf1b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x41cf1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x41cf21` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 105 | `0x41cf21` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x41cf21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x41cf26` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 108 | `0x41cf29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x60, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x41cf2c` | **CBRANCH** | `` | `(ram, 0x41cf35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x41cf2e` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 111 | `0x41cf30` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 112 | `0x41cf32` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 113 | `0x41cf32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 114 | `0x41cf32` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x41cf32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x41cf35` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x41cf3b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x42f870, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| 118 | `0x41cf3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x41cf43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x41cf48` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x206, 1), (const, 0x8, 1)` | Integer addition |
| | | | | | |
| 121 | `0x41cf4b` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 122 | `0x41cf4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 123 | `0x41cf4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x41cf4b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x41cf51` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 126 | `0x41cf51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x41cf51` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x41cf51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x41cf54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x41cf56` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 131 | `0x41cf56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x41cf59` | **CBRANCH** | `` | `(ram, 0x41cf8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x41cf5b` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 134 | `0x41cf5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x41cf5e` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 136 | `0x41cf5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x41cf63` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 138 | `0x41cf68` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 139 | `0x41cf6b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 140 | `0x41cf6e` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 141 | `0x41cf6e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x41cf6e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 143 | `0x41cf6e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x41cf6e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x41cf6e` | **MULTIEQUAL** | `(unique, 0x1000008a, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x41cf6e` | **MULTIEQUAL** | `(unique, 0x1000008e, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x41cf6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x41cf71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x41cf71` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 150 | `0x41cf71` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 151 | `0x41cf71` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x41cf74` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 153 | `0x41cf74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x41cf74` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 155 | `0x41cf74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x41cf77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x41cf77` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 158 | `0x41cf77` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 159 | `0x41cf77` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x41cf7a` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 161 | `0x41cf7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008a, 4)` | Load value from memory address |
| 162 | `0x41cf7c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 163 | `0x41cf7e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 164 | `0x41cf7e` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 165 | `0x41cf7e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 166 | `0x41cf80` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008e, 4)` | Load value from memory address |
| 167 | `0x41cf80` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 168 | `0x41cf82` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 169 | `0x41cf82` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 170 | `0x41cf82` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 171 | `0x41cf86` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x41cf89` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 173 | `0x41cf8b` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 174 | `0x41cf8d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 175 | `0x41cf8d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x41cf8e` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 177 | `0x41cf8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x41cf93` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 179 | `0x41cf96` | **BRANCH** | `` | `(ram, 0x41cf6e, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
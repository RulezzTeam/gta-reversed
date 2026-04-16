# P-code Listing: `FUN_006b89b0`

> **Function:** `FUN_006b89b0` | **Entry:** `0x6b89b0` | **Total ops:** 564

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f25a0` | `0x7f25a0` | — | [method.md](../FUN_007f25a0_0x7f25a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| short | short | — |
| bool | bool | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b89b6` | **INT_ADD** | `(unique, 0x100005ab, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6b89b6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6b89b6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6b89b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6b89bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x6b89bc` | **PTRSUB** | `(unique, 0x100004a5, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b89bc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004a5, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6b89c3` | **INT_ADD** | `(unique, 0x100005af, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 8 | `0x6b89c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6b89c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6b89c7` | **LOAD** | `(unique, 0x100005b3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x6b89c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6b89c7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6b89ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005b7, 4)` | Load value from memory address |
| 14 | `0x6b89ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6b89ce` | **CAST** | `(unique, 0x100005b7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6b89d1` | **INT_ADD** | `(unique, 0x100005bb, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 17 | `0x6b89d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x6b89d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6b89db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x47c34fff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x6b89e5` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x6b89f9` | **INT_ADD** | `(unique, 0x100005bf, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 22 | `0x6b89f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x6b89f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x47c34fff, 4)` | Integer inequality comparison (!=) |
| 24 | `0x6b89f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6b8a0a` | **COPY** | `(unique, 0x100004a3, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6b8a0e` | **BRANCH** | `` | `(ram, 0x6b8a20, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x6b8a20` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x6b8a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x6b8a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x6b8a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x6b8a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x6b8a20` | **MULTIEQUAL** | `(unique, 0x100004a1, 2)` | `(unique, 0x100004a3, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x6b8a26` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100004a1, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 34 | `0x6b8a29` | **CBRANCH** | `` | `(ram, 0x6b8a6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x6b8a2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005c3, 4)` | Load value from memory address |
| 36 | `0x6b8a2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6b8a2b` | **CAST** | `(unique, 0x100005c3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x6b8a2e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 39 | `0x6b8a31` | **INT_ADD** | `(unique, 0x100005c7, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 40 | `0x6b8a31` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6b8a37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x6b8a3d` | **LOAD** | `(unique, 0x100005cb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x6b8a3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6b8a3d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6b8a4b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100004a1, 2), (const, 0x2, 2)` | Signed integer less-than (<) |
| 46 | `0x6b8a4b` | **CBRANCH** | `` | `(ram, 0x6b8a5c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6b8a4d` | **INT_ADD** | `(unique, 0x100005d3, 4)` | `(register, 0x4, 4), (const, 0x768, 4)` | Integer addition |
| 48 | `0x6b8a4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x6b8a4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6b8a57` | **BRANCH** | `` | `(ram, 0x6b8bc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x6b8a5c` | **INT_ADD** | `(unique, 0x100005cf, 4)` | `(register, 0x4, 4), (const, 0x76c, 4)` | Integer addition |
| 52 | `0x6b8a5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x6b8a5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6b8a66` | **BRANCH** | `` | `(ram, 0x6b8bc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x6b8a70` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 56 | `0x6b8a77` | **INT_ADD** | `(unique, 0x100005ef, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 57 | `0x6b8a77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x6b8a77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6b8a7a` | **INT_ADD** | `(unique, 0x100005f3, 4)` | `(register, 0x4, 4), (const, 0x5b0, 4)` | Integer addition |
| 60 | `0x6b8a7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x6b8a7a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x6b8a80` | **FLOAT_MULT** | `(unique, 0x10000035, 4)` | `(unique, 0xa900, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x6b8a86` | **BRANCH** | `` | `(ram, 0x6b8ab3, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x6b8a88` | **INT_ADD** | `(unique, 0x100005e7, 4)` | `(register, 0x4, 4), (const, 0x5b0, 4)` | Integer addition |
| 65 | `0x6b8a88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x6b8a88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x6b8a8e` | **INT_ADD** | `(unique, 0x100005eb, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 68 | `0x6b8a8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x6b8a8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6b8a91` | **BRANCH** | `` | `(ram, 0x6b8aad, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x6b8a93` | **INT_ADD** | `(unique, 0x100005df, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 72 | `0x6b8a93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x6b8a93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6b8a96` | **INT_ADD** | `(unique, 0x100005e3, 4)` | `(register, 0x4, 4), (const, 0x5b4, 4)` | Integer addition |
| 75 | `0x6b8a96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x6b8a96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6b8a9c` | **FLOAT_MULT** | `(unique, 0x1000003d, 4)` | `(unique, 0xa900, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x6b8aa2` | **BRANCH** | `` | `(ram, 0x6b8ab3, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x6b8aa4` | **INT_ADD** | `(unique, 0x100005d7, 4)` | `(register, 0x4, 4), (const, 0x5b4, 4)` | Integer addition |
| 80 | `0x6b8aa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x6b8aa4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x6b8aaa` | **INT_ADD** | `(unique, 0x100005db, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 83 | `0x6b8aaa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x6b8aaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6b8aad` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x6b8aad` | **FLOAT_MULT** | `(unique, 0x10000049, 4)` | `(unique, 0x10000051, 4), (const, 0xbe800000, 4)` | Floating-point multiplication |
| 87 | `0x6b8aad` | **MULTIEQUAL** | `(unique, 0x10000051, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x6b8ab7` | **INT_ADD** | `(unique, 0x100005f7, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 89 | `0x6b8ab7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x6b8ab7` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x6b8ab7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x10000049, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x6b8ab7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6b8aba` | **INT_ADD** | `(unique, 0x100005fb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 94 | `0x6b8aba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x6b8aba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x6b8abd` | **INT_ADD** | `(unique, 0x100005ff, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 97 | `0x6b8abd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x6b8ac0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x6b8ac5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x6b8ac5` | **COPY** | `(unique, 0x1000058b, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 101 | `0x6b8ac5` | **COPY** | `(unique, 0x100005a3, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x6b8ac9` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x6b8ac9` | **CBRANCH** | `` | `(ram, 0x6b8acb, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6b8ac9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 105 | `0x6b8ac9` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 106 | `0x6b8ac9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 107 | `0x6b8ac9` | **BRANCH** | `` | `(ram, 0x6b8ac9, 1)` | Unconditional jump to target address |
| 108 | `0x6b8ac9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x6b8ac9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000058b, 4), (unique, 0x1000058f, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x6b8ac9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100005a3, 4), (unique, 0x100005a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x6b8ac9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6b8ac9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x6b8ac9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6b8ac9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x6b8ac9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6b8ac9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x6b8ac9` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x6b8ac9` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6b8ac9` | **COPY** | `(unique, 0x1000058f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 120 | `0x6b8ac9` | **COPY** | `(unique, 0x100005a7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x6b8acb` | **INT_ADD** | `(unique, 0x10000603, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 122 | `0x6b8acb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x6b8acb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000603, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x6b8ace` | **INT_EQUAL** | `(unique, 0x1000054d, 1)` | `(unique, 0x10000549, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x6b8ad4` | **CBRANCH** | `` | `(ram, 0x6b8b00, 1), (unique, 0x1000054d, 1)` | Conditional branch based on boolean condition |
| 126 | `0x6b8ad4` | **MULTIEQUAL** | `(unique, 0x10000549, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x6b8ad4` | **MULTIEQUAL** | `(unique, 0x1000054e, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x6b8ad4` | **MULTIEQUAL** | `(unique, 0x10000552, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x6b8ad4` | **MULTIEQUAL** | `(unique, 0x10000556, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x6b8ad8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000549, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 131 | `0x6b8adc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x6b8ae1` | **CALL** | `` | `(ram, 0x7f25a0, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 133 | `0x6b8ae1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000054e, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6b8ae1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000552, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6b8ae1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000556, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x6b8ae6` | **INT_ADD** | `(unique, 0x10000607, 4)` | `(unique, 0x10000549, 4), (const, 0x4, 4)` | Integer addition |
| 137 | `0x6b8ae6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x6b8ae6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000607, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x6b8af0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x6b8af2` | **CBRANCH** | `` | `(ram, 0x6b8afa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x6b8b00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004a1, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 142 | `0x6b8b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000054e, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x6b8b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000552, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x6b8b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000556, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x6b8b00` | **COPY** | `(unique, 0x10000573, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 146 | `0x6b8b00` | **COPY** | `(unique, 0x10000577, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x6b8b0b` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x6b8b17` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x6b8b1b` | **CBRANCH** | `` | `(ram, 0x6b8b2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x6b8b1f` | **INT_ADD** | `(unique, 0x10000627, 4)` | `(register, 0x4, 4), (const, 0x768, 4)` | Integer addition |
| 151 | `0x6b8b1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 152 | `0x6b8b1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000627, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x6b8b25` | **BRANCH** | `` | `(ram, 0x6b8bbc, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x6b8b2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004a1, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x6b8b2e` | **CBRANCH** | `` | `(ram, 0x6b8bbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x6b8b38` | **INT_ADD** | `(unique, 0x1000060b, 4)` | `(register, 0x4, 4), (const, 0x76c, 4)` | Integer addition |
| 157 | `0x6b8b38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 158 | `0x6b8b38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x6b8b3e` | **INT_ADD** | `(unique, 0x1000060f, 4)` | `(register, 0x4, 4), (const, 0x5ac, 4)` | Integer addition |
| 160 | `0x6b8b3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 161 | `0x6b8b3e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x6b8b44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x6b8b46` | **CBRANCH** | `` | `(ram, 0x6b8bb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x6b8b48` | **INT_ADD** | `(unique, 0x10000617, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 165 | `0x6b8b48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000617, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x6b8b4b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x6b8b50` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x6b8b50` | **COPY** | `(unique, 0x1000057b, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 169 | `0x6b8b50` | **COPY** | `(unique, 0x10000593, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x6b8b54` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 171 | `0x6b8b54` | **CBRANCH** | `` | `(ram, 0x6b8b56, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 172 | `0x6b8b54` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 173 | `0x6b8b54` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 174 | `0x6b8b54` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 175 | `0x6b8b54` | **BRANCH** | `` | `(ram, 0x6b8b54, 1)` | Unconditional jump to target address |
| 176 | `0x6b8b54` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x6b8b54` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000057b, 4), (unique, 0x1000057f, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x6b8b54` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000593, 4), (unique, 0x10000597, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x6b8b54` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6b8b54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x6b8b54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6b8b54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x6b8b54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6b8b54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x6b8b54` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x6b8b54` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0x6b8b54` | **COPY** | `(unique, 0x1000057f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 188 | `0x6b8b54` | **COPY** | `(unique, 0x10000597, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x6b8b56` | **INT_ADD** | `(unique, 0x1000061b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 190 | `0x6b8b56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x6b8b56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x6b8b59` | **INT_EQUAL** | `(unique, 0x1000055e, 1)` | `(unique, 0x1000055a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x6b8b5b` | **CBRANCH** | `` | `(ram, 0x6b8b8a, 1), (unique, 0x1000055e, 1)` | Conditional branch based on boolean condition |
| 194 | `0x6b8b5b` | **MULTIEQUAL** | `(unique, 0x1000055a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x6b8b5b` | **MULTIEQUAL** | `(unique, 0x1000055f, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x6b8b5b` | **MULTIEQUAL** | `(unique, 0x10000563, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x6b8b5b` | **MULTIEQUAL** | `(unique, 0x10000567, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x6b8b62` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000055a, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 199 | `0x6b8b66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x6b8b6b` | **CALL** | `` | `(ram, 0x7f25a0, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 201 | `0x6b8b6b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000055f, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6b8b6b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000563, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6b8b6b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000567, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x6b8b70` | **INT_ADD** | `(unique, 0x1000061f, 4)` | `(unique, 0x1000055a, 4), (const, 0x4, 4)` | Integer addition |
| 205 | `0x6b8b70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x6b8b70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x6b8b7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 208 | `0x6b8b7c` | **CBRANCH** | `` | `(ram, 0x6b8b84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x6b8b8a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000055f, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6b8b8a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000563, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6b8b8a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000567, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x6b8b8e` | **FLOAT_SUB** | `(unique, 0x100000a7, 4)` | `(unique, 0x10000573, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point subtraction |
| | | | | | |
| 213 | `0x6b8b96` | **FLOAT_SUB** | `(unique, 0x100000e3, 4)` | `(unique, 0x10000577, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point subtraction |
| | | | | | |
| 214 | `0x6b8b9c` | **FLOAT_MULT** | `(unique, 0x100000db, 4)` | `(unique, 0x100000e3, 4), (unique, 0x100000e3, 4)` | Floating-point multiplication |
| | | | | | |
| 215 | `0x6b8ba0` | **FLOAT_MULT** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000a7, 4)` | Floating-point multiplication |
| | | | | | |
| 216 | `0x6b8ba2` | **FLOAT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000db, 4)` | Floating-point addition |
| | | | | | |
| 217 | `0x6b8ba4` | **FLOAT_SQRT** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000bf, 4)` | Floating-point square root |
| | | | | | |
| 218 | `0x6b8baa` | **INT_ADD** | `(unique, 0x10000623, 4)` | `(register, 0x4, 4), (const, 0x798, 4)` | Integer addition |
| 219 | `0x6b8baa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 220 | `0x6b8baa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000623, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x6b8bb0` | **BRANCH** | `` | `(ram, 0x6b8bbc, 1)` | Unconditional jump to target address |
| | | | | | |
| 222 | `0x6b8bb2` | **INT_ADD** | `(unique, 0x10000613, 4)` | `(register, 0x4, 4), (const, 0x798, 4)` | Integer addition |
| 223 | `0x6b8bb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 224 | `0x6b8bb2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000613, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x6b8bbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x6b8bbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x6b8bbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x6b8bc0` | **FLOAT_ADD** | `(unique, 0x10000103, 4)` | `(unique, 0x10000573, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point addition |
| | | | | | |
| 229 | `0x6b8bc8` | **INT_ADD** | `(unique, 0x1000062b, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 230 | `0x6b8bc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 231 | `0x6b8bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x6b8bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x6b8bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x6b8bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x6b8bc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x6b8bc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x6b8bc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x6b8bc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x6b8bd2` | **INT_ADD** | `(unique, 0x1000062f, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 240 | `0x6b8bd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 241 | `0x6b8bd2` | **FLOAT_ADD** | `(unique, 0x1000010f, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 242 | `0x6b8bd2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x6b8bdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000633, 4)` | Load value from memory address |
| 244 | `0x6b8bdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 245 | `0x6b8bdc` | **CAST** | `(unique, 0x10000633, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x6b8be3` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100004a1, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 247 | `0x6b8bec` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 248 | `0x6b8bef` | **INT_ADD** | `(unique, 0x10000637, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 249 | `0x6b8bef` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000637, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x6b8bf1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004a1, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x6b8bf4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 252 | `0x6b8bfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 253 | `0x6b8bfa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x6b8c01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 255 | `0x6b8c01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x6b8c04` | **CBRANCH** | `` | `(ram, 0x6b8c0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x6b8c06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004a1, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x6b8c0a` | **CBRANCH** | `` | `(ram, 0x6b8c15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x6b8c10` | **INT_ADD** | `(unique, 0x1000063b, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 260 | `0x6b8c10` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x6b8c10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x6b8c13` | **BRANCH** | `` | `(ram, 0x6b8c1c, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x6b8c19` | **INT_ADD** | `(unique, 0x1000063f, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 264 | `0x6b8c19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x6b8c19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x6b8c1c` | **INT_ADD** | `(unique, 0x10000643, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 267 | `0x6b8c1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 268 | `0x6b8c1c` | **MULTIEQUAL** | `(unique, 0x1000011d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6b8c1c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000643, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x6b8c22` | **INT_ADD** | `(unique, 0x10000647, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 271 | `0x6b8c22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 272 | `0x6b8c22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000647, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x6b8c2c` | **INT_ADD** | `(unique, 0x1000064b, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 274 | `0x6b8c2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 275 | `0x6b8c2c` | **FLOAT_SUB** | `(unique, 0x10000145, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 276 | `0x6b8c2c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000064b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x6b8c36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000064f, 4)` | Load value from memory address |
| 278 | `0x6b8c36` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 279 | `0x6b8c36` | **CAST** | `(unique, 0x1000064f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x6b8c3b` | **FLOAT_MULT** | `(unique, 0x10000129, 4)` | `(unique, 0x1000011d, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 281 | `0x6b8c41` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 282 | `0x6b8c41` | **INT_ADD** | `(unique, 0x10000653, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 283 | `0x6b8c41` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000653, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x6b8c45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 285 | `0x6b8c4b` | **FLOAT_SUB** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000145, 4), (unique, 0x10000129, 4)` | Floating-point subtraction |
| | | | | | |
| 286 | `0x6b8c4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 287 | `0x6b8c4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x6b8c50` | **FLOAT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x1000012d, 4), (unique, 0x1000010f, 4)` | Floating-point addition |
| | | | | | |
| 289 | `0x6b8c5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 290 | `0x6b8c5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x6b8c5f` | **INT_ADD** | `(unique, 0x10000657, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 292 | `0x6b8c5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 293 | `0x6b8c5f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000657, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x6b8c65` | **INT_ADD** | `(unique, 0x1000065b, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 295 | `0x6b8c65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 296 | `0x6b8c65` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000065b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x6b8c6b` | **INT_ADD** | `(unique, 0x1000065f, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 298 | `0x6b8c6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x6b8c6b` | **FLOAT_SUB** | `(unique, 0x1000015d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 300 | `0x6b8c6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000065f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x6b8c75` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x770, 4)` | Integer addition |
| 302 | `0x6b8c75` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 303 | `0x6b8c75` | **INT_ADD** | `(unique, 0x10000663, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 304 | `0x6b8c75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100001...` | Store value to memory address |
| 305 | `0x6b8c75` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000663, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x6b8c7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000667, 4)` | Load value from memory address |
| 307 | `0x6b8c7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 308 | `0x6b8c7c` | **CAST** | `(unique, 0x10000667, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x6b8c7f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 310 | `0x6b8c7f` | **INT_ADD** | `(unique, 0x1000066b, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 311 | `0x6b8c7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 312 | `0x6b8c7f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000066b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x6b8c83` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 314 | `0x6b8c85` | **INT_ADD** | `(unique, 0x1000066f, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 315 | `0x6b8c85` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x6b8c85` | **FLOAT_SUB** | `(unique, 0x10000169, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 317 | `0x6b8c85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x6b8c88` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x100004a1, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 319 | `0x6b8c91` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x780, 4)` | Integer addition |
| 320 | `0x6b8c91` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 321 | `0x6b8c91` | **INT_ADD** | `(unique, 0x10000673, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 322 | `0x6b8c91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100001...` | Store value to memory address |
| 323 | `0x6b8c91` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000673, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x6b8c98` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 2), (const, 0x4, 2)` | Signed integer less-than (<) |
| 325 | `0x6b8c98` | **CBRANCH** | `` | `(ram, 0x6b8a10, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x6b8ca2` | **BOOL_NEGATE** | `(register, 0x206, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 327 | `0x6b8ca4` | **CBRANCH** | `` | `(ram, 0x6b8cf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x6b8ca6` | **INT_ADD** | `(unique, 0x10000677, 4)` | `(register, 0x4, 4), (const, 0x5a8, 4)` | Integer addition |
| 329 | `0x6b8ca6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 330 | `0x6b8ca6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000677, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x6b8cac` | **INT_ADD** | `(unique, 0x1000067b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 332 | `0x6b8cac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x6b8caf` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x6b8cb4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 335 | `0x6b8cb4` | **COPY** | `(unique, 0x10000583, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 336 | `0x6b8cb4` | **COPY** | `(unique, 0x1000059b, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x6b8cb8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 338 | `0x6b8cb8` | **CBRANCH** | `` | `(ram, 0x6b8cba, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 339 | `0x6b8cb8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 340 | `0x6b8cb8` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 341 | `0x6b8cb8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 342 | `0x6b8cb8` | **BRANCH** | `` | `(ram, 0x6b8cb8, 1)` | Unconditional jump to target address |
| 343 | `0x6b8cb8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x6b8cb8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000583, 4), (unique, 0x10000587, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x6b8cb8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000059b, 4), (unique, 0x1000059f, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x6b8cb8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6b8cb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x6b8cb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6b8cb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x6b8cb8` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 351 | `0x6b8cb8` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 352 | `0x6b8cb8` | **COPY** | `(unique, 0x10000587, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 353 | `0x6b8cb8` | **COPY** | `(unique, 0x1000059f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x6b8cba` | **INT_ADD** | `(unique, 0x1000067f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 355 | `0x6b8cba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x6b8cba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x6b8cbd` | **INT_EQUAL** | `(unique, 0x10000488, 1)` | `(unique, 0x10000484, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 358 | `0x6b8cc1` | **CBRANCH** | `` | `(ram, 0x6b8ce1, 1), (unique, 0x10000488, 1)` | Conditional branch based on boolean condition |
| 359 | `0x6b8cc1` | **MULTIEQUAL** | `(unique, 0x10000484, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x6b8cc1` | **MULTIEQUAL** | `(unique, 0x10000489, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x6b8cc1` | **MULTIEQUAL** | `(unique, 0x1000048d, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 362 | `0x6b8cc5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000484, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 363 | `0x6b8cc9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 364 | `0x6b8cce` | **CALL** | `` | `(ram, 0x7f25a0, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 365 | `0x6b8cce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000489, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6b8cce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000048d, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 367 | `0x6b8cd3` | **INT_ADD** | `(unique, 0x10000683, 4)` | `(unique, 0x10000484, 4), (const, 0x4, 4)` | Integer addition |
| 368 | `0x6b8cd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x6b8cd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000683, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x6b8cd9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 371 | `0x6b8cdb` | **CBRANCH** | `` | `(ram, 0x6b8ce1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x6b8ce1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000489, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x6b8ce1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000048d, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 374 | `0x6b8ce9` | **INT_ADD** | `(unique, 0x10000687, 4)` | `(register, 0x4, 4), (const, 0x79c, 4)` | Integer addition |
| 375 | `0x6b8ce9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 376 | `0x6b8ce9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000687, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x6b8cef` | **INT_ADD** | `(unique, 0x1000068b, 4)` | `(register, 0x4, 4), (const, 0x7a0, 4)` | Integer addition |
| 378 | `0x6b8cef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 379 | `0x6b8cef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000068b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x6b8cf5` | **INT_ADD** | `(unique, 0x1000068f, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 381 | `0x6b8cf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 382 | `0x6b8cf5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000068f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x6b8cfb` | **INT_ADD** | `(unique, 0x10000693, 4)` | `(unique, 0x17200, 4), (const, 0xac, 4)` | Integer addition |
| 384 | `0x6b8cfb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 385 | `0x6b8cfb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000693, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x6b8d05` | **FLOAT_MULT** | `(unique, 0x10000197, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 387 | `0x6b8d0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000697, 4)` | Load value from memory address |
| 388 | `0x6b8d0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 389 | `0x6b8d0f` | **CAST** | `(unique, 0x10000697, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x6b8d12` | **FLOAT_DIV** | `(unique, 0x1000019b, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000197, 4)` | Floating-point division |
| | | | | | |
| 391 | `0x6b8d18` | **FLOAT_SUB** | `(unique, 0x1000019f, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000019b, 4)` | Floating-point subtraction |
| | | | | | |
| 392 | `0x6b8d1e` | **INT_ADD** | `(unique, 0x1000069b, 4)` | `(register, 0x4, 4), (const, 0x770, 4)` | Integer addition |
| 393 | `0x6b8d1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 394 | `0x6b8d1e` | **FLOAT_MULT** | `(unique, 0x100001a3, 4)` | `(unique, 0x1000019f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 395 | `0x6b8d1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000069b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x6b8d24` | **INT_ADD** | `(unique, 0x1000069f, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 397 | `0x6b8d24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x6b8d24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x6b8d27` | **FLOAT_MULT** | `(unique, 0x100001bb, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 400 | `0x6b8d2d` | **INT_ADD** | `(unique, 0x100006a3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 401 | `0x6b8d2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x6b8d2d` | **FLOAT_SUB** | `(unique, 0x100001b3, 4)` | `(unique, 0x100001bb, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 403 | `0x6b8d2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x6b8d30` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 405 | `0x6b8d32` | **FLOAT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x100001b3, 4), (unique, 0x100001a3, 4)` | Floating-point addition |
| | | | | | |
| 406 | `0x6b8d34` | **INT_ADD** | `(unique, 0x100006a7, 4)` | `(register, 0x4, 4), (const, 0x790, 4)` | Integer addition |
| 407 | `0x6b8d34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 408 | `0x6b8d34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x6b8d40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 410 | `0x6b8d40` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 411 | `0x6b8d43` | **CBRANCH** | `` | `(ram, 0x6b8d4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x6b8d45` | **INT_ADD** | `(unique, 0x100006af, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 413 | `0x6b8d45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x6b8d45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x6b8d48` | **BRANCH** | `` | `(ram, 0x6b8d4d, 1)` | Unconditional jump to target address |
| | | | | | |
| 416 | `0x6b8d4a` | **INT_ADD** | `(unique, 0x100006ab, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 417 | `0x6b8d4a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x6b8d4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x6b8d4d` | **MULTIEQUAL** | `(unique, 0x100001db, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x6b8d4d` | **FLOAT_MULT** | `(unique, 0x100001df, 4)` | `(unique, 0x100001db, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 421 | `0x6b8d53` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 422 | `0x6b8d56` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 423 | `0x6b8d5b` | **INT_ADD** | `(unique, 0x100006b3, 4)` | `(register, 0x4, 4), (const, 0x790, 4)` | Integer addition |
| 424 | `0x6b8d5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 425 | `0x6b8d5b` | **FLOAT_SUB** | `(unique, 0x100001e3, 4)` | `(unique, 0x100001df, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 426 | `0x6b8d5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x6b8d61` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x760, 4)` | Integer addition |
| 428 | `0x6b8d61` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 429 | `0x6b8d61` | **INT_ADD** | `(unique, 0x100006b7, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 430 | `0x6b8d61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100001...` | Store value to memory address |
| 431 | `0x6b8d61` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100006b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x6b8d68` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 2), (const, 0x2, 2)` | Signed integer less-than (<) |
| 433 | `0x6b8d68` | **CBRANCH** | `` | `(ram, 0x6b8d40, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x6b8d6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006bb, 4)` | Load value from memory address |
| 435 | `0x6b8d6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 436 | `0x6b8d6a` | **CAST** | `(unique, 0x100006bb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x6b8d6d` | **INT_ADD** | `(unique, 0x100006bf, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 438 | `0x6b8d6d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x6b8d6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x6b8d74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 441 | `0x6b8d74` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 442 | `0x6b8d74` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 443 | `0x6b8d7c` | **CBRANCH** | `` | `(ram, 0x6b8d84, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x6b8d7e` | **INT_ADD** | `(unique, 0x100006c3, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 445 | `0x6b8d7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x6b8d7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x6b8d81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 448 | `0x6b8d81` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x6b8d84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x6b8d84` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 451 | `0x6b8d87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 452 | `0x6b8d87` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x6b8d8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 454 | `0x6b8d8e` | **FLOAT_MULT** | `(unique, 0x100003a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 455 | `0x6b8d92` | **FLOAT_MULT** | `(unique, 0x100003b5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 456 | `0x6b8d94` | **FLOAT_ADD** | `(unique, 0x10000399, 4)` | `(unique, 0x100003b5, 4), (unique, 0x100003a1, 4)` | Floating-point addition |
| | | | | | |
| 457 | `0x6b8d98` | **FLOAT_MULT** | `(unique, 0x1000021d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 458 | `0x6b8d9a` | **FLOAT_ADD** | `(unique, 0x10000221, 4)` | `(unique, 0x1000021d, 4), (unique, 0x10000399, 4)` | Floating-point addition |
| | | | | | |
| 459 | `0x6b8d9c` | **FLOAT_SQRT** | `(unique, 0x10000229, 4)` | `(unique, 0x10000221, 4)` | Floating-point square root |
| | | | | | |
| 460 | `0x6b8da4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 461 | `0x6b8da4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 462 | `0x6b8da7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 463 | `0x6b8da7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 464 | `0x6b8daa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 465 | `0x6b8daa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 466 | `0x6b8daf` | **FLOAT_MULT** | `(unique, 0x10000339, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 467 | `0x6b8db3` | **FLOAT_MULT** | `(unique, 0x1000034d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 468 | `0x6b8db5` | **FLOAT_ADD** | `(unique, 0x10000331, 4)` | `(unique, 0x1000034d, 4), (unique, 0x10000339, 4)` | Floating-point addition |
| | | | | | |
| 469 | `0x6b8db9` | **FLOAT_MULT** | `(unique, 0x10000369, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 470 | `0x6b8dbb` | **FLOAT_ADD** | `(unique, 0x10000325, 4)` | `(unique, 0x10000369, 4), (unique, 0x10000331, 4)` | Floating-point addition |
| | | | | | |
| 471 | `0x6b8dbd` | **FLOAT_SQRT** | `(unique, 0x1000031d, 4)` | `(unique, 0x10000325, 4)` | Floating-point square root |
| | | | | | |
| 472 | `0x6b8dcb` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000229, 4), (unique, 0x1000031d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 473 | `0x6b8dce` | **CBRANCH** | `` | `(ram, 0x6b8df3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 474 | `0x6b8dd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 475 | `0x6b8dd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 476 | `0x6b8dd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 477 | `0x6b8dd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 478 | `0x6b8dd8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x6b8dd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 480 | `0x6b8ddd` | **FLOAT_MULT** | `(unique, 0x100002ad, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 481 | `0x6b8de1` | **FLOAT_MULT** | `(unique, 0x100002c1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 482 | `0x6b8de3` | **FLOAT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x100002c1, 4), (unique, 0x100002ad, 4)` | Floating-point addition |
| | | | | | |
| 483 | `0x6b8de7` | **FLOAT_MULT** | `(unique, 0x100002dd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 484 | `0x6b8de9` | **FLOAT_ADD** | `(unique, 0x10000299, 4)` | `(unique, 0x100002dd, 4), (unique, 0x100002a5, 4)` | Floating-point addition |
| | | | | | |
| 485 | `0x6b8deb` | **FLOAT_SQRT** | `(unique, 0x10000291, 4)` | `(unique, 0x10000299, 4)` | Floating-point square root |
| | | | | | |
| 486 | `0x6b8df3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 487 | `0x6b8df3` | **MULTIEQUAL** | `(unique, 0x10000279, 4)` | `(unique, 0x10000229, 4), (unique, 0x10000291, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x6b8df3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 489 | `0x6b8df8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000279, 4)` | Floating-point less-than |
| | | | | | |
| 490 | `0x6b8dfb` | **CBRANCH** | `` | `(ram, 0x6b8e02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x6b8dfd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 492 | `0x6b8dfd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 493 | `0x6b8e00` | **BRANCH** | `` | `(ram, 0x6b8e04, 1)` | Unconditional jump to target address |
| | | | | | |
| 494 | `0x6b8e04` | **INT_ADD** | `(unique, 0x100006c7, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 495 | `0x6b8e04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 496 | `0x6b8e04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x6b8e0a` | **INT_ADD** | `(unique, 0x100006cb, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 498 | `0x6b8e0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 499 | `0x6b8e0a` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x40000000, 4)` | Bitwise AND |
| 500 | `0x6b8e0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 501 | `0x6b8e0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x6b8e14` | **CBRANCH** | `` | `(ram, 0x6b8ea5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x6b8e20` | **CBRANCH** | `` | `(ram, 0x6b8ea5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 504 | `0x6b8e2c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 505 | `0x6b8e2e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 506 | `0x6b8e31` | **INT_ADD** | `(unique, 0x100006cf, 4)` | `(register, 0x4, 4), (const, 0x790, 4)` | Integer addition |
| 507 | `0x6b8e31` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 508 | `0x6b8e31` | **FLOAT_SUB** | `(unique, 0x100003e1, 4)` | `(const, 0x3e800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 509 | `0x6b8e31` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x6b8e3b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 511 | `0x6b8e3b` | **CBRANCH** | `` | `(ram, 0x6b8ea5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 512 | `0x6b8e3d` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x6b8e40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006d3, 4)` | Load value from memory address |
| 514 | `0x6b8e40` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x6b8e40` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x6b8e40` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 517 | `0x6b8e40` | **CAST** | `(unique, 0x100006d3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x6b8e43` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 519 | `0x6b8e43` | **INT_ADD** | `(unique, 0x100006d7, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 520 | `0x6b8e43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 521 | `0x6b8e43` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x6b8e47` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 523 | `0x6b8e4a` | **INT_ADD** | `(unique, 0x100006db, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 524 | `0x6b8e4a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 525 | `0x6b8e4a` | **FLOAT_SUB** | `(unique, 0x100003ef, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 526 | `0x6b8e4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x6b8e4d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003ef, 4), (unique, 0x100003e1, 4)` | Floating-point less-than |
| | | | | | |
| 528 | `0x6b8e56` | **CBRANCH** | `` | `(ram, 0x6b8e9a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 529 | `0x6b8e58` | **INT_ADD** | `(unique, 0x100006df, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 530 | `0x6b8e58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 531 | `0x6b8e58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x6b8e63` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3ecccccd, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 533 | `0x6b8e66` | **CBRANCH** | `` | `(ram, 0x6b8e89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x6b8e68` | **INT_ADD** | `(unique, 0x100006e3, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 535 | `0x6b8e68` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x6b8e68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x6b8e6b` | **FLOAT_SUB** | `(unique, 0x1000040b, 4)` | `(unique, 0xa900, 4), (unique, 0x100003e1, 4)` | Floating-point subtraction |
| | | | | | |
| 538 | `0x6b8e79` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000040b, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than |
| | | | | | |
| 539 | `0x6b8e7c` | **CBRANCH** | `` | `(ram, 0x6b8e86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 540 | `0x6b8e80` | **COPY** | `(unique, 0x1000041b, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 541 | `0x6b8e86` | **INT_ADD** | `(unique, 0x100006e7, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 542 | `0x6b8e86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 543 | `0x6b8e86` | **MULTIEQUAL** | `(unique, 0x10000417, 4)` | `(unique, 0x1000040b, 4), (unique, 0x1000041b, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x6b8e86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x6b8e89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006eb, 4)` | Load value from memory address |
| 546 | `0x6b8e89` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 547 | `0x6b8e89` | **CAST** | `(unique, 0x100006eb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x6b8e90` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 549 | `0x6b8e90` | **INT_ADD** | `(unique, 0x100006ef, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 550 | `0x6b8e90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 551 | `0x6b8e90` | **FLOAT_ADD** | `(unique, 0x1000042f, 4)` | `(unique, 0x100003e1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 552 | `0x6b8e90` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x6b8e94` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 554 | `0x6b8e97` | **INT_ADD** | `(unique, 0x100006f3, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 555 | `0x6b8e97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 556 | `0x6b8e97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x6b8e9a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 558 | `0x6b8e9a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 559 | `0x6b8e9d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 560 | `0x6b8e9e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 561 | `0x6b8ea3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 562 | `0x6b8ea3` | **CBRANCH** | `` | `(ram, 0x6b8e40, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 563 | `0x6b8eac` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
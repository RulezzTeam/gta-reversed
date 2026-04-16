# P-code Listing: `FUN_005dbf20`

> **Function:** `FUN_005dbf20` | **Entry:** `0x5dbf20` | **Total ops:** 177

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_005a3f20` | `0x5a3f20` | — | [method.md](../FUN_005a3f20_0x5a3f20/method.md) | No |
| `FUN_005db6d0` | `0x5db6d0` | — | [method.md](../FUN_005db6d0_0x5db6d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dbf2b` | **CALL** | `` | `(ram, 0x535300, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5dbf3e` | **INT_SLESSEQUAL** | `(unique, 0x10000659, 1)` | `(unique, 0x1000065e, 4), (stack, 0x14, 4)` | Signed integer less-than-or-equal (<=) |
| 2 | `0x5dbf3e` | **CBRANCH** | `` | `(ram, 0x5dc20a, 1), (unique, 0x10000659, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5dbf3e` | **MULTIEQUAL** | `(unique, 0x1000065a, 4)` | `(stack, 0x10, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x5dbf3e` | **CAST** | `(unique, 0x1000065e, 4)` | `(unique, 0x1000065a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5dbf50` | **INT_ADD** | `(unique, 0x10000662, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x5dbf50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5dbf50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000662, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5dbf53` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000065a, 4), (const, 0x4, 4)` | Integer multiplication |
| 9 | `0x5dbf53` | **INT_ADD** | `(unique, 0x10000666, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 10 | `0x5dbf53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 11 | `0x5dbf53` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000666, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5dbf56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x5dbf58` | **CBRANCH** | `` | `(ram, 0x5dbf78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5dbf5a` | **INT_ADD** | `(unique, 0x1000066a, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 15 | `0x5dbf5a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5dbf5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5dbf5d` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 18 | `0x5dbf5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x5dbf5f` | **CBRANCH** | `` | `(ram, 0x5dbf78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5dbf61` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 21 | `0x5dbf61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x5dbf63` | **CBRANCH** | `` | `(ram, 0x5dbf78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5dbf6b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5a3f20, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 24 | `0x5dbf70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x5dbf72` | **CBRANCH** | `` | `(ram, 0x5dbf78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5dbf74` | **INT_ADD** | `(unique, 0x1000066e, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 27 | `0x5dbf74` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5dbf74` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 29 | `0x5dbf74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 30 | `0x5dbf74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5dbf7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0xfafafafa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x5dbf84` | **CBRANCH** | `` | `(ram, 0x5dbf93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5dbf88` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000065a, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x5dbf8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x5dbf8d` | **CBRANCH** | `` | `(ram, 0x5dc1f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5dbf93` | **INT_ADD** | `(unique, 0x10000672, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x5dbf93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x5dbf93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000672, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5dbf96` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000065a, 4), (const, 0x4, 4)` | Integer multiplication |
| 40 | `0x5dbf96` | **INT_ADD** | `(unique, 0x10000676, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 41 | `0x5dbf96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 42 | `0x5dbf96` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000676, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5dbf99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x5dbf9b` | **CBRANCH** | `` | `(ram, 0x5dc1f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5dbfa1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x5dbfa4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 47 | `0x5dbfa4` | **FLOAT_SUB** | `(unique, 0x1000003f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 48 | `0x5dbfa6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x5dbfa6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x5dbfa9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x5dbfa9` | **FLOAT_SUB** | `(unique, 0x1000022f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 52 | `0x5dbfa9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x5dbfac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x5dbfac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x5dbfaf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x5dbfaf` | **FLOAT_SUB** | `(unique, 0x10000307, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 57 | `0x5dbfaf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x5dbfb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x5dbfb5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x5dbfb5` | **FLOAT_SUB** | `(unique, 0x1000035b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 61 | `0x5dbfb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x5dbfbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x5dbfbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x5dbfbf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x5dbfbf` | **FLOAT_SUB** | `(unique, 0x10000367, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 66 | `0x5dbfbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x5dbfc6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x5dbfc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x5dbfc9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x5dbfc9` | **FLOAT_SUB** | `(unique, 0x10000373, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 71 | `0x5dbfc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x5dbfd0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 73 | `0x5dbfd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x5dbfd3` | **FLOAT_SUB** | `(unique, 0x1000037f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 75 | `0x5dbfd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x5dbfda` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x5dbfda` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x5dbfdd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x5dbfdd` | **FLOAT_SUB** | `(unique, 0x1000038b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 80 | `0x5dbfdd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x5dbfe4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x5dbfe4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x5dbfe7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x5dbfe7` | **FLOAT_SUB** | `(unique, 0x10000397, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 85 | `0x5dbfe7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x5dbfee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 87 | `0x5dbff1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x5dbff1` | **FLOAT_SUB** | `(unique, 0x100003a3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 89 | `0x5dbff1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x5dbff8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x5dbff8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x5dbffb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x5dbffb` | **FLOAT_SUB** | `(unique, 0x100003af, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 94 | `0x5dbffb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x5dc002` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x5dc002` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x5dc005` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x5dc005` | **FLOAT_SUB** | `(unique, 0x100003bb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 99 | `0x5dc005` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x5dc010` | **FLOAT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x1000035b, 4), (unique, 0x1000003f, 4)` | Floating-point addition |
| | | | | | |
| 101 | `0x5dc016` | **FLOAT_ADD** | `(unique, 0x100001bb, 4)` | `(unique, 0x10000367, 4), (unique, 0x1000022f, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x5dc01c` | **FLOAT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x10000373, 4), (unique, 0x10000307, 4)` | Floating-point addition |
| | | | | | |
| 103 | `0x5dc024` | **FLOAT_MULT** | `(unique, 0x10000347, 4)` | `(unique, 0x10000097, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x5dc02e` | **FLOAT_MULT** | `(unique, 0x100001d3, 4)` | `(unique, 0x100001bb, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x5dc03c` | **FLOAT_MULT** | `(unique, 0x100003c7, 4)` | `(unique, 0x100002af, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x5dc04a` | **FLOAT_ADD** | `(unique, 0x100003d3, 4)` | `(unique, 0x1000037f, 4), (unique, 0x1000035b, 4)` | Floating-point addition |
| | | | | | |
| 107 | `0x5dc052` | **FLOAT_ADD** | `(unique, 0x100003f7, 4)` | `(unique, 0x1000038b, 4), (unique, 0x10000367, 4)` | Floating-point addition |
| | | | | | |
| 108 | `0x5dc05a` | **FLOAT_ADD** | `(unique, 0x1000041f, 4)` | `(unique, 0x10000397, 4), (unique, 0x10000373, 4)` | Floating-point addition |
| | | | | | |
| 109 | `0x5dc064` | **FLOAT_MULT** | `(unique, 0x100003e7, 4)` | `(unique, 0x100003d3, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x5dc06e` | **FLOAT_MULT** | `(unique, 0x1000040f, 4)` | `(unique, 0x100003f7, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x5dc07c` | **FLOAT_MULT** | `(unique, 0x1000042b, 4)` | `(unique, 0x1000041f, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x5dc08a` | **FLOAT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x1000037f, 4), (unique, 0x1000003f, 4)` | Floating-point addition |
| | | | | | |
| 113 | `0x5dc090` | **FLOAT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x1000038b, 4), (unique, 0x1000022f, 4)` | Floating-point addition |
| | | | | | |
| 114 | `0x5dc096` | **FLOAT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x10000397, 4), (unique, 0x10000307, 4)` | Floating-point addition |
| | | | | | |
| 115 | `0x5dc09e` | **FLOAT_MULT** | `(unique, 0x1000032b, 4)` | `(unique, 0x100000db, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x5dc0a8` | **FLOAT_MULT** | `(unique, 0x1000016f, 4)` | `(unique, 0x10000157, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x5dc0b6` | **FLOAT_MULT** | `(unique, 0x10000437, 4)` | `(unique, 0x10000267, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 118 | `0x5dc0c2` | **FLOAT_MULT** | `(unique, 0x10000243, 4)` | `(unique, 0x10000307, 4), (unique, 0x10000307, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x5dc0c6` | **FLOAT_MULT** | `(unique, 0x10000107, 4)` | `(unique, 0x1000003f, 4), (unique, 0x1000003f, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x5dc0c8` | **FLOAT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x10000107, 4), (unique, 0x10000243, 4)` | Floating-point addition |
| | | | | | |
| 121 | `0x5dc0cc` | **FLOAT_MULT** | `(unique, 0x10000123, 4)` | `(unique, 0x1000022f, 4), (unique, 0x1000022f, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x5dc0ce` | **FLOAT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x10000123, 4), (unique, 0x1000010b, 4)` | Floating-point addition |
| | | | | | |
| 123 | `0x5dc0d0` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x461c4000, 4), (unique, 0x10000117, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 124 | `0x5dc0e1` | **CBRANCH** | `` | `(ram, 0x5dc1f8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x5dc0eb` | **FLOAT_MULT** | `(unique, 0x1000044b, 4)` | `(unique, 0x10000373, 4), (unique, 0x10000373, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x5dc0f3` | **FLOAT_MULT** | `(unique, 0x10000477, 4)` | `(unique, 0x10000367, 4), (unique, 0x10000367, 4)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x5dc0f7` | **FLOAT_ADD** | `(unique, 0x10000453, 4)` | `(unique, 0x10000477, 4), (unique, 0x1000044b, 4)` | Floating-point addition |
| | | | | | |
| 128 | `0x5dc0fd` | **FLOAT_MULT** | `(unique, 0x1000046b, 4)` | `(unique, 0x1000035b, 4), (unique, 0x1000035b, 4)` | Floating-point multiplication |
| | | | | | |
| 129 | `0x5dc101` | **FLOAT_ADD** | `(unique, 0x1000045f, 4)` | `(unique, 0x1000046b, 4), (unique, 0x10000453, 4)` | Floating-point addition |
| | | | | | |
| 130 | `0x5dc103` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x461c4000, 4), (unique, 0x1000045f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 131 | `0x5dc10e` | **CBRANCH** | `` | `(ram, 0x5dc1f8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x5dc118` | **FLOAT_MULT** | `(unique, 0x10000493, 4)` | `(unique, 0x10000397, 4), (unique, 0x10000397, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x5dc120` | **FLOAT_MULT** | `(unique, 0x100004bf, 4)` | `(unique, 0x1000038b, 4), (unique, 0x1000038b, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x5dc124` | **FLOAT_ADD** | `(unique, 0x1000049b, 4)` | `(unique, 0x100004bf, 4), (unique, 0x10000493, 4)` | Floating-point addition |
| | | | | | |
| 135 | `0x5dc12a` | **FLOAT_MULT** | `(unique, 0x100004b3, 4)` | `(unique, 0x1000037f, 4), (unique, 0x1000037f, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x5dc12e` | **FLOAT_ADD** | `(unique, 0x100004a7, 4)` | `(unique, 0x100004b3, 4), (unique, 0x1000049b, 4)` | Floating-point addition |
| | | | | | |
| 137 | `0x5dc130` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x461c4000, 4), (unique, 0x100004a7, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 138 | `0x5dc13b` | **CBRANCH** | `` | `(ram, 0x5dc1f8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x5dc145` | **FLOAT_MULT** | `(unique, 0x100004db, 4)` | `(unique, 0x100003bb, 4), (unique, 0x100003bb, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x5dc14d` | **FLOAT_MULT** | `(unique, 0x10000507, 4)` | `(unique, 0x100003af, 4), (unique, 0x100003af, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x5dc151` | **FLOAT_ADD** | `(unique, 0x100004e3, 4)` | `(unique, 0x10000507, 4), (unique, 0x100004db, 4)` | Floating-point addition |
| | | | | | |
| 142 | `0x5dc157` | **FLOAT_MULT** | `(unique, 0x100004fb, 4)` | `(unique, 0x100003a3, 4), (unique, 0x100003a3, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x5dc15b` | **FLOAT_ADD** | `(unique, 0x100004ef, 4)` | `(unique, 0x100004fb, 4), (unique, 0x100004e3, 4)` | Floating-point addition |
| | | | | | |
| 144 | `0x5dc15d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x461c4000, 4), (unique, 0x100004ef, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 145 | `0x5dc168` | **CBRANCH** | `` | `(ram, 0x5dc1f8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x5dc172` | **FLOAT_MULT** | `(unique, 0x10000523, 4)` | `(unique, 0x100003c7, 4), (unique, 0x100003c7, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x5dc17a` | **FLOAT_MULT** | `(unique, 0x1000054f, 4)` | `(unique, 0x100001d3, 4), (unique, 0x100001d3, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x5dc17e` | **FLOAT_ADD** | `(unique, 0x1000052b, 4)` | `(unique, 0x1000054f, 4), (unique, 0x10000523, 4)` | Floating-point addition |
| | | | | | |
| 149 | `0x5dc184` | **FLOAT_MULT** | `(unique, 0x10000543, 4)` | `(unique, 0x10000347, 4), (unique, 0x10000347, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x5dc188` | **FLOAT_ADD** | `(unique, 0x10000537, 4)` | `(unique, 0x10000543, 4), (unique, 0x1000052b, 4)` | Floating-point addition |
| | | | | | |
| 151 | `0x5dc18a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x461c4000, 4), (unique, 0x10000537, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 152 | `0x5dc195` | **CBRANCH** | `` | `(ram, 0x5dc1f8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x5dc19b` | **FLOAT_MULT** | `(unique, 0x1000056b, 4)` | `(unique, 0x1000042b, 4), (unique, 0x1000042b, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x5dc1a3` | **FLOAT_MULT** | `(unique, 0x10000597, 4)` | `(unique, 0x1000040f, 4), (unique, 0x1000040f, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x5dc1a7` | **FLOAT_ADD** | `(unique, 0x10000573, 4)` | `(unique, 0x10000597, 4), (unique, 0x1000056b, 4)` | Floating-point addition |
| | | | | | |
| 156 | `0x5dc1ad` | **FLOAT_MULT** | `(unique, 0x1000058b, 4)` | `(unique, 0x100003e7, 4), (unique, 0x100003e7, 4)` | Floating-point multiplication |
| | | | | | |
| 157 | `0x5dc1b1` | **FLOAT_ADD** | `(unique, 0x1000057f, 4)` | `(unique, 0x1000058b, 4), (unique, 0x10000573, 4)` | Floating-point addition |
| | | | | | |
| 158 | `0x5dc1b3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x461c4000, 4), (unique, 0x1000057f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 159 | `0x5dc1be` | **CBRANCH** | `` | `(ram, 0x5dc1f8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x5dc1c4` | **FLOAT_MULT** | `(unique, 0x100005b3, 4)` | `(unique, 0x10000437, 4), (unique, 0x10000437, 4)` | Floating-point multiplication |
| | | | | | |
| 161 | `0x5dc1cc` | **FLOAT_MULT** | `(unique, 0x100005df, 4)` | `(unique, 0x1000016f, 4), (unique, 0x1000016f, 4)` | Floating-point multiplication |
| | | | | | |
| 162 | `0x5dc1d0` | **FLOAT_ADD** | `(unique, 0x100005bb, 4)` | `(unique, 0x100005df, 4), (unique, 0x100005b3, 4)` | Floating-point addition |
| | | | | | |
| 163 | `0x5dc1d6` | **FLOAT_MULT** | `(unique, 0x100005d3, 4)` | `(unique, 0x1000032b, 4), (unique, 0x1000032b, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x5dc1da` | **FLOAT_ADD** | `(unique, 0x100005c7, 4)` | `(unique, 0x100005d3, 4), (unique, 0x100005bb, 4)` | Floating-point addition |
| | | | | | |
| 165 | `0x5dc1dc` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x461c4000, 4), (unique, 0x100005c7, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 166 | `0x5dc1e7` | **CBRANCH** | `` | `(ram, 0x5dc1f8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x5dc1e9` | **CALL** | `` | `(ram, 0x5db6d0, 8)` | Direct function call |
| | | | | | |
| 168 | `0x5dc1ee` | **INT_ADD** | `(unique, 0x1000067a, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 169 | `0x5dc1ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x5dc1ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x5dc1f1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000065a, 4), (const, 0x4, 4)` | Integer multiplication |
| 172 | `0x5dc1f1` | **INT_ADD** | `(unique, 0x1000067e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 173 | `0x5dc1f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 174 | `0x5dc1f1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000067e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x5dc1ff` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000065a, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 176 | `0x5dc20f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |
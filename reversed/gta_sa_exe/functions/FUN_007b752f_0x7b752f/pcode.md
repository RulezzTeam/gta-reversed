# P-code Listing: `FUN_007b752f`

> **Function:** `FUN_007b752f` | **Entry:** `0x7b752f` | **Total ops:** 85

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xa4, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 * | undefined8 | — |
| float * | float | — |
| undefined1[16] | undefined1[16 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b753b` | **LOAD** | `(unique, 0x10000038, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 1 | `0x7b753b` | **LOAD** | `(unique, 0x1000003c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000040, 4)` | Load value from memory address |
| 2 | `0x7b753b` | **LOAD** | `(unique, 0x10000044, 4)` | `(const, 0x1a1, 4), (unique, 0x10000048, 4)` | Load value from memory address |
| 3 | `0x7b753b` | **LOAD** | `(unique, 0x1000004c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000050, 4)` | Load value from memory address |
| 4 | `0x7b753b` | **PTRADD** | `(unique, 0x10000040, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7b753b` | **PTRADD** | `(unique, 0x10000048, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7b753b` | **PTRADD** | `(unique, 0x10000050, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x7b7541` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007c, 4)` | Load value from memory address |
| 8 | `0x7b7541` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7b7541` | **CAST** | `(unique, 0x1000007c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7b7549` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x7b754c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000080, 4)` | Load value from memory address |
| 12 | `0x7b754c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7b754c` | **CAST** | `(unique, 0x10000080, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7b7558` | **SUBPIECE** | `(register, 0x1248, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 15 | `0x7b7558` | **SUBPIECE** | `(register, 0x124c, 4)` | `(unique, 0x1000006c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0x7b7558` | **INT_RIGHT** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000084, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x7b7558` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7b755f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x7b7562` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(unique, 0xa300, 4), (unique, 0x10000044, 4)` | Floating-point multiplication |
| 20 | `0x7b7562` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(unique, 0x1000004c, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 21 | `0x7b7562` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x1248, 4), (unique, 0x10000038, 4)` | Floating-point multiplication |
| 22 | `0x7b7562` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x124c, 4), (unique, 0x1000003c, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x7b7565` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0x10000044, 4), (unique, 0xa300, 4)` | Floating-point multiplication |
| 24 | `0x7b7565` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0x1000004c, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 25 | `0x7b7565` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0x10000038, 4), (register, 0x1288, 4)` | Floating-point multiplication |
| 26 | `0x7b7565` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(unique, 0x1000003c, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| 27 | `0x7b7565` | **SUBPIECE** | `(register, 0x1288, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 28 | `0x7b7565` | **SUBPIECE** | `(register, 0x128c, 4)` | `(unique, 0x10000074, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x7b7565` | **INT_RIGHT** | `(unique, 0x10000074, 8)` | `(unique, 0x1000008c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x7b7565` | **CAST** | `(unique, 0x1000008c, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7b756e` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 32 | `0x7b756e` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x7b7571` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1208, 4)` | Floating-point addition |
| 34 | `0x7b7571` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x120c, 4)` | Floating-point addition |
| 35 | `0x7b7571` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1388, 4)` | Floating-point addition |
| 36 | `0x7b7571` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x138c, 4)` | Floating-point addition |
| 37 | `0x7b7571` | **PIECE** | `(register, 0x1200, 8)` | `(register, 0x1204, 4), (register, 0x1200, 4)` | Concatenate two values into a larger one |
| 38 | `0x7b7571` | **PIECE** | `(register, 0x1200, 12)` | `(register, 0x1208, 4), (register, 0x1200, 8)` | Concatenate two values into a larger one |
| 39 | `0x7b7571` | **PIECE** | `(register, 0x1200, 16)` | `(register, 0x120c, 4), (register, 0x1200, 12)` | Concatenate two values into a larger one |
| | | | | | |
| 40 | `0x7b757c` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x7b7580` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x120c, 4)` | Floating-point addition |
| 42 | `0x7b7580` | **SUBPIECE** | `(register, 0x1204, 12)` | `(register, 0x1200, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x7b7580` | **PIECE** | `(register, 0x1200, 16)` | `(register, 0x1204, 12), (register, 0x1200, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 44 | `0x7b7588` | **FLOAT_SUB** | `(register, 0x1340, 4)` | `(register, 0x12c0, 4), (register, 0x1200, 4)` | Floating-point subtraction |
| | | | | | |
| 45 | `0x7b758c` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (unique, 0x1000004c, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x7b7590` | **FLOAT_EQUAL** | `(unique, 0x54800, 1)` | `(register, 0x1340, 4), (ram, 0xc97020, 4)` | Floating-point equality comparison |
| | | | | | |
| 47 | `0x7b7597` | **CBRANCH** | `` | `(ram, 0x7b75cf, 1), (unique, 0x54800, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x7b7599` | **CALLOTHER** | `(register, 0x1200, 16)` | `(const, 0xa4, 4), (register, 0x1200, 16), (unique, 0x1000...` | Special/user-defined call (intrinsic, syscall, ... |
| 49 | `0x7b7599` | **PIECE** | `(unique, 0x10000008, 8)` | `(unique, 0x1000000c, 4), (unique, 0x10000008, 4)` | Concatenate two values into a larger one |
| 50 | `0x7b7599` | **PIECE** | `(unique, 0x10000008, 12)` | `(unique, 0x10000010, 4), (unique, 0x10000008, 8)` | Concatenate two values into a larger one |
| 51 | `0x7b7599` | **PIECE** | `(unique, 0x10000008, 16)` | `(unique, 0x10000014, 4), (unique, 0x10000008, 12)` | Concatenate two values into a larger one |
| 52 | `0x7b7599` | **COPY** | `(unique, 0x10000014, 4)` | `(register, 0x12c4, 4)` | Direct copy/assignment of a value |
| 53 | `0x7b7599` | **COPY** | `(unique, 0x10000010, 4)` | `(register, 0x12c4, 4)` | Direct copy/assignment of a value |
| 54 | `0x7b7599` | **COPY** | `(unique, 0x1000000c, 4)` | `(register, 0x12cc, 4)` | Direct copy/assignment of a value |
| 55 | `0x7b7599` | **COPY** | `(unique, 0x10000008, 4)` | `(register, 0x1340, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7b759d` | **SUBPIECE** | `(register, 0x1200, 4)` | `(register, 0x1200, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 57 | `0x7b75a1` | **FLOAT_ADD** | `(register, 0x1380, 4)` | `(register, 0x1200, 4), (register, 0x1200, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x7b75a5` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x7b75a9` | **FLOAT_MULT** | `(register, 0x1340, 4)` | `(register, 0x1340, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x7b75ad` | **FLOAT_SUB** | `(register, 0x1380, 4)` | `(register, 0x1380, 4), (register, 0x1340, 4)` | Floating-point subtraction |
| | | | | | |
| 61 | `0x7b75b1` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x1380, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x7b75b9` | **FLOAT_SUB** | `(register, 0x1280, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Floating-point subtraction |
| 63 | `0x7b75b9` | **FLOAT_SUB** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x1248, 4)` | Floating-point subtraction |
| 64 | `0x7b75b9` | **FLOAT_SUB** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (register, 0x124c, 4)` | Floating-point subtraction |
| | | | | | |
| 65 | `0x7b75bc` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| 66 | `0x7b75bc` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x12c0, 4), (register, 0x1288, 4)` | Floating-point multiplication |
| 67 | `0x7b75bc` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x12c0, 4), (register, 0x128c, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x7b75c2` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(unique, 0xa300, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 69 | `0x7b75c2` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 70 | `0x7b75c2` | **FLOAT_ADD** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x12cc, 4)` | Floating-point addition |
| 71 | `0x7b75c2` | **PIECE** | `(register, 0x1248, 8)` | `(register, 0x124c, 4), (register, 0x1248, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 72 | `0x7b75c5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1248, 8)` | Store value to memory address |
| 73 | `0x7b75c5` | **INDIRECT** | `(ram, 0xc97020, 4)` | `(ram, 0xc97020, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x7b75c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000094, 4), (register, 0x...` | Store value to memory address |
| 75 | `0x7b75c8` | **INDIRECT** | `(ram, 0xc97020, 4)` | `(ram, 0xc97020, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7b75c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7b75c8` | **CAST** | `(unique, 0x10000094, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7b75cd` | **BRANCH** | `` | `(ram, 0x7b75d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x7b75cf` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x7b75d6` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 81 | `0x7b75d6` | **MULTIEQUAL** | `(ram, 0xc97020, 4)` | `(ram, 0xc97020, 4), (ram, 0xc97020, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7b75d6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x7b75da` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 84 | `0x7b75da` | **COPY** | `(ram, 0xc97020, 4)` | `(ram, 0xc97020, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **PIECE** | Concatenate two values into a larger one |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
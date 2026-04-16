# P-code Listing: `FUN_006c2b90`

> **Function:** `FUN_006c2b90` | **Entry:** `0x6c2b90` | **Total ops:** 347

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c2b9d` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1 | `0x6c2b9d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6c2b9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6c2ba0` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 4 | `0x6c2ba5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x6c2ba8` | **CBRANCH** | `` | `(ram, 0x6c2bbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6c2baa` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(stack, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 7 | `0x6c2baa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x6c2baa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 9 | `0x6c2baa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6c2bb1` | **CBRANCH** | `` | `(ram, 0x6c2bbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6c2bb3` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(unique, 0x10000429, 4), (const, 0xba, 4)` | Integer addition |
| 12 | `0x6c2bb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 13 | `0x6c2bb3` | **CAST** | `(unique, 0x10000429, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 14 | `0x6c2bb3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6c2bba` | **BRANCH** | `` | `(ram, 0x6c2bc2, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x6c2bbc` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(unique, 0x10000421, 4), (const, 0xba, 4)` | Integer addition |
| 17 | `0x6c2bbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x6c2bbc` | **CAST** | `(unique, 0x10000421, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 19 | `0x6c2bbc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6c2bc4` | **CALL** | `(unique, 0x10000431, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 21 | `0x6c2bc4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6c2bcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x6c2bcd` | **PTRADD** | `(unique, 0x10000435, 4)` | `(register, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6c2bcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6c2bd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 26 | `0x6c2bd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x6c2bd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x6c2bd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 29 | `0x6c2bd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x6c2bda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x6c2bda` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x6c2bdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 33 | `0x6c2bdd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x6c2be0` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x6c2be3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x6c2be5` | **PTRADD** | `(unique, 0x10000439, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6c2be5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000439, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x6c2bea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 39 | `0x6c2bec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x6c2bec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x6c2bef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 42 | `0x6c2bef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x6c2bf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x6c2bf2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x6c2bf5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 46 | `0x6c2bf5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x6c2bf8` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(unique, 0x1000043d, 4), (const, 0xba, 4)` | Integer addition |
| 48 | `0x6c2bf8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x6c2bf8` | **CAST** | `(unique, 0x1000043d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 50 | `0x6c2bf8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6c2c00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x6c2c02` | **CBRANCH** | `` | `(ram, 0x6c2d33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x6c2c08` | **INT_ADD** | `(unique, 0x10000471, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 54 | `0x6c2c08` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x6c2c08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6c2c23` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 57 | `0x6c2c2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x6c2c2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x6c2c2d` | **FLOAT_MULT** | `(unique, 0x1000002f, 4)` | `(unique, 0x100004a5, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 60 | `0x6c2c2d` | **CAST** | `(unique, 0x100004a5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x6c2c33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 62 | `0x6c2c33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x6c2c36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x6c2c36` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x6c2c3c` | **FLOAT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x100004a9, 4), (const, 0x3f547ae1, 4)` | Floating-point multiplication |
| 66 | `0x6c2c3c` | **CAST** | `(unique, 0x100004a9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x6c2c42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 68 | `0x6c2c42` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x6c2c48` | **BRANCH** | `` | `(ram, 0x6c2de1, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x6c2c4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x6c2c4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x6c2c50` | **FLOAT_MULT** | `(unique, 0x10000047, 4)` | `(unique, 0x100004b1, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 73 | `0x6c2c50` | **CAST** | `(unique, 0x100004b1, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6c2c56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 75 | `0x6c2c56` | **MULTIEQUAL** | `(unique, 0x1000004b, 4)` | `(unique, 0x1000005b, 4), (unique, 0x1000004f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x6c2c56` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x6c2c59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x6c2c59` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x6c2c5f` | **FLOAT_MULT** | `(unique, 0x1000006f, 4)` | `(unique, 0x100004b5, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 80 | `0x6c2c5f` | **CAST** | `(unique, 0x100004b5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x6c2c65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 82 | `0x6c2c65` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x6c2c6b` | **BRANCH** | `` | `(ram, 0x6c2de1, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x6c2c70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x6c2c70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x6c2c73` | **FLOAT_MULT** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000499, 4), (const, 0x3fa66666, 4)` | Floating-point multiplication |
| 87 | `0x6c2c73` | **CAST** | `(unique, 0x10000499, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6c2c79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 89 | `0x6c2c79` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x6c2c7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x6c2c7c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x6c2c82` | **FLOAT_MULT** | `(unique, 0x10000087, 4)` | `(unique, 0x1000049d, 4), (const, 0x3f51eb85, 4)` | Floating-point multiplication |
| 93 | `0x6c2c82` | **CAST** | `(unique, 0x1000049d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x6c2c88` | **BRANCH** | `` | `(ram, 0x6c2cd1, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x6c2c8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x6c2c8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x6c2c8d` | **FLOAT_MULT** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000048d, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| 98 | `0x6c2c8d` | **CAST** | `(unique, 0x1000048d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x6c2c93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 100 | `0x6c2c93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x6c2c96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x6c2c96` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x6c2c9c` | **FLOAT_MULT** | `(unique, 0x100000af, 4)` | `(unique, 0x10000491, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 104 | `0x6c2c9c` | **CAST** | `(unique, 0x10000491, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6c2ca2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 106 | `0x6c2ca2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x6c2ca8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x6c2ca8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x6c2cae` | **FLOAT_SUB** | `(unique, 0x100000bb, 4)` | `(unique, 0x10000495, 4), (const, 0x3e99999a, 4)` | Floating-point subtraction |
| 110 | `0x6c2cae` | **CAST** | `(unique, 0x10000495, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x6c2cb4` | **BRANCH** | `` | `(ram, 0x6c2ddb, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x6c2cb9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x6c2cb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x6c2cbc` | **FLOAT_MULT** | `(unique, 0x100000fb, 4)` | `(unique, 0x10000485, 4), (const, 0x3fa66666, 4)` | Floating-point multiplication |
| 115 | `0x6c2cbc` | **CAST** | `(unique, 0x10000485, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x6c2cc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 117 | `0x6c2cc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x6c2cc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x6c2cc5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x6c2ccb` | **FLOAT_MULT** | `(unique, 0x1000008f, 4)` | `(unique, 0x10000489, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 121 | `0x6c2ccb` | **CAST** | `(unique, 0x10000489, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x6c2cd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 123 | `0x6c2cd1` | **MULTIEQUAL** | `(unique, 0x1000008b, 4)` | `(unique, 0x1000008f, 4), (unique, 0x10000087, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x6c2cd1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x6c2cd7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x6c2cd7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x6c2cdd` | **FLOAT_SUB** | `(unique, 0x100000c3, 4)` | `(unique, 0x100004a1, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| 128 | `0x6c2cdd` | **CAST** | `(unique, 0x100004a1, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x6c2ce3` | **BRANCH** | `` | `(ram, 0x6c2ddb, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x6c2ce8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x6c2ce8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x6c2ceb` | **FLOAT_MULT** | `(unique, 0x1000004f, 4)` | `(unique, 0x10000481, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| 133 | `0x6c2ceb` | **CAST** | `(unique, 0x10000481, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x6c2cf1` | **BRANCH** | `` | `(ram, 0x6c2c56, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x6c2cf6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x6c2cf6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x6c2cf9` | **FLOAT_MULT** | `(unique, 0x10000107, 4)` | `(unique, 0x10000475, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 138 | `0x6c2cf9` | **CAST** | `(unique, 0x10000475, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x6c2cff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 140 | `0x6c2cff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x6c2d02` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 142 | `0x6c2d02` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x6c2d08` | **FLOAT_MULT** | `(unique, 0x10000113, 4)` | `(unique, 0x10000479, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 144 | `0x6c2d08` | **CAST** | `(unique, 0x10000479, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x6c2d0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 146 | `0x6c2d0e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x6c2d14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 148 | `0x6c2d14` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x6c2d1a` | **FLOAT_SUB** | `(unique, 0x100000cf, 4)` | `(unique, 0x1000047d, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| 150 | `0x6c2d1a` | **CAST** | `(unique, 0x1000047d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x6c2d20` | **BRANCH** | `` | `(ram, 0x6c2ddb, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x6c2d25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x6c2d25` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x6c2d28` | **FLOAT_MULT** | `(unique, 0x1000005b, 4)` | `(unique, 0x100004ad, 4), (const, 0x3f866666, 4)` | Floating-point multiplication |
| 155 | `0x6c2d28` | **CAST** | `(unique, 0x100004ad, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x6c2d2e` | **BRANCH** | `` | `(ram, 0x6c2c56, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x6c2d33` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 158 | `0x6c2d33` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x6c2d33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x6c2d37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x6c2d3b` | **CBRANCH** | `` | `(ram, 0x6c2d60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x6c2d3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x6c2d3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x6c2d40` | **FLOAT_MULT** | `(unique, 0x10000121, 4)` | `(unique, 0x10000449, 4), (const, 0x3f933333, 4)` | Floating-point multiplication |
| 165 | `0x6c2d40` | **CAST** | `(unique, 0x10000449, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x6c2d46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 167 | `0x6c2d46` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x6c2d49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 169 | `0x6c2d49` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x6c2d4f` | **FLOAT_MULT** | `(unique, 0x1000012d, 4)` | `(unique, 0x1000044d, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 171 | `0x6c2d4f` | **CAST** | `(unique, 0x1000044d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x6c2d55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 173 | `0x6c2d55` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x6c2d5b` | **BRANCH** | `` | `(ram, 0x6c2de1, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x6c2d60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| | | | | | |
| 176 | `0x6c2d64` | **CBRANCH** | `` | `(ram, 0x6c2da3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x6c2d66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x6c2d66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x6c2d69` | **FLOAT_MULT** | `(unique, 0x1000013b, 4)` | `(unique, 0x10000465, 4), (const, 0xbf19999a, 4)` | Floating-point multiplication |
| 180 | `0x6c2d69` | **CAST** | `(unique, 0x10000465, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x6c2d6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 182 | `0x6c2d6f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x6c2d75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x6c2d75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x6c2d78` | **FLOAT_MULT** | `(unique, 0x10000147, 4)` | `(unique, 0x10000469, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| 186 | `0x6c2d78` | **CAST** | `(unique, 0x10000469, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x6c2d7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 188 | `0x6c2d7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x6c2d81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 190 | `0x6c2d83` | **FLOAT_MULT** | `(unique, 0x10000153, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x6c2d89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| | | | | | |
| 192 | `0x6c2d8b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 193 | `0x6c2d8d` | **FLOAT_MULT** | `(unique, 0x1000015f, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x6c2d93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| | | | | | |
| 195 | `0x6c2d95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 196 | `0x6c2d95` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x6c2d9b` | **FLOAT_SUB** | `(unique, 0x100000e7, 4)` | `(unique, 0x1000046d, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| 198 | `0x6c2d9b` | **CAST** | `(unique, 0x1000046d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x6c2da1` | **BRANCH** | `` | `(ram, 0x6c2ddb, 1)` | Unconditional jump to target address |
| | | | | | |
| 200 | `0x6c2da3` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 201 | `0x6c2da3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x6c2da3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x6c2da6` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 204 | `0x6c2da8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 205 | `0x6c2daa` | **CBRANCH** | `` | `(ram, 0x6c2de1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x6c2dac` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 207 | `0x6c2dac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 208 | `0x6c2dac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 209 | `0x6c2dac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x6c2db3` | **CBRANCH** | `` | `(ram, 0x6c2de1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x6c2db5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x6c2db5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x6c2db8` | **FLOAT_NEG** | `(unique, 0x10000170, 4)` | `(unique, 0x10000459, 4)` | Floating-point negation (unary minus) |
| 214 | `0x6c2db8` | **CAST** | `(unique, 0x10000459, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x6c2dba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 216 | `0x6c2dba` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x6c2dc0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 218 | `0x6c2dc0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x6c2dc6` | **FLOAT_MULT** | `(unique, 0x10000178, 4)` | `(unique, 0x1000045d, 4), (const, 0xbf8ccccd, 4)` | Floating-point multiplication |
| 220 | `0x6c2dc6` | **CAST** | `(unique, 0x1000045d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x6c2dcc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 222 | `0x6c2dcc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x6c2dcf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 224 | `0x6c2dcf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x6c2dd5` | **FLOAT_MULT** | `(unique, 0x100000db, 4)` | `(unique, 0x10000461, 4), (const, 0x3f59999a, 4)` | Floating-point multiplication |
| 226 | `0x6c2dd5` | **CAST** | `(unique, 0x10000461, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x6c2ddb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 228 | `0x6c2ddb` | **MULTIEQUAL** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000e7, 4), (unique, 0x100000db, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x6c2ddb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x6c2de1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 231 | `0x6c2de3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x6c2de3` | **FLOAT_SUB** | `(unique, 0x10000184, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 233 | `0x6c2de5` | **FLOAT_MULT** | `(unique, 0x10000188, 4)` | `(unique, 0x10000184, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 234 | `0x6c2def` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x6c2def` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x6c2df6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x6c2df6` | **FLOAT_SUB** | `(unique, 0x10000198, 4)` | `(unique, 0x100004b9, 4), (unique, 0x100004bd, 4)` | Floating-point subtraction |
| 238 | `0x6c2df6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 239 | `0x6c2df6` | **CAST** | `(unique, 0x100004b9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 240 | `0x6c2df6` | **CAST** | `(unique, 0x100004bd, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x6c2dfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 242 | `0x6c2dfc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x6c2e02` | **FLOAT_MULT** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000198, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 244 | `0x6c2e08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 245 | `0x6c2e08` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x6c2e0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x6c2e0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x6c2e11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 249 | `0x6c2e11` | **FLOAT_SUB** | `(unique, 0x10000250, 4)` | `(unique, 0x100004c1, 4), (unique, 0x100004c5, 4)` | Floating-point subtraction |
| 250 | `0x6c2e11` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 251 | `0x6c2e11` | **CAST** | `(unique, 0x100004c1, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 252 | `0x6c2e11` | **CAST** | `(unique, 0x100004c5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x6c2e17` | **FLOAT_MULT** | `(unique, 0x10000254, 4)` | `(unique, 0x10000250, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 254 | `0x6c2e2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 255 | `0x6c2e2d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x6c2e35` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000254, 4), (unique, 0x10000188, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 257 | `0x6c2e38` | **CBRANCH** | `` | `(ram, 0x6c2e72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x6c2e42` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000254, 4), (unique, 0x1000019c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 259 | `0x6c2e45` | **CBRANCH** | `` | `(ram, 0x6c2e72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x6c2e52` | **FLOAT_DIV** | `(unique, 0x100001dc, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000254, 4)` | Floating-point division |
| | | | | | |
| 261 | `0x6c2e56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 262 | `0x6c2e56` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x6c2e60` | **FLOAT_MULT** | `(unique, 0x100001d4, 4)` | `(unique, 0x10000188, 4), (unique, 0x100001dc, 4)` | Floating-point multiplication |
| | | | | | |
| 264 | `0x6c2e62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 265 | `0x6c2e62` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x6c2e68` | **FLOAT_MULT** | `(unique, 0x100001c8, 4)` | `(unique, 0x100001dc, 4), (unique, 0x1000019c, 4)` | Floating-point multiplication |
| | | | | | |
| 267 | `0x6c2e6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 268 | `0x6c2e6a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x6c2e70` | **BRANCH** | `` | `(ram, 0x6c2eda, 1)` | Unconditional jump to target address |
| | | | | | |
| 270 | `0x6c2e78` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000019c, 4), (unique, 0x10000188, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 271 | `0x6c2e7b` | **CBRANCH** | `` | `(ram, 0x6c2eb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x6c2e83` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000019c, 4), (unique, 0x10000254, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 273 | `0x6c2e86` | **CBRANCH** | `` | `(ram, 0x6c2eb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x6c2e88` | **FLOAT_DIV** | `(unique, 0x100001ec, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000019c, 4)` | Floating-point division |
| | | | | | |
| 275 | `0x6c2e93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 276 | `0x6c2e93` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 277 | `0x6c2e9d` | **FLOAT_MULT** | `(unique, 0x10000224, 4)` | `(unique, 0x10000188, 4), (unique, 0x100001ec, 4)` | Floating-point multiplication |
| | | | | | |
| 278 | `0x6c2e9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 279 | `0x6c2e9f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 280 | `0x6c2ea5` | **FLOAT_MULT** | `(unique, 0x1000022c, 4)` | `(unique, 0x100001ec, 4), (unique, 0x10000254, 4)` | Floating-point multiplication |
| | | | | | |
| 281 | `0x6c2ea9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 282 | `0x6c2ea9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x6c2eaf` | **BRANCH** | `` | `(ram, 0x6c2edc, 1)` | Unconditional jump to target address |
| | | | | | |
| 284 | `0x6c2ebc` | **FLOAT_DIV** | `(unique, 0x10000204, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000188, 4)` | Floating-point division |
| | | | | | |
| 285 | `0x6c2ec0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 286 | `0x6c2ec0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x6c2ec8` | **FLOAT_MULT** | `(unique, 0x100001f8, 4)` | `(unique, 0x10000204, 4), (unique, 0x1000019c, 4)` | Floating-point multiplication |
| | | | | | |
| 288 | `0x6c2eca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 289 | `0x6c2eca` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x6c2ed0` | **FLOAT_MULT** | `(unique, 0x10000210, 4)` | `(unique, 0x10000204, 4), (unique, 0x10000254, 4)` | Floating-point multiplication |
| | | | | | |
| 291 | `0x6c2ed4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 292 | `0x6c2ed4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x6c2edc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 294 | `0x6c2edc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x22, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x6c2eee` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x6c2ef4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 297 | `0x6c2f0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 298 | `0x6c2f0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x6c2f11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004c9, 4), (const, 0x0, 1)` | Store value to memory address |
| 300 | `0x6c2f11` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 301 | `0x6c2f11` | **CAST** | `(unique, 0x100004c9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x6c2f17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 303 | `0x6c2f17` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x6c2f1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 305 | `0x6c2f1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x32, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x6c2f20` | **INT_ADD** | `(unique, 0x100004cd, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 307 | `0x6c2f20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x6c2f20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x6c2f23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 310 | `0x6c2f25` | **CBRANCH** | `` | `(ram, 0x6c2f2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x6c2f27` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 312 | `0x6c2f27` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x6c2f2a` | **BRANCH** | `` | `(ram, 0x6c2f2f, 1)` | Unconditional jump to target address |
| | | | | | |
| 314 | `0x6c2f2c` | **INT_ADD** | `(unique, 0x100004d1, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 315 | `0x6c2f2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x6c2f2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 317 | `0x6c2f2f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 318 | `0x6c2f31` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x6c2f31` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 320 | `0x6c2f34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x6c2f34` | **FLOAT_ADD** | `(unique, 0x10000280, 4)` | `(unique, 0x100004d9, 4), (unique, 0x100004dd, 4)` | Floating-point addition |
| 322 | `0x6c2f34` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 323 | `0x6c2f34` | **CAST** | `(unique, 0x100004d9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 324 | `0x6c2f34` | **CAST** | `(unique, 0x100004dd, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x6c2f39` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 326 | `0x6c2f3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x6c2f3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x6c2f3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 329 | `0x6c2f3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 330 | `0x6c2f41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x6c2f41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 332 | `0x6c2f44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 333 | `0x6c2f44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x6c2f47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 335 | `0x6c2f47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 336 | `0x6c2f4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x6c2f4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x6c2f52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 339 | `0x6c2f52` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x6c2f55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 341 | `0x6c2f55` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x6c2f58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 343 | `0x6c2f58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x6c2f5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 345 | `0x6c2f5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x6c2f64` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_MULT** | Floating-point multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |
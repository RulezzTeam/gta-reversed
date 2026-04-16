# P-code Listing: `FUN_00415a40`

> **Function:** `FUN_00415a40` | **Entry:** `0x415a40` | **Total ops:** 184

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x415a40` | **COPY** | `(unique, 0x100003a1, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x415a4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x415a4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 3 | `0x415a4d` | **FLOAT_SUB** | `(unique, 0x10000008, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4 | `0x415a53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x415a53` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x415a56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x415a56` | **FLOAT_SUB** | `(unique, 0x10000014, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 8 | `0x415a56` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x415a5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x415a5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x415a64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x415a64` | **FLOAT_SUB** | `(unique, 0x10000020, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 13 | `0x415a64` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x415a6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x415a6d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 16 | `0x415a6d` | **FLOAT_SUB** | `(unique, 0x1000002c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 17 | `0x415a73` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x415a73` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x415a76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x415a76` | **FLOAT_SUB** | `(unique, 0x10000038, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 21 | `0x415a76` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x415a7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x415a7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x415a84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x415a84` | **FLOAT_SUB** | `(unique, 0x10000044, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 26 | `0x415a84` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x415a8f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x415a8f` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0x10000020, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 29 | `0x415a8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x415a96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x415a96` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0x10000014, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 32 | `0x415a96` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x415a99` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x10000078, 4), (unique, 0x10000050, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x415a9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 35 | `0x415a9f` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000008, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x415aa1` | **FLOAT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000058, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x415aab` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000008, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x415ab3` | **FLOAT_MULT** | `(unique, 0x100000b4, 4)` | `(unique, 0x10000020, 4), (unique, 0x10000020, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x415ab7` | **FLOAT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x100000b4, 4), (unique, 0x1000008c, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x415abd` | **FLOAT_MULT** | `(unique, 0x100000a8, 4)` | `(unique, 0x10000014, 4), (unique, 0x10000014, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x415ac1` | **FLOAT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000a8, 4), (unique, 0x10000094, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x415acb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x415acb` | **FLOAT_MULT** | `(unique, 0x100000c8, 4)` | `(unique, 0x10000044, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 44 | `0x415acb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x415ad2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x415ad2` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0x10000038, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 47 | `0x415ad2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x415ad5` | **FLOAT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000f0, 4), (unique, 0x100000c8, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x415adb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 50 | `0x415adb` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(unique, 0x1000002c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x415add` | **FLOAT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000e4, 4), (unique, 0x100000d0, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x415ae7` | **FLOAT_MULT** | `(unique, 0x10000104, 4)` | `(unique, 0x1000002c, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x415aef` | **FLOAT_MULT** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000020, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x415af3` | **FLOAT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x1000012c, 4), (unique, 0x10000104, 4)` | Floating-point addition |
| | | | | | |
| 55 | `0x415af9` | **FLOAT_MULT** | `(unique, 0x10000120, 4)` | `(unique, 0x10000038, 4), (unique, 0x10000014, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x415afd` | **FLOAT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x10000120, 4), (unique, 0x1000010c, 4)` | Floating-point addition |
| | | | | | |
| 57 | `0x415b07` | **FLOAT_MULT** | `(unique, 0x10000140, 4)` | `(unique, 0x100000a0, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x415b0f` | **FLOAT_MULT** | `(unique, 0x10000150, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000064, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x415b13` | **FLOAT_SUB** | `(unique, 0x100003d9, 4)` | `(unique, 0x10000140, 4), (unique, 0x10000150, 4)` | Floating-point subtraction |
| 60 | `0x415b13` | **CAST** | `(unique, 0x10000148, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x415b21` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3727c5ac, 4), (unique, 0x100003dd, 4)` | Floating-point less-than-or-equal |
| 62 | `0x415b21` | **CAST** | `(unique, 0x100003dd, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x415b36` | **CBRANCH** | `` | `(ram, 0x415b58, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x415b38` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x415b40` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x10000148, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x415b44` | **COPY** | `(unique, 0x10000168, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x415b56` | **BRANCH** | `` | `(ram, 0x415bb6, 1)` | Unconditional jump to target address |
| 68 | `0x415b56` | **COPY** | `(unique, 0x100003a5, 4)` | `(unique, 0x10000168, 4)` | Direct copy/assignment of a value |
| 69 | `0x415b56` | **COPY** | `(unique, 0x100003c1, 4)` | `(unique, 0x100003fd, 4)` | Direct copy/assignment of a value |
| 70 | `0x415b56` | **COPY** | `(unique, 0x100003c9, 4)` | `(unique, 0x10000401, 4)` | Direct copy/assignment of a value |
| 71 | `0x415b56` | **CAST** | `(unique, 0x100003fd, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| 72 | `0x415b56` | **CAST** | `(unique, 0x10000401, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x415b5c` | **FLOAT_MULT** | `(unique, 0x100002b8, 4)` | `(unique, 0x10000118, 4), (unique, 0x10000064, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x415b64` | **FLOAT_MULT** | `(unique, 0x100002a8, 4)` | `(unique, 0x100000dc, 4), (unique, 0x100000a0, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x415b68` | **FLOAT_SUB** | `(unique, 0x100002a4, 4)` | `(unique, 0x100002b8, 4), (unique, 0x100002a8, 4)` | Floating-point subtraction |
| | | | | | |
| 76 | `0x415b6e` | **FLOAT_MULT** | `(unique, 0x100002c8, 4)` | `(unique, 0x10000118, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x415b76` | **FLOAT_MULT** | `(unique, 0x100002d8, 4)` | `(unique, 0x100000dc, 4), (unique, 0x10000064, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x415b7a` | **FLOAT_SUB** | `(unique, 0x100003e1, 4)` | `(unique, 0x100002c8, 4), (unique, 0x100002d8, 4)` | Floating-point subtraction |
| 79 | `0x415b7a` | **CAST** | `(unique, 0x100002d0, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x415b80` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002a4, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 81 | `0x415b8b` | **CBRANCH** | `` | `(ram, 0x415b91, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x415b97` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100003e5, 4), (unique, 0x100002a4, 4)` | Floating-point less-than |
| 83 | `0x415b97` | **CAST** | `(unique, 0x100003e5, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x415b9a` | **CBRANCH** | `` | `(ram, 0x415bb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 85 | `0x415b9a` | **COPY** | `(unique, 0x100003a9, 4)` | `(unique, 0x100002a4, 4)` | Direct copy/assignment of a value |
| 86 | `0x415b9a` | **COPY** | `(unique, 0x100003c5, 4)` | `(unique, 0x100003e9, 4)` | Direct copy/assignment of a value |
| 87 | `0x415b9a` | **COPY** | `(unique, 0x100003cd, 4)` | `(unique, 0x100003ed, 4)` | Direct copy/assignment of a value |
| 88 | `0x415b9a` | **CAST** | `(unique, 0x100003e9, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| 89 | `0x415b9a` | **CAST** | `(unique, 0x100003ed, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x415bae` | **FLOAT_ADD** | `(unique, 0x100003f1, 4)` | `(unique, 0x10000118, 4), (unique, 0x10000064, 4)` | Floating-point addition |
| 91 | `0x415bae` | **CAST** | `(unique, 0x100002f0, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x415bb2` | **COPY** | `(unique, 0x100003ad, 4)` | `(unique, 0x100003f5, 4)` | Direct copy/assignment of a value |
| 93 | `0x415bb2` | **COPY** | `(unique, 0x100003d1, 4)` | `(unique, 0x100003f9, 4)` | Direct copy/assignment of a value |
| 94 | `0x415bb2` | **CAST** | `(unique, 0x100003f5, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| 95 | `0x415bb2` | **CAST** | `(unique, 0x100003f9, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x415bb6` | **MULTIEQUAL** | `(unique, 0x1000016c, 4)` | `(unique, 0x100003a5, 4), (unique, 0x100003a9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x415bb6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x10000148, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x415bb6` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100003c1, 4), (unique, 0x100002d0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x415bb6` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x100003c9, 4), (unique, 0x100003cd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x415bba` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000405, 4)` | Floating-point less-than-or-equal |
| 101 | `0x415bba` | **CAST** | `(unique, 0x10000405, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x415bc5` | **CBRANCH** | `` | `(ram, 0x415bd9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x415bc9` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x415bd5` | **FLOAT_NEG** | `(unique, 0x1000026c, 4)` | `(unique, 0x100000dc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 105 | `0x415bd7` | **BRANCH** | `` | `(ram, 0x415bfa, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x415be3` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000409, 4), (unique, 0x1000040d, 4)` | Floating-point less-than-or-equal |
| 107 | `0x415be3` | **CAST** | `(unique, 0x10000409, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 108 | `0x415be3` | **CAST** | `(unique, 0x1000040d, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x415be6` | **CBRANCH** | `` | `(ram, 0x415c2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 110 | `0x415be6` | **COPY** | `(unique, 0x100003b9, 4)` | `(unique, 0x1000016c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x415bf2` | **COPY** | `(stack, 0xc, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x415bf6` | **FLOAT_SUB** | `(unique, 0x10000260, 4)` | `(unique, 0x10000064, 4), (unique, 0x100000dc, 4)` | Floating-point subtraction |
| | | | | | |
| 113 | `0x415bfa` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000254, 4)` | Floating-point less-than-or-equal |
| 114 | `0x415bfa` | **MULTIEQUAL** | `(unique, 0x10000254, 4)` | `(unique, 0x1000026c, 4), (unique, 0x10000260, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x415bfa` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x415c05` | **CBRANCH** | `` | `(ram, 0x415c11, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x415c09` | **COPY** | `(unique, 0x10000278, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x415c0f` | **BRANCH** | `` | `(ram, 0x415c2c, 1)` | Unconditional jump to target address |
| 119 | `0x415c0f` | **COPY** | `(unique, 0x100003b1, 4)` | `(unique, 0x10000278, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x415c17` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000254, 4), (stack, 0x14, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 121 | `0x415c1a` | **CBRANCH** | `` | `(ram, 0x415c24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 122 | `0x415c1a` | **COPY** | `(unique, 0x100003bd, 4)` | `(unique, 0x10000411, 4)` | Direct copy/assignment of a value |
| 123 | `0x415c1a` | **CAST** | `(unique, 0x10000411, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x415c28` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0x10000415, 4)` | Direct copy/assignment of a value |
| 125 | `0x415c28` | **COPY** | `(unique, 0x100003b5, 4)` | `(unique, 0x10000254, 4)` | Direct copy/assignment of a value |
| 126 | `0x415c28` | **CAST** | `(unique, 0x10000415, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x415c2c` | **MULTIEQUAL** | `(unique, 0x10000180, 4)` | `(unique, 0x100003b1, 4), (unique, 0x100003b5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x415c2c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x415c2c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x415c2e` | **FLOAT_ABS** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000180, 4)` | Floating-point absolute value |
| | | | | | |
| 131 | `0x415c30` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3727c5ac, 4), (unique, 0x1000024c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 132 | `0x415c3b` | **CBRANCH** | `` | `(ram, 0x415c47, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x415c3f` | **COPY** | `(unique, 0x10000240, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x415c45` | **BRANCH** | `` | `(ram, 0x415c4b, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x415c47` | **FLOAT_DIV** | `(unique, 0x10000190, 4)` | `(unique, 0x10000180, 4), (unique, 0x10000419, 4)` | Floating-point division |
| 136 | `0x415c47` | **CAST** | `(unique, 0x10000419, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x415c4b` | **MULTIEQUAL** | `(unique, 0x10000194, 4)` | `(unique, 0x10000240, 4), (unique, 0x10000190, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x415c4f` | **FLOAT_ABS** | `(unique, 0x10000314, 4)` | `(unique, 0x1000041d, 4)` | Floating-point absolute value |
| 139 | `0x415c4f` | **CAST** | `(unique, 0x1000041d, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x415c51` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3727c5ac, 4), (unique, 0x10000314, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 141 | `0x415c5c` | **CBRANCH** | `` | `(ram, 0x415c66, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x415c5e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 143 | `0x415c64` | **BRANCH** | `` | `(ram, 0x415c6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x415c66` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000421, 4)` | P-code operation |
| 145 | `0x415c66` | **CAST** | `(unique, 0x10000421, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x415c6a` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(unique, 0x10000425, 4)` | P-code operation |
| 147 | `0x415c6a` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| 148 | `0x415c6a` | **CAST** | `(unique, 0x10000425, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x415c6e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000008, 4)` | P-code operation |
| 150 | `0x415c6e` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x415c72` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x415c74` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 153 | `0x415c78` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000014, 4)` | P-code operation |
| | | | | | |
| 154 | `0x415c7c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x415c7e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 156 | `0x415c82` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000020, 4)` | P-code operation |
| 157 | `0x415c82` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x415c88` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100003a1, 4)` | Load value from memory address |
| 159 | `0x415c88` | **FLOAT_MULT** | `(unique, 0x10000228, 4)` | `(unique, 0x10000194, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x415c8c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x415c8c` | **FLOAT_MULT** | `(unique, 0x100001dc, 4)` | `(unique, 0x10000194, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 162 | `0x415c8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003a1, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x415c91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x415c91` | **FLOAT_MULT** | `(unique, 0x100001d0, 4)` | `(unique, 0x10000194, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 165 | `0x415c91` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003a1, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x415c98` | **FLOAT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x10000228, 4), (unique, 0x1000002c, 4)` | Floating-point addition |
| | | | | | |
| 167 | `0x415ca2` | **FLOAT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001dc, 4), (unique, 0x10000038, 4)` | Floating-point addition |
| | | | | | |
| 168 | `0x415cac` | **FLOAT_ADD** | `(unique, 0x10000320, 4)` | `(unique, 0x100001d0, 4), (unique, 0x10000044, 4)` | Floating-point addition |
| | | | | | |
| 169 | `0x415cb8` | **FLOAT_SUB** | `(unique, 0x1000032c, 4)` | `(unique, 0x10000234, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 170 | `0x415cc2` | **FLOAT_SUB** | `(unique, 0x10000214, 4)` | `(unique, 0x100001f4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 171 | `0x415cca` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000320, 4)` | P-code operation |
| | | | | | |
| 172 | `0x415cce` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 173 | `0x415cd6` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 174 | `0x415cd8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000214, 4)` | P-code operation |
| | | | | | |
| 175 | `0x415cdc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000214, 4)` | P-code operation |
| 176 | `0x415cdc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 177 | `0x415ce0` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 178 | `0x415ce2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000032c, 4)` | P-code operation |
| | | | | | |
| 179 | `0x415ce6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000032c, 4)` | P-code operation |
| 180 | `0x415ce6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x415cea` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| 182 | `0x415cea` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x415cef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
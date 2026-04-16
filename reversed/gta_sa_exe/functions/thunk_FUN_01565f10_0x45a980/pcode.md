# P-code Listing: `thunk_FUN_01565f10`

> **Function:** `thunk_FUN_01565f10` | **Entry:** `0x45a980` | **Total ops:** 253

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0045a1e0` | `0x45a1e0` | — | [method.md](../FUN_0045a1e0_0x45a1e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| undefined1 | undefined1 | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1565f19` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1565f1e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x97f630, 4)` | Signed integer less-than (<) |
| 2 | `0x1565f1e` | **CBRANCH** | `` | `(ram, 0x1565f38, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1565f24` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x97d880, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1565f2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 5 | `0x1565f2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| 6 | `0x1565f2c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x1565f2c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x1565f2e` | **CBRANCH** | `` | `(ram, 0x1565f9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x1565f2e` | **COPY** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000fe, 4)` | Direct copy/assignment of a value |
| 10 | `0x1565f2e` | **CAST** | `(unique, 0x100000fe, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1565f30` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x10000102, 4), (const, 0x1, 4)` | Integer addition |
| 12 | `0x1565f30` | **CAST** | `(unique, 0x10000102, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 13 | `0x1565f30` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1565f31` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x1565f36` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000010a, 4), (ram, 0x97f630, 4)` | Signed integer less-than (<) |
| 16 | `0x1565f36` | **CBRANCH** | `` | `(ram, 0x1565f2c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 17 | `0x1565f36` | **CAST** | `(unique, 0x1000010a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1565f38` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x1565f38` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x1565f38` | **COPY** | `(unique, 0x100000f2, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1565f3a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x1565f3a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x1565f3a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000f6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x1565f3c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000069, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x1565f3c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x1565f3c` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000ee, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x1565f3c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1565f3c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x1565f3c` | **PTRSUB** | `(unique, 0x10000069, 4)` | `(const, 0x0, 4), (const, 0x97d6f0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x1565f3c` | **INT_RIGHT** | `(unique, 0x100000ee, 4)` | `(unique, 0x1000010e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x1565f3c` | **CAST** | `(unique, 0x1000010e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x1565f42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x1565f44` | **CBRANCH** | `` | `(ram, 0x1565fda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x1565f4a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000071, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x1565f4a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x1565f4a` | **PTRSUB** | `(unique, 0x10000071, 4)` | `(const, 0x0, 4), (const, 0x97d6f1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x1565f50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x1565f52` | **CBRANCH** | `` | `(ram, 0x1565f9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1565f54` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000075, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x1565f54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x1565f54` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0x97d6f2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x1565f5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x1565f5c` | **CBRANCH** | `` | `(ram, 0x1565fa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x1565f5e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000079, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x1565f5e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x1565f5e` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0x97d6f3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x1565f64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x1565f66` | **CBRANCH** | `` | `(ram, 0x1565fa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x1565f68` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000007d, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x1565f68` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x1565f68` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0x97d6f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x1565f6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x1565f70` | **CBRANCH** | `` | `(ram, 0x1565fab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x1565f72` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000081, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x1565f72` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x1565f72` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(const, 0x0, 4), (const, 0x97d6f5, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x1565f78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x1565f7a` | **CBRANCH** | `` | `(ram, 0x1565fb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x1565f7c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000085, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x1565f7c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x1565f7c` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0x97d6f6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x1565f82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x1565f84` | **CBRANCH** | `` | `(ram, 0x1565fb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x1565f86` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000089, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x1565f86` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x1565f86` | **PIECE** | `(unique, 0x10000112, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 67 | `0x1565f86` | **PTRSUB** | `(unique, 0x10000089, 4)` | `(const, 0x0, 4), (const, 0x97d6f7, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x1565f86` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x1565f8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x1565f8e` | **CBRANCH** | `` | `(ram, 0x1565fba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x1565f90` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 72 | `0x1565f96` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 73 | `0x1565f96` | **CBRANCH** | `` | `(ram, 0x1565f3c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x1565f9e` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 75 | `0x1565f9f` | **BRANCH** | `` | `(ram, 0x1565fda, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x1565fa1` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 77 | `0x1565fa4` | **BRANCH** | `` | `(ram, 0x1565fda, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x1565fa6` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 79 | `0x1565fa9` | **BRANCH** | `` | `(ram, 0x1565fda, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x1565fab` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 81 | `0x1565fae` | **BRANCH** | `` | `(ram, 0x1565fda, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x1565fb0` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 83 | `0x1565fb3` | **BRANCH** | `` | `(ram, 0x1565fda, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x1565fb5` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 85 | `0x1565fb8` | **BRANCH** | `` | `(ram, 0x1565fda, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x1565fbe` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 87 | `0x1565fbe` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x1565fbe` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 89 | `0x1565fbe` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 90 | `0x1565fbe` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x1565fbe` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 92 | `0x1565fbe` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44900, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 93 | `0x1565fbe` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 94 | `0x1565fbe` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 95 | `0x1565fbe` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 96 | `0x1565fbe` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 97 | `0x1565fbe` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45900, 4), (const, 0x40, 4)` | Bitwise OR |
| 98 | `0x1565fbe` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 99 | `0x1565fbe` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 100 | `0x1565fbe` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 101 | `0x1565fbe` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 102 | `0x1565fbe` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (const, 0x4, 4)` | Bitwise OR |
| 103 | `0x1565fbe` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 104 | `0x1565fbe` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 105 | `0x1565fbe` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 106 | `0x1565fbe` | **INT_OR** | `(unique, 0x47100, 4)` | `(unique, 0x46900, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 107 | `0x1565fbe` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 108 | `0x1565fbe` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 109 | `0x1565fbe` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 110 | `0x1565fbe` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 111 | `0x1565fbe` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 112 | `0x1565fbe` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 113 | `0x1565fbe` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 114 | `0x1565fbe` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 115 | `0x1565fbe` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 116 | `0x1565fbe` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 117 | `0x1565fbe` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 118 | `0x1565fbe` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 119 | `0x1565fbe` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x1565fd0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcb73e0, 8), (unique, 0x100000b1, 4), (register, 0...` | Direct function call |
| 121 | `0x1565fd0` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1565fd0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x280, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1565fd0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1565fd0` | **PTRSUB** | `(unique, 0x100000b1, 4)` | `(const, 0x0, 4), (const, 0x155ff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x1565fd7` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 126 | `0x1565fda` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x1565fda` | **MULTIEQUAL** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (ram, 0x97f630, 4), (ram, 0x97f630, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x1565fde` | **PTRSUB** | `(unique, 0x100000a1, 4)` | `(const, 0x0, 4), (const, 0x97d840, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x1565fde` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a1, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x1565fe8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 131 | `0x1565fe8` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x1565fea` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1565fef, 4)` | Direct copy/assignment of a value |
| 133 | `0x1565fea` | **CALL** | `` | `(ram, 0x571b70, 8)` | Direct function call |
| 134 | `0x1565fea` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1565fea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1565fea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000fa, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1565fea` | **COPY** | `(unique, 0x100000fa, 4)` | `(unique, 0x6f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x1565ff3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000065, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 139 | `0x1565ff3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 1)` | Store value to memory address |
| 140 | `0x1565ff3` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1565ff3` | **PTRSUB** | `(unique, 0x10000065, 4)` | `(const, 0x0, 4), (const, 0x97d6e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x1565ff9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 143 | `0x1565ff9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000059, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 144 | `0x1565ff9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000116, 4), (register, 0x...` | Store value to memory address |
| 145 | `0x1565ff9` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1565ff9` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(const, 0x0, 4), (const, 0x97d670, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x1565ff9` | **CAST** | `(unique, 0x10000116, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x1566000` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 149 | `0x1566005` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x1566005` | **PTRSUB** | `(unique, 0x100000a5, 4)` | `(const, 0x0, 4), (const, 0x97d884, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x1566005` | **INT_MULT** | `(unique, 0x100000c1, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 152 | `0x1566005` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a5, 4), (unique, 0x100000c1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x156600b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 154 | `0x156600b` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x156600b` | **PTRSUB** | `(unique, 0x1000009d, 4)` | `(const, 0x0, 4), (const, 0x97d800, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x156600b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009d, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x1566012` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 158 | `0x1566012` | **PTRSUB** | `(unique, 0x100000a9, 4)` | `(const, 0x0, 4), (const, 0x97d888, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x1566012` | **INT_MULT** | `(unique, 0x100000cd, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 160 | `0x1566012` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a9, 4), (unique, 0x100000cd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x156601a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 162 | `0x156601a` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x156601a` | **PTRSUB** | `(unique, 0x10000095, 4)` | `(const, 0x0, 4), (const, 0x97d780, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x156601a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000095, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x1566021` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ad, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 166 | `0x1566021` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x1566021` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 168 | `0x1566021` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 169 | `0x1566021` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1566021` | **PTRSUB** | `(unique, 0x100000ad, 4)` | `(const, 0x0, 4), (const, 0x97d88c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x156602b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005d, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x156602b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 1)` | Store value to memory address |
| 173 | `0x156602b` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x156602b` | **PTRSUB** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4), (const, 0x97d6c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 175 | `0x1566031` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 176 | `0x1566033` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 177 | `0x1566035` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 4)` | Store value to memory address |
| 178 | `0x1566035` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1566035` | **PTRSUB** | `(unique, 0x10000099, 4)` | `(const, 0x0, 4), (const, 0x97d7c0, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x1566035` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000099, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x156603c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 4)` | Store value to memory address |
| 182 | `0x156603c` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x156603c` | **PTRSUB** | `(unique, 0x10000091, 4)` | `(const, 0x0, 4), (const, 0x97d740, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x156603c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000091, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x1566043` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x3f80000...` | Store value to memory address |
| 186 | `0x1566043` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1566043` | **PTRSUB** | `(unique, 0x1000008d, 4)` | `(const, 0x0, 4), (const, 0x97d700, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x1566043` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000008d, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x156604e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 190 | `0x156604e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 191 | `0x156604e` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x156604e` | **PTRSUB** | `(unique, 0x1000006d, 4)` | `(const, 0x0, 4), (const, 0x97d6f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 193 | `0x1566055` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000061, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x1566055` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 195 | `0x1566055` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1566055` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0x97d6d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 197 | `0x156605b` | **CBRANCH** | `` | `(ram, 0x156609e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 198 | `0x156605b` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 199 | `0x156605d` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x17200, 4), (const, 0x3ba, 4)` | Integer addition |
| 200 | `0x156605d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x22, 1)` | Store value to memory address |
| 201 | `0x156605d` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x156605d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x1566064` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 204 | `0x1566064` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x1566064` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x1566067` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x1566069` | **CBRANCH** | `` | `(ram, 0x1566070, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x156606b` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 209 | `0x156606b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x156606e` | **BRANCH** | `` | `(ram, 0x1566073, 1)` | Unconditional jump to target address |
| | | | | | |
| 211 | `0x1566070` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 212 | `0x1566070` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x1566073` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 214 | `0x1566073` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x156607c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x156607c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x156607f` | **LOAD** | `(unique, 0x1000012a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x156607f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 219 | `0x156607f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x1566089` | **CALL** | `` | `(ram, 0x45a1e0, 8), (register, 0xc, 4), (unique, 0x17200, 4)` | Direct function call |
| 221 | `0x1566089` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1566089` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1566089` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x156608e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 225 | `0x1566093` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x17200, 4), (const, 0x424, 4)` | Integer addition |
| 226 | `0x1566093` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 227 | `0x1566093` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1566093` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x156609d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 230 | `0x156609d` | **COPY** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x156609e` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 232 | `0x156609e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x156609e` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Bitwise OR |
| 234 | `0x156609e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 235 | `0x156609e` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x156609e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x15660a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 238 | `0x15660a4` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 239 | `0x15660a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x15660a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x15660a7` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| | | | | | |
| 242 | `0x15660ab` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 243 | `0x15660ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 244 | `0x15660ab` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x15660ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x15660ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 247 | `0x15660b2` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(unique, 0x17200, 4), (const, 0x424, 4)` | Integer addition |
| 248 | `0x15660b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 249 | `0x15660b2` | **INDIRECT** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x15660b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x15660b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 252 | `0x15660b9` | **COPY** | `(ram, 0x97f630, 4)` | `(ram, 0x97f630, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
# P-code Listing: `FUN_004f8b00`

> **Function:** `FUN_004f8b00` | **Entry:** `0x4f8b00` | **Total ops:** 280

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0055ea50` | `0x55ea50` | — | [method.md](../FUN_0055ea50_0x55ea50/method.md) | No |
| `FUN_0055eb10` | `0x55eb10` | — | [method.md](../FUN_0055eb10_0x55eb10/method.md) | No |
| `FUN_0055ea90` | `0x55ea90` | — | [method.md](../FUN_0055ea90_0x55ea90/method.md) | No |
| `FUN_0055ea70` | `0x55ea70` | — | [method.md](../FUN_0055ea70_0x55ea70/method.md) | No |
| `FUN_0055ead0` | `0x55ead0` | — | [method.md](../FUN_0055ead0_0x55ead0/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `FUN_004f84d0` | `0x4f84d0` | — | [method.md](../FUN_004f84d0_0x4f84d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int * | int | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f8b00` | **COPY** | `(unique, 0x1000010f, 4)` | `(unique, 0x10000113, 4)` | Direct copy/assignment of a value |
| 1 | `0x4f8b00` | **CAST** | `(unique, 0x10000113, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4f8b0a` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(unique, 0x10000117, 4), (const, 0x4, 4)` | Integer addition |
| 3 | `0x4f8b0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4f8b0a` | **CAST** | `(unique, 0x10000117, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x4f8b0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4f8b0e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4f8b11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x4f8b15` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4f8b1d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4f8b25` | **CBRANCH** | `` | `(ram, 0x4f8b3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4f8b27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4f8b2a` | **CBRANCH** | `` | `(ram, 0x4f8b30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4f8b2c` | **COPY** | `(register, 0x4, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4f8b2e` | **BRANCH** | `` | `(ram, 0x4f8b44, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x4f8b30` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x1000012b, 4), (const, 0x10, 4)` | Integer addition |
| 16 | `0x4f8b30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4f8b30` | **CAST** | `(unique, 0x1000012b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 18 | `0x4f8b30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4f8b33` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x17200, 4), (const, 0x804, 4)` | Integer addition |
| 20 | `0x4f8b33` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x4f8b33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4f8b39` | **BRANCH** | `` | `(ram, 0x4f8b44, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x4f8b3b` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(unique, 0x1000011f, 4), (const, 0x10, 4)` | Integer addition |
| 24 | `0x4f8b3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4f8b3b` | **CAST** | `(unique, 0x1000011f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 26 | `0x4f8b3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4f8b3e` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x17200, 4), (const, 0x960, 4)` | Integer addition |
| 28 | `0x4f8b3e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x4f8b3e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4f8b44` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(unique, 0x10000137, 4), (const, 0x10, 4)` | Integer addition |
| 31 | `0x4f8b44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4f8b44` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1), (unique, 0x1700...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4f8b44` | **CAST** | `(unique, 0x10000137, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 34 | `0x4f8b44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4f8b47` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 36 | `0x4f8b47` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4f8b47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4f8b5e` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 39 | `0x4f8b65` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x10000143, 4), (const, 0x14, 4)` | Integer addition |
| 40 | `0x4f8b65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4f8b65` | **CAST** | `(unique, 0x10000143, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 42 | `0x4f8b65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4f8b68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x4f8b6a` | **CBRANCH** | `` | `(ram, 0x4f8d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4f8b70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x4f8b72` | **CBRANCH** | `` | `(ram, 0x4f8d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4f8b78` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x1000014b, 4), (const, 0x1c, 4)` | Integer addition |
| 48 | `0x4f8b78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4f8b78` | **CAST** | `(unique, 0x1000014b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 50 | `0x4f8b78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4f8b7b` | **FLOAT_ABS** | `(unique, 0x10000043, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 52 | `0x4f8b85` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000043, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 53 | `0x4f8b88` | **CBRANCH** | `` | `(ram, 0x4f8d26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x4f8b8e` | **FLOAT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x10000043, 4), (unique, 0x10000043, 4)` | Floating-point addition |
| | | | | | |
| 55 | `0x4f8b96` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000047, 4)` | Floating-point less-than |
| | | | | | |
| 56 | `0x4f8b9d` | **CBRANCH** | `` | `(ram, 0x4f8bab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4f8ba1` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4f8ba9` | **BRANCH** | `` | `(ram, 0x4f8baf, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x4f8baf` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x10000047, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x4f8bb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x4f8bb6` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 62 | `0x4f8bb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x4f8bb9` | **CBRANCH** | `` | `(ram, 0x4f8bc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x4f8bbb` | **PTRSUB** | `(unique, 0x10000157, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x4f8bbb` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4f8bc0` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 67 | `0x4f8bc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x4f8bc0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4f8bc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4f8bc3` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 71 | `0x4f8bc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x4f8bc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4f8bc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x4f8bc8` | **CBRANCH** | `` | `(ram, 0x4f8bcf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x4f8bca` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 76 | `0x4f8bca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x4f8bcd` | **BRANCH** | `` | `(ram, 0x4f8bd2, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x4f8bcf` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 79 | `0x4f8bcf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x4f8bd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 81 | `0x4f8bd2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 82 | `0x4f8bd2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x4f8bd4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 84 | `0x4f8bd4` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 85 | `0x4f8bd4` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 86 | `0x4f8bd6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x4f8bd6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 88 | `0x4f8bd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x4f8bd9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x4f8bd9` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 91 | `0x4f8bd9` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 92 | `0x4f8bd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x4f8bdc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x4f8bdc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 95 | `0x4f8bdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x4f8bdf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x4f8bdf` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 98 | `0x4f8bdf` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 99 | `0x4f8bdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x4f8be4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x4f8be8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x4f8bea` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 103 | `0x4f8bee` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x4f8bf0` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 105 | `0x4f8bf2` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 106 | `0x4f8bfa` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(ram, 0x8cbd10, 4)` | P-code operation |
| 107 | `0x4f8bfa` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 108 | `0x4f8c02` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(const, 0x3ff0000000000000, 8)` | P-code operation |
| 109 | `0x4f8c02` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point less-than |
| | | | | | |
| 110 | `0x4f8c0d` | **CBRANCH** | `` | `(ram, 0x4f8c17, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x4f8c11` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3ff0000000000000, 8)` | P-code operation |
| | | | | | |
| 112 | `0x4f8c17` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 113 | `0x4f8c17` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| 114 | `0x4f8c17` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x4f8c1d` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(unique, 0x17200, 4), (const, 0xba, 4)` | Integer addition |
| 116 | `0x4f8c1d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x4f8c1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x4f8c25` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe8000000000000, 8)` | P-code operation |
| 119 | `0x4f8c25` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 120 | `0x4f8c30` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 121 | `0x4f8c34` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55ea50, 8), (unique, 0x17000, 1)` | Direct function call |
| 122 | `0x4f8c34` | **INDIRECT** | `(ram, 0x8cbd00, 4)` | `(ram, 0x8cbd00, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4f8c34` | **INDIRECT** | `(ram, 0x8cbd04, 4)` | `(ram, 0x8cbd04, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4f8c34` | **INDIRECT** | `(ram, 0x8cbd08, 4)` | `(ram, 0x8cbd08, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4f8c34` | **INDIRECT** | `(ram, 0x8cbd0c, 4)` | `(ram, 0x8cbd0c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4f8c34` | **INDIRECT** | `(ram, 0x8cbd10, 4)` | `(ram, 0x8cbd10, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4f8c34` | **INDIRECT** | `(ram, 0xb6b9e4, 4)` | `(ram, 0xb6b9e4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4f8c34` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x4f8c39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x4f8c3b` | **CBRANCH** | `` | `(ram, 0x4f8cd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x4f8c41` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x1000010f, 4), (const, 0x10, 4)` | Integer addition |
| 132 | `0x4f8c41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x4f8c41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4f8c44` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(unique, 0x17200, 4), (const, 0xba, 4)` | Integer addition |
| 135 | `0x4f8c44` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x4f8c44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x4f8c51` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55eb10, 8), (unique, 0x17000, 1)` | Direct function call |
| 138 | `0x4f8c51` | **INDIRECT** | `(ram, 0x8cbd00, 4)` | `(ram, 0x8cbd00, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4f8c51` | **INDIRECT** | `(ram, 0x8cbd04, 4)` | `(ram, 0x8cbd04, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4f8c51` | **INDIRECT** | `(ram, 0x8cbd08, 4)` | `(ram, 0x8cbd08, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4f8c51` | **INDIRECT** | `(ram, 0x8cbd0c, 4)` | `(ram, 0x8cbd0c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4f8c51` | **INDIRECT** | `(ram, 0x8cbd10, 4)` | `(ram, 0x8cbd10, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4f8c51` | **INDIRECT** | `(ram, 0xb6b9e4, 4)` | `(ram, 0xb6b9e4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4f8c51` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x4f8c56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x4f8c58` | **CBRANCH** | `` | `(ram, 0x4f8cd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x4f8c5a` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x1000010f, 4), (const, 0x10, 4)` | Integer addition |
| 148 | `0x4f8c5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x4f8c5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x4f8c5d` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x17200, 4), (const, 0xba, 4)` | Integer addition |
| 151 | `0x4f8c5d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x4f8c5d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x4f8c6a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55ea90, 8), (unique, 0x17000, 1)` | Direct function call |
| 154 | `0x4f8c6a` | **INDIRECT** | `(ram, 0x8cbd00, 4)` | `(ram, 0x8cbd00, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4f8c6a` | **INDIRECT** | `(ram, 0x8cbd04, 4)` | `(ram, 0x8cbd04, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4f8c6a` | **INDIRECT** | `(ram, 0x8cbd08, 4)` | `(ram, 0x8cbd08, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4f8c6a` | **INDIRECT** | `(ram, 0x8cbd0c, 4)` | `(ram, 0x8cbd0c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4f8c6a` | **INDIRECT** | `(ram, 0x8cbd10, 4)` | `(ram, 0x8cbd10, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4f8c6a` | **INDIRECT** | `(ram, 0xb6b9e4, 4)` | `(ram, 0xb6b9e4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4f8c6a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x4f8c6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x4f8c71` | **CBRANCH** | `` | `(ram, 0x4f8cb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x4f8c73` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x1000010f, 4), (const, 0x10, 4)` | Integer addition |
| 164 | `0x4f8c73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x4f8c73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x4f8c76` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x17200, 4), (const, 0xba, 4)` | Integer addition |
| 167 | `0x4f8c76` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 168 | `0x4f8c76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x4f8c83` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55ea70, 8), (unique, 0x17000, 1)` | Direct function call |
| 170 | `0x4f8c83` | **INDIRECT** | `(ram, 0x8cbd00, 4)` | `(ram, 0x8cbd00, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4f8c83` | **INDIRECT** | `(ram, 0x8cbd04, 4)` | `(ram, 0x8cbd04, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4f8c83` | **INDIRECT** | `(ram, 0x8cbd08, 4)` | `(ram, 0x8cbd08, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4f8c83` | **INDIRECT** | `(ram, 0x8cbd0c, 4)` | `(ram, 0x8cbd0c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4f8c83` | **INDIRECT** | `(ram, 0x8cbd10, 4)` | `(ram, 0x8cbd10, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4f8c83` | **INDIRECT** | `(ram, 0xb6b9e4, 4)` | `(ram, 0xb6b9e4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4f8c83` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x4f8c88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x4f8c8a` | **CBRANCH** | `` | `(ram, 0x4f8cb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x4f8c8c` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(unique, 0x1000010f, 4), (const, 0x10, 4)` | Integer addition |
| 180 | `0x4f8c8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x4f8c8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x4f8c8f` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(unique, 0x17200, 4), (const, 0xba, 4)` | Integer addition |
| 183 | `0x4f8c8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 184 | `0x4f8c8f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x4f8c9c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55ead0, 8), (unique, 0x17000, 1)` | Direct function call |
| 186 | `0x4f8c9c` | **INDIRECT** | `(ram, 0x8cbd00, 4)` | `(ram, 0x8cbd00, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4f8c9c` | **INDIRECT** | `(ram, 0x8cbd04, 4)` | `(ram, 0x8cbd04, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4f8c9c` | **INDIRECT** | `(ram, 0x8cbd08, 4)` | `(ram, 0x8cbd08, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4f8c9c` | **INDIRECT** | `(ram, 0x8cbd0c, 4)` | `(ram, 0x8cbd0c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4f8c9c` | **INDIRECT** | `(ram, 0x8cbd10, 4)` | `(ram, 0x8cbd10, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4f8c9c` | **INDIRECT** | `(ram, 0xb6b9e4, 4)` | `(ram, 0xb6b9e4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4f8c9c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x4f8ca1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x4f8ca3` | **CBRANCH** | `` | `(ram, 0x4f8cb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x4f8caa` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x8cbd00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x4f8cae` | **BRANCH** | `` | `(ram, 0x4f8cf3, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x4f8cb0` | **MULTIEQUAL** | `(ram, 0x8cbd00, 4)` | `(ram, 0x8cbd00, 4), (ram, 0x8cbd00, 4), (ram, 0x8cbd00, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4f8cb0` | **MULTIEQUAL** | `(ram, 0x8cbd04, 4)` | `(ram, 0x8cbd04, 4), (ram, 0x8cbd04, 4), (ram, 0x8cbd04, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4f8cb0` | **MULTIEQUAL** | `(ram, 0x8cbd08, 4)` | `(ram, 0x8cbd08, 4), (ram, 0x8cbd08, 4), (ram, 0x8cbd08, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x4f8cb0` | **MULTIEQUAL** | `(ram, 0x8cbd0c, 4)` | `(ram, 0x8cbd0c, 4), (ram, 0x8cbd0c, 4), (ram, 0x8cbd0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x4f8cb0` | **MULTIEQUAL** | `(ram, 0x8cbd10, 4)` | `(ram, 0x8cbd10, 4), (ram, 0x8cbd10, 4), (ram, 0x8cbd10, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x4f8cb0` | **MULTIEQUAL** | `(ram, 0xb6b9e4, 4)` | `(ram, 0xb6b9e4, 4), (ram, 0xb6b9e4, 4), (ram, 0xb6b9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x4f8cb0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x4f8cb6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x4f8cbb` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(ram, 0x8cbd0c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 206 | `0x4f8cc9` | **FLOAT_ADD** | `(unique, 0x100000db, 4)` | `(ram, 0x8cbd08, 4), (ram, 0x8cbd00, 4)` | Floating-point addition |
| | | | | | |
| 207 | `0x4f8cd3` | **BRANCH** | `` | `(ram, 0x4f8cf8, 1)` | Unconditional jump to target address |
| | | | | | |
| 208 | `0x4f8cd5` | **MULTIEQUAL** | `(ram, 0x8cbd00, 4)` | `(ram, 0x8cbd00, 4), (ram, 0x8cbd00, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x4f8cd5` | **MULTIEQUAL** | `(ram, 0x8cbd04, 4)` | `(ram, 0x8cbd04, 4), (ram, 0x8cbd04, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x4f8cd5` | **MULTIEQUAL** | `(ram, 0x8cbd08, 4)` | `(ram, 0x8cbd08, 4), (ram, 0x8cbd08, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x4f8cd5` | **MULTIEQUAL** | `(ram, 0x8cbd0c, 4)` | `(ram, 0x8cbd0c, 4), (ram, 0x8cbd0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4f8cd5` | **MULTIEQUAL** | `(ram, 0x8cbd10, 4)` | `(ram, 0x8cbd10, 4), (ram, 0x8cbd10, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x4f8cd5` | **MULTIEQUAL** | `(ram, 0xb6b9e4, 4)` | `(ram, 0xb6b9e4, 4), (ram, 0xb6b9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x4f8cd5` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x4f8cdb` | **FLOAT_MULT** | `(unique, 0x100000e7, 4)` | `(ram, 0x8cbd04, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 216 | `0x4f8ce9` | **FLOAT_ADD** | `(unique, 0x100000f3, 4)` | `(ram, 0xb6b9e4, 4), (ram, 0x8cbd00, 4)` | Floating-point addition |
| | | | | | |
| 217 | `0x4f8cf3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| 218 | `0x4f8cf3` | **MULTIEQUAL** | `(ram, 0x8cbd00, 4)` | `(ram, 0x8cbd00, 4), (ram, 0x8cbd00, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x4f8cf3` | **MULTIEQUAL** | `(ram, 0x8cbd04, 4)` | `(ram, 0x8cbd04, 4), (ram, 0x8cbd04, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x4f8cf3` | **MULTIEQUAL** | `(ram, 0x8cbd08, 4)` | `(ram, 0x8cbd08, 4), (ram, 0x8cbd08, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x4f8cf3` | **MULTIEQUAL** | `(ram, 0x8cbd0c, 4)` | `(ram, 0x8cbd0c, 4), (ram, 0x8cbd0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x4f8cf3` | **MULTIEQUAL** | `(ram, 0x8cbd10, 4)` | `(ram, 0x8cbd10, 4), (ram, 0x8cbd10, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x4f8cf3` | **MULTIEQUAL** | `(ram, 0xb6b9e4, 4)` | `(ram, 0xb6b9e4, 4), (ram, 0xb6b9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x4f8cf3` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x4f8cf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa900, 4), (unique, 0x100000e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x4f8cf3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100000f3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x4f8cf8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x4f8cf8` | **MULTIEQUAL** | `(ram, 0x8cbd00, 4)` | `(ram, 0x8cbd00, 4), (ram, 0x8cbd00, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x4f8cf8` | **MULTIEQUAL** | `(ram, 0x8cbd04, 4)` | `(ram, 0x8cbd04, 4), (ram, 0x8cbd04, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x4f8cf8` | **MULTIEQUAL** | `(ram, 0x8cbd08, 4)` | `(ram, 0x8cbd08, 4), (ram, 0x8cbd08, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x4f8cf8` | **MULTIEQUAL** | `(ram, 0x8cbd0c, 4)` | `(ram, 0x8cbd0c, 4), (ram, 0x8cbd0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x4f8cf8` | **MULTIEQUAL** | `(ram, 0x8cbd10, 4)` | `(ram, 0x8cbd10, 4), (ram, 0x8cbd10, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x4f8cf8` | **MULTIEQUAL** | `(ram, 0xb6b9e4, 4)` | `(ram, 0xb6b9e4, 4), (ram, 0xb6b9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x4f8cf8` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x4f8cf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100000cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x4f8cf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100000db, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x4f8d04` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x38a7c5ac, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 238 | `0x4f8d07` | **CBRANCH** | `` | `(ram, 0x4f8d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x4f8d0e` | **CALL** | `(unique, 0x1000018f, 10)` | `(ram, 0x4d9e50, 8), (stack, 0x4, 4)` | Direct function call |
| 240 | `0x4f8d0e` | **INDIRECT** | `(ram, 0x8cbd00, 4)` | `(ram, 0x8cbd00, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4f8d0e` | **INDIRECT** | `(ram, 0x8cbd04, 4)` | `(ram, 0x8cbd04, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4f8d0e` | **INDIRECT** | `(ram, 0x8cbd08, 4)` | `(ram, 0x8cbd08, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4f8d0e` | **INDIRECT** | `(ram, 0x8cbd0c, 4)` | `(ram, 0x8cbd0c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4f8d0e` | **INDIRECT** | `(ram, 0x8cbd10, 4)` | `(ram, 0x8cbd10, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4f8d0e` | **INDIRECT** | `(ram, 0xb6b9e4, 4)` | `(ram, 0xb6b9e4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4f8d0e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4f8d0e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000018f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x4f8d13` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 249 | `0x4f8d13` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 250 | `0x4f8d1c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xfffffffffffffff8, 4)` | P-code operation |
| 251 | `0x4f8d1c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 252 | `0x4f8d20` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 253 | `0x4f8d24` | **BRANCH** | `` | `(ram, 0x4f8d28, 1)` | Unconditional jump to target address |
| | | | | | |
| 254 | `0x4f8d28` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x4f8d28` | **MULTIEQUAL** | `(ram, 0x8cbd00, 4)` | `(ram, 0x8cbd00, 4), (ram, 0x8cbd00, 4), (ram, 0x8cbd00, 4...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x4f8d28` | **MULTIEQUAL** | `(ram, 0x8cbd04, 4)` | `(ram, 0x8cbd04, 4), (ram, 0x8cbd04, 4), (ram, 0x8cbd04, 4...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x4f8d28` | **MULTIEQUAL** | `(ram, 0x8cbd08, 4)` | `(ram, 0x8cbd08, 4), (ram, 0x8cbd08, 4), (ram, 0x8cbd08, 4...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x4f8d28` | **MULTIEQUAL** | `(ram, 0x8cbd0c, 4)` | `(ram, 0x8cbd0c, 4), (ram, 0x8cbd0c, 4), (ram, 0x8cbd0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x4f8d28` | **MULTIEQUAL** | `(ram, 0x8cbd10, 4)` | `(ram, 0x8cbd10, 4), (ram, 0x8cbd10, 4), (ram, 0x8cbd10, 4...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x4f8d28` | **MULTIEQUAL** | `(ram, 0xb6b9e4, 4)` | `(ram, 0xb6b9e4, 4), (ram, 0xb6b9e4, 4), (ram, 0xb6b9e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x4f8d28` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x4f8d28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x4f8d28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 264 | `0x4f8d35` | **CALL** | `` | `(ram, 0x4f84d0, 8), (register, 0x1c, 4), (stack, 0xffffff...` | Direct function call |
| 265 | `0x4f8d35` | **INDIRECT** | `(ram, 0x8cbd00, 4)` | `(ram, 0x8cbd00, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4f8d35` | **INDIRECT** | `(ram, 0x8cbd04, 4)` | `(ram, 0x8cbd04, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4f8d35` | **INDIRECT** | `(ram, 0x8cbd08, 4)` | `(ram, 0x8cbd08, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4f8d35` | **INDIRECT** | `(ram, 0x8cbd0c, 4)` | `(ram, 0x8cbd0c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4f8d35` | **INDIRECT** | `(ram, 0x8cbd10, 4)` | `(ram, 0x8cbd10, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4f8d35` | **INDIRECT** | `(ram, 0xb6b9e4, 4)` | `(ram, 0xb6b9e4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4f8d35` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x4f8d41` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 273 | `0x4f8d41` | **COPY** | `(ram, 0x8cbd00, 4)` | `(ram, 0x8cbd00, 4)` | Direct copy/assignment of a value |
| 274 | `0x4f8d41` | **COPY** | `(ram, 0x8cbd04, 4)` | `(ram, 0x8cbd04, 4)` | Direct copy/assignment of a value |
| 275 | `0x4f8d41` | **COPY** | `(ram, 0x8cbd08, 4)` | `(ram, 0x8cbd08, 4)` | Direct copy/assignment of a value |
| 276 | `0x4f8d41` | **COPY** | `(ram, 0x8cbd0c, 4)` | `(ram, 0x8cbd0c, 4)` | Direct copy/assignment of a value |
| 277 | `0x4f8d41` | **COPY** | `(ram, 0x8cbd10, 4)` | `(ram, 0x8cbd10, 4)` | Direct copy/assignment of a value |
| 278 | `0x4f8d41` | **COPY** | `(ram, 0xb6b9e4, 4)` | `(ram, 0xb6b9e4, 4)` | Direct copy/assignment of a value |
| 279 | `0x4f8d41` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
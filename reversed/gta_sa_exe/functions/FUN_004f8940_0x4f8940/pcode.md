# P-code Listing: `FUN_004f8940`

> **Function:** `FUN_004f8940` | **Entry:** `0x4f8940` | **Total ops:** 133

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006c21b0` | `0x6c21b0` | — | [method.md](../FUN_006c21b0_0x6c21b0/method.md) | No |
| `FUN_004f8650` | `0x4f8650` | — | [method.md](../FUN_004f8650_0x4f8650/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| byte | byte | — |
| uint | uint | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f8947` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 1 | `0x4f8947` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4f8947` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4f8953` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4f8964` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 5 | `0x4f896f` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 6 | `0x4f896f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4f896f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4f8972` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 9 | `0x4f8972` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4f8972` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1c9, 2)` | Integer equality comparison (==) |
| 11 | `0x4f8972` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4f8978` | **CBRANCH** | `` | `(ram, 0x4f89b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4f897a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4f8980` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4f8980` | **MULTIEQUAL** | `(ram, 0x8cbd18, 4)` | `(ram, 0x8cbd18, 4), (ram, 0x8cbd18, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4f8980` | **MULTIEQUAL** | `(ram, 0x8cbd1c, 4)` | `(ram, 0x8cbd1c, 4), (ram, 0x8cbd1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x4f898d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c21b0, 8), (register, 0xc, 4)` | Direct function call |
| 18 | `0x4f898d` | **INDIRECT** | `(ram, 0x8cbd18, 4)` | `(ram, 0x8cbd18, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4f898d` | **INDIRECT** | `(ram, 0x8cbd1c, 4)` | `(ram, 0x8cbd1c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x4f8992` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x4f8995` | **CBRANCH** | `` | `(ram, 0x4f89b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4f8997` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 23 | `0x4f8997` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4f8997` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4f899a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x7f4, 4)` | Integer addition |
| 26 | `0x4f899a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 27 | `0x4f899a` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 28 | `0x4f899a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 29 | `0x4f899a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4f89a9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 31 | `0x4f89ac` | **CBRANCH** | `` | `(ram, 0x4f8a5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4f89b2` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| 33 | `0x4f89b2` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 34 | `0x4f89b2` | **INT_ZEXT** | `(register, 0xc, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 35 | `0x4f89b4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 36 | `0x4f89b7` | **CBRANCH** | `` | `(ram, 0x4f8980, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4f89b9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 38 | `0x4f89b9` | **MULTIEQUAL** | `(ram, 0x8cbd18, 4)` | `(ram, 0x8cbd18, 4), (ram, 0x8cbd18, 4), (ram, 0x8cbd18, 4...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4f89b9` | **MULTIEQUAL** | `(ram, 0x8cbd1c, 4)` | `(ram, 0x8cbd1c, 4), (ram, 0x8cbd1c, 4), (ram, 0x8cbd1c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x4f89c1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x4f89c9` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4f89cc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4f89cc` | **MULTIEQUAL** | `(ram, 0x8cbd18, 4)` | `(ram, 0x8cbd18, 4), (ram, 0x8cbd18, 4), (ram, 0x8cbd18, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x4f89cc` | **MULTIEQUAL** | `(ram, 0x8cbd1c, 4)` | `(ram, 0x8cbd1c, 4), (ram, 0x8cbd1c, 4), (ram, 0x8cbd1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x4f89cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x4f89cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x100000e5, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x4f89d9` | **CALL** | `` | `(ram, 0x4f8650, 8), (register, 0x18, 4), (stack, 0xffffff...` | Direct function call |
| 48 | `0x4f89d9` | **INDIRECT** | `(ram, 0x8cbd18, 4)` | `(ram, 0x8cbd18, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4f89d9` | **INDIRECT** | `(ram, 0x8cbd1c, 4)` | `(ram, 0x8cbd1c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x4f89e5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 51 | `0x4f89e5` | **COPY** | `(ram, 0x8cbd18, 4)` | `(ram, 0x8cbd18, 4)` | Direct copy/assignment of a value |
| 52 | `0x4f89e5` | **COPY** | `(ram, 0x8cbd1c, 4)` | `(ram, 0x8cbd1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x4f89ec` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4f89f0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4f89f0` | **MULTIEQUAL** | `(ram, 0x8cbd18, 4)` | `(ram, 0x8cbd18, 4), (ram, 0x8cbd18, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4f89f0` | **MULTIEQUAL** | `(ram, 0x8cbd1c, 4)` | `(ram, 0x8cbd1c, 4), (ram, 0x8cbd1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x4f89fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c21b0, 8), (register, 0xc, 4)` | Direct function call |
| 58 | `0x4f89fd` | **INDIRECT** | `(ram, 0x8cbd18, 4)` | `(ram, 0x8cbd18, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4f89fd` | **INDIRECT** | `(ram, 0x8cbd1c, 4)` | `(ram, 0x8cbd1c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x4f8a02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x4f8a05` | **CBRANCH** | `` | `(ram, 0x4f8a1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4f8a07` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 63 | `0x4f8a07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x4f8a07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4f8a0a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x7f4, 4)` | Integer addition |
| 66 | `0x4f8a0a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 67 | `0x4f8a0a` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 68 | `0x4f8a0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 69 | `0x4f8a0a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4f8a19` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 71 | `0x4f8a1c` | **CBRANCH** | `` | `(ram, 0x4f8a5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x4f8a1e` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| 73 | `0x4f8a1e` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 74 | `0x4f8a1e` | **INT_ZEXT** | `(register, 0xc, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 75 | `0x4f8a20` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 76 | `0x4f8a23` | **CBRANCH** | `` | `(ram, 0x4f89f0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x4f8a2b` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 78 | `0x4f8a2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x4f8a2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x4f8a2e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x4f8a30` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x4f8a33` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x65c, 4)` | Integer addition |
| 83 | `0x4f8a33` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 84 | `0x4f8a33` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 85 | `0x4f8a33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 86 | `0x4f8a33` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4f8a3b` | **CBRANCH** | `` | `(ram, 0x4f8a51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x4f8a3d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x730, 4)` | Integer addition |
| 89 | `0x4f8a3d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 90 | `0x4f8a3d` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 91 | `0x4f8a3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 92 | `0x4f8a3d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4f8a4c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 94 | `0x4f8a4f` | **CBRANCH** | `` | `(ram, 0x4f8a5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x4f8a51` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer addition |
| 96 | `0x4f8a51` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 97 | `0x4f8a51` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 98 | `0x4f8a53` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 99 | `0x4f8a56` | **CBRANCH** | `` | `(ram, 0x4f8a30, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x4f8a5d` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 101 | `0x4f8a5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x4f8a5d` | **MULTIEQUAL** | `(ram, 0x8cbd18, 4)` | `(ram, 0x8cbd18, 4), (ram, 0x8cbd18, 4), (ram, 0x8cbd18, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4f8a5d` | **MULTIEQUAL** | `(ram, 0x8cbd1c, 4)` | `(ram, 0x8cbd1c, 4), (ram, 0x8cbd1c, 4), (ram, 0x8cbd1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4f8a5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x4f8a60` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 106 | `0x4f8a60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x4f8a60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4f8a63` | **FLOAT_ABS** | `(unique, 0x100000d1, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 109 | `0x4f8a65` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 110 | `0x4f8a65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x4f8a65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x4f8a68` | **FLOAT_MULT** | `(unique, 0x100000f9, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 113 | `0x4f8a6e` | **FLOAT_DIV** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000d1, 4), (unique, 0x100000f9, 4)` | Floating-point division |
| | | | | | |
| 114 | `0x4f8a76` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100000d5, 4)` | Floating-point less-than |
| | | | | | |
| 115 | `0x4f8a7d` | **CBRANCH** | `` | `(ram, 0x4f8a87, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x4f8a81` | **COPY** | `(unique, 0x100000f1, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x4f8a87` | **MULTIEQUAL** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000d5, 4), (unique, 0x100000f1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x4f8a8b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x4f8a96` | **FLOAT_MULT** | `(unique, 0x100000dd, 4)` | `(ram, 0x8cbd18, 4), (unique, 0x100000d9, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x4f8a98` | **FLOAT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000dd, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 121 | `0x4f8aaa` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100000d9, 4)` | Floating-point less-than |
| | | | | | |
| 122 | `0x4f8aad` | **CBRANCH** | `` | `(ram, 0x4f89cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x4f8ab8` | **CALL** | `(unique, 0x1000013b, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x100000d9, 4)` | Direct function call |
| 124 | `0x4f8ab8` | **INDIRECT** | `(ram, 0x8cbd18, 4)` | `(ram, 0x8cbd18, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4f8ab8` | **INDIRECT** | `(ram, 0x8cbd1c, 4)` | `(ram, 0x8cbd1c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4f8ab8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000013b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x4f8abd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 128 | `0x4f8abd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 129 | `0x4f8ac6` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbd1c, 4)` | P-code operation |
| 130 | `0x4f8ac6` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 131 | `0x4f8acc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 132 | `0x4f8ad0` | **BRANCH** | `` | `(ram, 0x4f89cc, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
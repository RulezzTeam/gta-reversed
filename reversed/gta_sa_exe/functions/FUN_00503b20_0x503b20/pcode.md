# P-code Listing: `FUN_00503b20`

> **Function:** `FUN_00503b20` | **Entry:** `0x503b20` | **Total ops:** 132

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_00506d90` | `0x506d90` | — | [method.md](../FUN_00506d90_0x506d90/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004ef820` | `0x4ef820` | — | [method.md](../FUN_004ef820_0x4ef820/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x503b20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x503b2a` | **CBRANCH** | `` | `(ram, 0x503cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x503b30` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x503b3c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8f, 4), (const, 0x5, 4)` | Direct function call |
| 4 | `0x503b3c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x503b3c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x503b3c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x503b41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x503b43` | **CBRANCH** | `` | `(ram, 0x503b6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x503b4a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x506d90, 8)` | Direct function call |
| 10 | `0x503b4a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x503b4a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x503b4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x503b51` | **CBRANCH** | `` | `(ram, 0x503cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x503b63` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x8f, 4), (const, 0x5, 4)` | Direct function call |
| 15 | `0x503b63` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x503b63` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x503b6b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0x503b6b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 19 | `0x503b6b` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x503b78` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x503b78` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 22 | `0x503b78` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 23 | `0x503b78` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x503b80` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(stack, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 25 | `0x503b80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x503b80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x503b83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x503b89` | **INT2FLOAT** | `(unique, 0x10000068, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 29 | `0x503b91` | **CBRANCH** | `` | `(ram, 0x503b98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x503b93` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 31 | `0x503b93` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x503b96` | **BRANCH** | `` | `(ram, 0x503b9b, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x503b98` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(stack, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x503b98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x503b9b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x503b9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x503ba1` | **FLOAT_SUB** | `(unique, 0x10000070, 4)` | `(unique, 0x10000068, 4), (const, 0x40c00000, 4)` | Floating-point subtraction |
| | | | | | |
| 38 | `0x503bc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x503bc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x503bcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x503bcc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x503bd5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 43 | `0x503bdf` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x5, 4), (const, 0x51, 4), (r...` | Direct function call |
| 44 | `0x503bdf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x503bdf` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x503bdf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x503be7` | **CALL** | `` | `(ram, 0x4ef820, 8), (stack, 0x0, 4)` | Direct function call |
| 48 | `0x503be7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x503be7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x503be7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x503bec` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 52 | `0x503bec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xd, 4)` | Store value to memory address |
| 53 | `0x503bec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x503bec` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x503bec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x503bf3` | **INT2FLOAT** | `(unique, 0x10000127, 4)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 57 | `0x503bff` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb7cb84, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 58 | `0x503c01` | **CBRANCH** | `` | `(ram, 0x503c09, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x503c03` | **FLOAT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x10000127, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x503c09` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 61 | `0x503c09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 62 | `0x503c09` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x503c09` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x503c09` | **MULTIEQUAL** | `(unique, 0x10000123, 4)` | `(unique, 0x10000127, 4), (unique, 0x1000011f, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x503c09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x503c12` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 67 | `0x503c12` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x503c12` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x503c12` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x503c20` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x27, 4), (const, 0x2, 4)` | Direct function call |
| 71 | `0x503c20` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x503c20` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x503c20` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x503c25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x503c27` | **CBRANCH** | `` | `(ram, 0x503c4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x503c2e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x506d90, 8)` | Direct function call |
| 77 | `0x503c2e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x503c2e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x503c33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x503c35` | **CBRANCH** | `` | `(ram, 0x503cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x503c44` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x27, 4), (const, 0x2, 4)` | Direct function call |
| 82 | `0x503c44` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x503c44` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x503c4c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 85 | `0x503c4c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 86 | `0x503c4c` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x503c4f` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(stack, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 88 | `0x503c4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x503c4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x503c52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x503c54` | **CBRANCH** | `` | `(ram, 0x503c5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x503c56` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 93 | `0x503c56` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x503c59` | **BRANCH** | `` | `(ram, 0x503c5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x503c5b` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(stack, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 96 | `0x503c5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x503c5e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x503c7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x503c83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x503c83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x503c86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x503c86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x503c96` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x2, 4), (const, 0x2f, 4), (r...` | Direct function call |
| 104 | `0x503c96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x503c96` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x503c9e` | **CALL** | `` | `(ram, 0x4ef820, 8), (stack, 0x0, 4)` | Direct function call |
| 107 | `0x503c9e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x503c9e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x503ca3` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 110 | `0x503ca3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xe, 4)` | Store value to memory address |
| 111 | `0x503ca3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x503ca3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x503ca3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x503caa` | **INT2FLOAT** | `(unique, 0x10000139, 4)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 115 | `0x503cb6` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb7cb84, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 116 | `0x503cb8` | **CBRANCH** | `` | `(ram, 0x503cc0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x503cba` | **FLOAT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x10000139, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 118 | `0x503cc0` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 119 | `0x503cc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 120 | `0x503cc0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x503cc0` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x503cc0` | **MULTIEQUAL** | `(unique, 0x10000135, 4)` | `(unique, 0x10000139, 4), (unique, 0x10000131, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x503cc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x503cc9` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 125 | `0x503cc9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x503cc9` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x503cce` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x503cce` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x503cd1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 130 | `0x503cd1` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 131 | `0x503cd1` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
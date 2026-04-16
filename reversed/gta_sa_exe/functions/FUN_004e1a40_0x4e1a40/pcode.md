# P-code Listing: `FUN_004e1a40`

> **Function:** `FUN_004e1a40` | **Entry:** `0x4e1a40` | **Total ops:** 153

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
| `FUN_004ef2b0` | `0x4ef2b0` | — | [method.md](../FUN_004ef2b0_0x4ef2b0/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char | char | — |
| float | float | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xbd00f8` | `DAT_00bd00f8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00bd00f8/code.c) | [references.md](../../data/globals/DAT_00bd00f8/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e1a48` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 1 | `0x4e1a48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4e1a48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4e1a4e` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x17200, 4), (const, 0x718, 4)` | Integer addition |
| 4 | `0x4e1a4e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x4e1a4e` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4e1a4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4e1a55` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x4e1a59` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 9 | `0x4e1a59` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 10 | `0x4e1a59` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4e1a60` | **COPY** | `(register, 0xc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4e1a63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x4e1a75` | **CBRANCH** | `` | `(ram, 0x4e1c55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4e1a87` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8f, 4), (const, 0x5, 4)` | Direct function call |
| 15 | `0x4e1a87` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4e1a87` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x4e1a8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x4e1a8e` | **CBRANCH** | `` | `(ram, 0x4e1abd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4e1a95` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x506d90, 8)` | Direct function call |
| 20 | `0x4e1a95` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4e1a95` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x4e1a9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x4e1a9c` | **CBRANCH** | `` | `(ram, 0x4e1c55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4e1aae` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x8f, 4), (const, 0x5, 4)` | Direct function call |
| 25 | `0x4e1aae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4e1aae` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x4e1aba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 28 | `0x4e1aba` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 29 | `0x4e1aba` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x4e1ac7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (ram, 0xbd00f8, 4)` | Load value from memory address |
| 31 | `0x4e1ac7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 32 | `0x4e1acb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x4e1ad4` | **INT2FLOAT** | `(unique, 0x10000097, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 34 | `0x4e1ae1` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 35 | `0x4e1ae8` | **COPY** | `(register, 0xc, 4)` | `(const, 0x2f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x4e1aed` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x4e1aed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x4e1af1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4e1af1` | **MULTIEQUAL** | `(unique, 0x10000063, 4)` | `(register, 0xc, 4), (unique, 0x100000b7, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x4e1af1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x4e1b01` | **BRANCHIND** | `` | `(stack, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 42 | `0x4e1b08` | **COPY** | `(register, 0xc, 4)` | `(const, 0x56, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x4e1b0d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f2b851f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4e1b15` | **BRANCH** | `` | `(ram, 0x4e1aed, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x4e1b17` | **COPY** | `(register, 0xc, 4)` | `(const, 0x56, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x4e1b1c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f570a3d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x4e1b24` | **BRANCH** | `` | `(ram, 0x4e1aed, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x4e1b26` | **COPY** | `(unique, 0x100000af, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x4e1b2c` | **COPY** | `(register, 0xc, 4)` | `(const, 0x58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4e1b31` | **BRANCH** | `` | `(ram, 0x4e1af1, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x4e1b33` | **COPY** | `(unique, 0x100000b3, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x4e1b39` | **COPY** | `(register, 0xc, 4)` | `(const, 0x56, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x4e1b3e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f570a3d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4e1b46` | **BRANCH** | `` | `(ram, 0x4e1af1, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x4e1b48` | **COPY** | `(unique, 0x100000b7, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x4e1b4e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x57, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x4e1b53` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f570a3d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4e1b5b` | **BRANCH** | `` | `(ram, 0x4e1af1, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x4e1b5f` | **COPY** | `(register, 0xc, 4)` | `(const, 0x57, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x4e1b64` | **COPY** | `(unique, 0x100000a7, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x4e1b6a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f570a3d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x4e1b72` | **BRANCH** | `` | `(ram, 0x4e1b94, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x4e1b76` | **COPY** | `(register, 0xc, 4)` | `(const, 0x57, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x4e1b7b` | **COPY** | `(unique, 0x100000ab, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x4e1b81` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f570a3d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x4e1b89` | **BRANCH** | `` | `(ram, 0x4e1b94, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x4e1b8b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0xc, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 68 | `0x4e1b8b` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 69 | `0x4e1b8e` | **CBRANCH** | `` | `(ram, 0x4e1c51, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x4e1b94` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 71 | `0x4e1b94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 72 | `0x4e1b94` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4e1b94` | **MULTIEQUAL** | `(unique, 0x10000067, 4)` | `(unique, 0x10000063, 4), (unique, 0x100000ab, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4e1b94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4e1b94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4e1b9a` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 77 | `0x4e1b9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x4e1b9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4e1b9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x4e1b9f` | **CBRANCH** | `` | `(ram, 0x4e1ba6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x4e1ba1` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 82 | `0x4e1ba1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4e1ba4` | **BRANCH** | `` | `(ram, 0x4e1ba9, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x4e1ba6` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 85 | `0x4e1ba6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x4e1ba9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x4e1bb1` | **FLOAT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x10000097, 4), (unique, 0x10000067, 4)` | Floating-point addition |
| | | | | | |
| 88 | `0x4e1bc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x4e1bd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x4e1bd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x4e1bdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x4e1bdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x4e1be4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 94 | `0x4e1bee` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x5, 4), (register, 0xc, 4), ...` | Direct function call |
| 95 | `0x4e1bee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4e1bee` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x4e1bf3` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 98 | `0x4e1bf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x4e1bf3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x4e1bfc` | **CALL** | `` | `(ram, 0x4ef820, 8), (unique, 0x17200, 4)` | Direct function call |
| 101 | `0x4e1bfc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4e1bfc` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x4e1c09` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x4e1c09` | **CBRANCH** | `` | `(ram, 0x4e1c3c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x4e1c0b` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 106 | `0x4e1c0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x4e1c0b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4e1c0b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4e1c0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x4e1c0e` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 111 | `0x4e1c0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 112 | `0x4e1c0e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4e1c0e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4e1c0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x4e1c17` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 116 | `0x4e1c19` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 117 | `0x4e1c1f` | **INT2FLOAT** | `(unique, 0x10000107, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 118 | `0x4e1c23` | **CBRANCH** | `` | `(ram, 0x4e1c2b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x4e1c25` | **FLOAT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x10000107, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 120 | `0x4e1c2b` | **MULTIEQUAL** | `(unique, 0x10000103, 4)` | `(unique, 0x10000107, 4), (unique, 0x100000ff, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x4e1c2d` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 122 | `0x4e1c2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 123 | `0x4e1c2d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4e1c2d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4e1c2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4e1c34` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 127 | `0x4e1c34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 128 | `0x4e1c34` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4e1c34` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4e1c34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x4e1c37` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 132 | `0x4e1c37` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4e1c37` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x4e1c3c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x4e1c3c` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x4e1c42` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 137 | `0x4e1c42` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4e1c42` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x4e1c4e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 140 | `0x4e1c4e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 141 | `0x4e1c4e` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x4e1c55` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 143 | `0x4e1c55` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x4e1c5c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 145 | `0x4e1c5c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 146 | `0x4e1c5c` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 147 | `0x4e1c5c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 148 | `0x4e1c5c` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 149 | `0x4e1c5c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 150 | `0x4e1c5c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 151 | `0x4e1c5c` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 152 | `0x4e1c5c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT2FLOAT** | P-code operation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
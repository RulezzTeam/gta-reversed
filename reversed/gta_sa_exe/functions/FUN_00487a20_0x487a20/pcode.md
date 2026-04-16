# P-code Listing: `FUN_00487a20`

> **Function:** `FUN_00487a20` | **Entry:** `0x487a20` | **Total ops:** 208

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00464080` | `0x464080` | — | [method.md](../FUN_00464080_0x464080/method.md) | No |
| `FUN_004859d0` | `0x4859d0` | — | [method.md](../FUN_004859d0_0x4859d0/method.md) | No |
| `FUN_00485e00` | `0x485e00` | — | [method.md](../FUN_00485e00_0x485e00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| bool | bool | — |
| char | char | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74494` | `DAT_00b74494` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74494/code.c) | [references.md](../../data/globals/DAT_00b74494/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487a29` | **COPY** | `(unique, 0x10000217, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x487a34` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x4, 4), (const, 0x1af, 4)` | Signed integer less-than (<) |
| 2 | `0x487a34` | **CBRANCH** | `` | `(ram, 0x487a47, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x487a3c` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x1b0, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 4 | `0x487a3c` | **CBRANCH** | `` | `(ram, 0x487a47, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x487a43` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x487a45` | **BRANCH** | `` | `(ram, 0x487a4e, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x487a4c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x487a4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x487a50` | **CALL** | `` | `(ram, 0x464080, 8), (stack, 0xffffffffffffffc8, 4)` | Direct function call |
| 10 | `0x487a50` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x487a50` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x487a50` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x487a50` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x487a50` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x487a50` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x487a50` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x487a50` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x487a50` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x487a50` | **INDIRECT** | `(ram, 0xb7cb54, 4)` | `(ram, 0xb7cb54, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x487a50` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x487a50` | **COPY** | `(unique, 0x10000230, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 22 | `0x487a50` | **COPY** | `(unique, 0x10000234, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x487a62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x487a62` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x487a67` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(ram, 0xa43c78, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 26 | `0x487a6a` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 27 | `0x487a6a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 28 | `0x487a6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer equality comparison (==) |
| 29 | `0x487a6a` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0xa43c78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 30 | `0x487a6a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x487a6e` | **CBRANCH** | `` | `(ram, 0x487a7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x487a70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x487a72` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 34 | `0x487a78` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 35 | `0x487a7c` | **BRANCH** | `` | `(ram, 0x487a80, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x487a7e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x487a80` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x487a82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1ae, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x487a87` | **CBRANCH** | `` | `(ram, 0x487a8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x487a89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1b0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x487a8c` | **CBRANCH** | `` | `(ram, 0x487ad3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x487a8e` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(register, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 43 | `0x487a8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x487a8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x487a9a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb54, 4)` | Floating-point less-than |
| | | | | | |
| 46 | `0x487aa5` | **CBRANCH** | `` | `(ram, 0x487aaf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x487aa5` | **COPY** | `(unique, 0x10000248, 4)` | `(ram, 0xb7cb54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x487aad` | **BRANCH** | `` | `(ram, 0x487ab5, 1)` | Unconditional jump to target address |
| 49 | `0x487aad` | **COPY** | `(unique, 0x1000024c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x487ab5` | **MULTIEQUAL** | `(unique, 0x100001f0, 4)` | `(unique, 0x1000024c, 4), (unique, 0x10000248, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x487abb` | **FLOAT_MULT** | `(unique, 0x100001ec, 4)` | `(unique, 0x100001f0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x487ac1` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 53 | `0x487ac1` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x100001ec, 4)` | Test whether floating-point value is NaN |
| 54 | `0x487ac1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100001ec, 4)` | Floating-point less-than |
| 55 | `0x487ac1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0x100001ec, 4)` | Floating-point equality comparison |
| | | | | | |
| 56 | `0x487ac7` | **INT_EQUAL** | `(unique, 0x100001c9, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x487aca` | **CBRANCH** | `` | `(ram, 0x487ad3, 1), (unique, 0x10000208, 1)` | Conditional branch based on boolean condition |
| 58 | `0x487aca` | **BOOL_OR** | `(unique, 0x10000208, 1)` | `(unique, 0x10000209, 1), (unique, 0x100001c9, 1)` | Boolean OR |
| 59 | `0x487aca` | **BOOL_OR** | `(unique, 0x10000209, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| | | | | | |
| 60 | `0x487acc` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x487ad1` | **COPY** | `(unique, 0x10000216, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x487ad3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x487ad3` | **MULTIEQUAL** | `(unique, 0x10000215, 1)` | `(unique, 0x10000217, 1), (unique, 0x10000217, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x487ae6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x487af1` | **CBRANCH** | `` | `(ram, 0x487b1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x487af9` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x487b02` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x487b14` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x487b18` | **BRANCH** | `` | `(ram, 0x487b2d, 1)` | Unconditional jump to target address |
| 70 | `0x487b18` | **COPY** | `(unique, 0x1000023c, 4)` | `(ram, 0xa43c94, 4)` | Direct copy/assignment of a value |
| 71 | `0x487b18` | **COPY** | `(unique, 0x10000244, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x487b20` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x487b29` | **COPY** | `(unique, 0x10000238, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 74 | `0x487b29` | **COPY** | `(unique, 0x10000240, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x487b2d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000023c, 4), (unique, 0x10000238, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x487b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000244, 4), (unique, 0x10000240, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x487b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x487b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x487b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x487b2f` | **CBRANCH** | `` | `(ram, 0x487c19, 1), (unique, 0x10000218, 1)` | Conditional branch based on boolean condition |
| 81 | `0x487b2f` | **BOOL_NEGATE** | `(unique, 0x10000218, 1)` | `(unique, 0x10000215, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 82 | `0x487b35` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 83 | `0x487b35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x487b35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x487b38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x487b3a` | **CBRANCH** | `` | `(ram, 0x487b41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x487b3c` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 88 | `0x487b3c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x487b3f` | **BRANCH** | `` | `(ram, 0x487b44, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x487b41` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 91 | `0x487b41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x487b44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 93 | `0x487b44` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x487b4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 95 | `0x487b4c` | **FLOAT_SUB** | `(unique, 0x10000055, 4)` | `(ram, 0xa43c7c, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point subtraction |
| | | | | | |
| 96 | `0x487b54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x487b54` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x487b57` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000055, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| 99 | `0x487b57` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000055, 4), (unique, 0x17200, 4)` | Floating-point equality comparison |
| | | | | | |
| 100 | `0x487b5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x487b5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x487b66` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x487b6d` | **CBRANCH** | `` | `(ram, 0x487bd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x487b6f` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x487b72` | **CBRANCH** | `` | `(ram, 0x487c19, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x487b7c` | **FLOAT_ADD** | `(unique, 0x10000065, 4)` | `(stack, 0xffffffffffffffd8, 4), (ram, 0xa43c7c, 4)` | Floating-point addition |
| | | | | | |
| 107 | `0x487b80` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000065, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 108 | `0x487b89` | **CBRANCH** | `` | `(ram, 0x487c19, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x487b93` | **FLOAT_SUB** | `(unique, 0x1000007d, 4)` | `(ram, 0xa43c80, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point subtraction |
| | | | | | |
| 110 | `0x487b97` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000007d, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| 111 | `0x487b97` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000007d, 4), (unique, 0x17200, 4)` | Floating-point equality comparison |
| | | | | | |
| 112 | `0x487b9d` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x487ba0` | **CBRANCH** | `` | `(ram, 0x487c19, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x487ba6` | **FLOAT_ADD** | `(unique, 0x1000008d, 4)` | `(stack, 0xffffffffffffffd4, 4), (ram, 0xa43c80, 4)` | Floating-point addition |
| | | | | | |
| 115 | `0x487baa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000008d, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 116 | `0x487bb3` | **CBRANCH** | `` | `(ram, 0x487c19, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x487bb9` | **FLOAT_SUB** | `(unique, 0x100000a5, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 118 | `0x487bbd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a5, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| 119 | `0x487bbd` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000a5, 4), (unique, 0x17200, 4)` | Floating-point equality comparison |
| | | | | | |
| 120 | `0x487bc3` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x487bc6` | **CBRANCH** | `` | `(ram, 0x487c19, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x487bcc` | **FLOAT_ADD** | `(unique, 0x100000b5, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 123 | `0x487bd0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b5, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 124 | `0x487bd4` | **BRANCH** | `` | `(ram, 0x487c0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 125 | `0x487bd6` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x487bd9` | **CBRANCH** | `` | `(ram, 0x487c19, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x487bdf` | **FLOAT_ADD** | `(unique, 0x100000c5, 4)` | `(stack, 0xffffffffffffffd8, 4), (ram, 0xa43c7c, 4)` | Floating-point addition |
| | | | | | |
| 128 | `0x487be3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c5, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 129 | `0x487bec` | **CBRANCH** | `` | `(ram, 0x487c19, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x487bf2` | **FLOAT_SUB** | `(unique, 0x100000dd, 4)` | `(ram, 0xa43c80, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point subtraction |
| | | | | | |
| 131 | `0x487bf6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000dd, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| 132 | `0x487bf6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000dd, 4), (unique, 0x17200, 4)` | Floating-point equality comparison |
| | | | | | |
| 133 | `0x487bfc` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x487bff` | **CBRANCH** | `` | `(ram, 0x487c19, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x487c05` | **FLOAT_ADD** | `(unique, 0x100000ed, 4)` | `(stack, 0xffffffffffffffd4, 4), (ram, 0xa43c80, 4)` | Floating-point addition |
| | | | | | |
| 136 | `0x487c09` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000ed, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 137 | `0x487c0d` | **MULTIEQUAL** | `(unique, 0x100000fc, 1)` | `(unique, 0x52e00, 1), (unique, 0x52e00, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x487c12` | **CBRANCH** | `` | `(ram, 0x487c19, 1), (unique, 0x10000221, 1)` | Conditional branch based on boolean condition |
| 139 | `0x487c12` | **BOOL_NEGATE** | `(unique, 0x10000221, 1)` | `(unique, 0x100000fc, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 140 | `0x487c14` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x487c19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x487c20` | **CALL** | `` | `(ram, 0x4859d0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 143 | `0x487c20` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x487c20` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x487c20` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x487c20` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x487c20` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x487c20` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x487c20` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x487c20` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x487c20` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x487c20` | **INDIRECT** | `(ram, 0xb7cb54, 4)` | `(ram, 0xb7cb54, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x487c20` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x487c25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x487c27` | **CBRANCH** | `` | `(ram, 0x487cb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x487c35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x487c37` | **FLOAT_ADD** | `(unique, 0x1000011d, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000234, 4)` | Floating-point addition |
| | | | | | |
| 158 | `0x487c3b` | **CBRANCH** | `` | `(ram, 0x487c74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x487c41` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 160 | `0x487c41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x487c41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x487c4c` | **INT_ADD** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 163 | `0x487c52` | **FLOAT_ADD** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000230, 4)` | Floating-point addition |
| | | | | | |
| 164 | `0x487c5e` | **FLOAT_SUB** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000234, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point subtraction |
| | | | | | |
| 165 | `0x487c6a` | **FLOAT_SUB** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000230, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point subtraction |
| | | | | | |
| 166 | `0x487c72` | **BRANCH** | `` | `(ram, 0x487ca9, 1)` | Unconditional jump to target address |
| | | | | | |
| 167 | `0x487c74` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 168 | `0x487c74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x487c74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x487c77` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x487ca9` | **CALL** | `` | `(ram, 0x485e00, 8), (stack, 0xffffffffffffffb0, 4), (stac...` | Direct function call |
| 172 | `0x487ca9` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x487ca9` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x487ca9` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x487ca9` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x487ca9` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x487ca9` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x487ca9` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x487ca9` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x487ca9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x487ca9` | **INDIRECT** | `(ram, 0xb7cb54, 4)` | `(ram, 0xb7cb54, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x487ca9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x487ca9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x487ca9` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x487cb1` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x487cb1` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x487cb1` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x487cb1` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x487cb1` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x487cb1` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x487cb1` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x487cb1` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x487cb1` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x487cb1` | **MULTIEQUAL** | `(ram, 0xb7cb54, 4)` | `(ram, 0xb7cb54, 4), (ram, 0xb7cb54, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x487cb1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x487d02` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 197 | `0x487d02` | **COPY** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 198 | `0x487d02` | **COPY** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 199 | `0x487d02` | **COPY** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 200 | `0x487d02` | **COPY** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| 201 | `0x487d02` | **COPY** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 202 | `0x487d02` | **COPY** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 203 | `0x487d02` | **COPY** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| 204 | `0x487d02` | **COPY** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4)` | Direct copy/assignment of a value |
| 205 | `0x487d02` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 206 | `0x487d02` | **COPY** | `(ram, 0xb7cb54, 4)` | `(ram, 0xb7cb54, 4)` | Direct copy/assignment of a value |
| 207 | `0x487d02` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **BOOL_OR** | Boolean OR |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
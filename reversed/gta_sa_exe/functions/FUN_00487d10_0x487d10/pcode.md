# P-code Listing: `FUN_00487d10`

> **Function:** `FUN_00487d10` | **Entry:** `0x487d10` | **Total ops:** 160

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
| float | float | — |
| undefined4 | undefined4 | — |
| bool | bool | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb7449c` | `DAT_00b7449c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b7449c/code.c) | [references.md](../../data/globals/DAT_00b7449c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487d17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4e6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x487d21` | **CBRANCH** | `` | `(ram, 0x487d53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x487d25` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x487d27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x487d29` | **CALL** | `` | `(ram, 0x464080, 8), (stack, 0xffffffffffffffc8, 4)` | Direct function call |
| 5 | `0x487d29` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x487d29` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x487d29` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x487d29` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x487d29` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x487d29` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x487d29` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x487d29` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x487d29` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x487d29` | **COPY** | `(unique, 0x100001cf, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 15 | `0x487d29` | **COPY** | `(unique, 0x100001d3, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x487d3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x487d3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x487d3f` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(ram, 0xa43c78, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 19 | `0x487d42` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 20 | `0x487d42` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 21 | `0x487d42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer equality comparison (==) |
| 22 | `0x487d42` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0xa43c78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 23 | `0x487d42` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x487d45` | **CBRANCH** | `` | `(ram, 0x487d59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x487d47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb7449c, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x487d49` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x487d4f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 28 | `0x487d51` | **BRANCH** | `` | `(ram, 0x487d5b, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x487d55` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x487d57` | **BRANCH** | `` | `(ram, 0x487d27, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x487d59` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x487d5b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x487d7d` | **CBRANCH** | `` | `(ram, 0x487da3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x487d85` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x487d8f` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x487d9d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x487da1` | **BRANCH** | `` | `(ram, 0x487db1, 1)` | Unconditional jump to target address |
| 38 | `0x487da1` | **COPY** | `(unique, 0x100001db, 4)` | `(ram, 0xa43c94, 4)` | Direct copy/assignment of a value |
| 39 | `0x487da1` | **COPY** | `(unique, 0x100001e3, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x487da9` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x487dad` | **COPY** | `(unique, 0x100001d7, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 42 | `0x487dad` | **COPY** | `(unique, 0x100001df, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x487db1` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x487db1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x487db1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001db, 4), (unique, 0x100001d7, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x487db1` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(unique, 0x100001e3, 4), (unique, 0x100001df, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x487db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x487db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x487db1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x487db1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x487db4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x487db6` | **CBRANCH** | `` | `(ram, 0x487dbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x487db8` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 54 | `0x487db8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x487dbb` | **BRANCH** | `` | `(ram, 0x487dc0, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x487dbd` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 57 | `0x487dbd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x487dc0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x487dc6` | **FLOAT_SUB** | `(unique, 0x10000045, 4)` | `(ram, 0xa43c7c, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point subtraction |
| | | | | | |
| 60 | `0x487dca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x487dcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x487dcc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x487dcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x487dcf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x487de2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (unique, 0x10000045, 4)` | Floating-point less-than |
| | | | | | |
| 66 | `0x487dea` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x487df1` | **CBRANCH** | `` | `(ram, 0x487e5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x487df6` | **CBRANCH** | `` | `(ram, 0x487e9d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x487e00` | **FLOAT_ADD** | `(unique, 0x10000061, 4)` | `(stack, 0xffffffffffffffd8, 4), (ram, 0xa43c7c, 4)` | Floating-point addition |
| | | | | | |
| 70 | `0x487e04` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000061, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 71 | `0x487e0d` | **CBRANCH** | `` | `(ram, 0x487e9d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x487e17` | **FLOAT_SUB** | `(unique, 0x10000079, 4)` | `(ram, 0xa43c80, 4), (stack, 0x0, 4)` | Floating-point subtraction |
| | | | | | |
| 73 | `0x487e1b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000079, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| 74 | `0x487e1b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000079, 4), (unique, 0x17200, 4)` | Floating-point equality comparison |
| | | | | | |
| 75 | `0x487e21` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x487e24` | **CBRANCH** | `` | `(ram, 0x487e9d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x487e2a` | **FLOAT_ADD** | `(unique, 0x10000089, 4)` | `(stack, 0x0, 4), (ram, 0xa43c80, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x487e2e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000089, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 79 | `0x487e37` | **CBRANCH** | `` | `(ram, 0x487e9d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x487e3d` | **FLOAT_SUB** | `(unique, 0x100000a1, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 81 | `0x487e41` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a1, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| 82 | `0x487e41` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000a1, 4), (unique, 0x17200, 4)` | Floating-point equality comparison |
| | | | | | |
| 83 | `0x487e47` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x487e4a` | **CBRANCH** | `` | `(ram, 0x487e9d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x487e50` | **FLOAT_ADD** | `(unique, 0x100000b1, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 86 | `0x487e54` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b1, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 87 | `0x487e58` | **BRANCH** | `` | `(ram, 0x487e91, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x487e5d` | **CBRANCH** | `` | `(ram, 0x487e9d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x487e63` | **FLOAT_ADD** | `(unique, 0x100000c1, 4)` | `(stack, 0xffffffffffffffd8, 4), (ram, 0xa43c7c, 4)` | Floating-point addition |
| | | | | | |
| 90 | `0x487e67` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c1, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 91 | `0x487e70` | **CBRANCH** | `` | `(ram, 0x487e9d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x487e76` | **FLOAT_SUB** | `(unique, 0x100000d9, 4)` | `(ram, 0xa43c80, 4), (stack, 0x0, 4)` | Floating-point subtraction |
| | | | | | |
| 93 | `0x487e7a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000d9, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| 94 | `0x487e7a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000d9, 4), (unique, 0x17200, 4)` | Floating-point equality comparison |
| | | | | | |
| 95 | `0x487e80` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x487e83` | **CBRANCH** | `` | `(ram, 0x487e9d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x487e89` | **FLOAT_ADD** | `(unique, 0x100000e9, 4)` | `(stack, 0x0, 4), (ram, 0xa43c80, 4)` | Floating-point addition |
| | | | | | |
| 98 | `0x487e8d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000e9, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 99 | `0x487e91` | **MULTIEQUAL** | `(unique, 0x100000f8, 1)` | `(unique, 0x52e00, 1), (unique, 0x52e00, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x487e96` | **CBRANCH** | `` | `(ram, 0x487e9d, 1), (unique, 0x100001c1, 1)` | Conditional branch based on boolean condition |
| 101 | `0x487e96` | **BOOL_NEGATE** | `(unique, 0x100001c1, 1)` | `(unique, 0x100000f8, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 102 | `0x487e98` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x487e9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x487ea4` | **CALL** | `` | `(ram, 0x4859d0, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 105 | `0x487ea4` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x487ea4` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x487ea4` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x487ea4` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x487ea4` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x487ea4` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x487ea4` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x487ea4` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x487ea4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x487ea9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x487eaf` | **CBRANCH** | `` | `(ram, 0x487f1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x487eb7` | **FLOAT_ADD** | `(unique, 0x10000119, 4)` | `(stack, 0x0, 4), (unique, 0x100001d3, 4)` | Floating-point addition |
| | | | | | |
| 117 | `0x487ebb` | **CBRANCH** | `` | `(ram, 0x487ee9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x487ec1` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 119 | `0x487ec1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x487ec1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x487ecc` | **INT_ADD** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 122 | `0x487ed2` | **FLOAT_ADD** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x100001cf, 4)` | Floating-point addition |
| | | | | | |
| 123 | `0x487ede` | **FLOAT_SUB** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001d3, 4), (stack, 0x0, 4)` | Floating-point subtraction |
| | | | | | |
| 124 | `0x487ee7` | **BRANCH** | `` | `(ram, 0x487f13, 1)` | Unconditional jump to target address |
| | | | | | |
| 125 | `0x487ee9` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 126 | `0x487ee9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x487ee9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x487eec` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x487f13` | **CALL** | `` | `(ram, 0x485e00, 8), (stack, 0xffffffffffffffb0, 4), (uniq...` | Direct function call |
| 130 | `0x487f13` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x487f13` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x487f13` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x487f13` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x487f13` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x487f13` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x487f13` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x487f13` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x487f13` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x487f13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x487f13` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x487f1b` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x487f1b` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x487f1b` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x487f1b` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x487f1b` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x487f1b` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x487f1b` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x487f1b` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x487f1b` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x487f5d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 151 | `0x487f5d` | **COPY** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 152 | `0x487f5d` | **COPY** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 153 | `0x487f5d` | **COPY** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 154 | `0x487f5d` | **COPY** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| 155 | `0x487f5d` | **COPY** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 156 | `0x487f5d` | **COPY** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 157 | `0x487f5d` | **COPY** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| 158 | `0x487f5d` | **COPY** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4)` | Direct copy/assignment of a value |
| 159 | `0x487f5d` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
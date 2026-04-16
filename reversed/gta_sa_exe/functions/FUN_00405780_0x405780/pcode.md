# P-code Listing: `FUN_00405780`

> **Function:** `FUN_00405780` | **Entry:** `0x405780` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0040220f` | `0x5b2ac0` | — | [method.md](../thunk_FUN_0040220f_0x5b2ac0/method.md) | No |
| `FUN_005b2ef0` | `0x5b2ef0` | — | [method.md](../FUN_005b2ef0_0x5b2ef0/method.md) | No |
| `FUN_00552cd0` | `0x552cd0` | — | [method.md](../FUN_00552cd0_0x552cd0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| char | char | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x8e3fb0` | `DAT_008e3fb0` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_008e3fb0/code.c) | [references.md](../../data/globals/DAT_008e3fb0/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40578c` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x405791` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x405795` | **BRANCH** | `` | `(ram, 0x4057a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x4057a0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x4057a0` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x4057a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x4057a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4057a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x4057a8` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 9 | `0x4057a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 10 | `0x4057a8` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 11 | `0x4057a8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4057ac` | **CBRANCH** | `` | `(ram, 0x405825, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4057ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x8e3fb0, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x4057b0` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc8, 4)` | Integer addition |
| 15 | `0x4057b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x4057b0` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4057b2` | **CBRANCH** | `` | `(ram, 0x405825, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4057b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x4057b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4057b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x4057bc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 22 | `0x4057bf` | **CBRANCH** | `` | `(ram, 0x4057ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4057c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4057c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x4057c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4057c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x4057c9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 28 | `0x4057cc` | **CBRANCH** | `` | `(ram, 0x405825, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4057ce` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5b2ac0, 8)` | Direct function call |
| 30 | `0x4057ce` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x4057d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x4057d5` | **CBRANCH** | `` | `(ram, 0x405807, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4057d7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x4057dd` | **CALL** | `(unique, 0x100000e3, 4)` | `(ram, 0x5b2ef0, 8), (unique, 0x7600, 4), (register, 0xc, 4)` | Direct function call |
| 35 | `0x4057dd` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4057dd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4057e7` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x4057ec` | **COPY** | `(unique, 0x100000cb, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x4057ec` | **COPY** | `(unique, 0x100000d3, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x4057ee` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x4057ee` | **CBRANCH** | `` | `(ram, 0x4057f0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4057ee` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 43 | `0x4057ee` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 44 | `0x4057ee` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 45 | `0x4057ee` | **BRANCH** | `` | `(ram, 0x4057ee, 1)` | Unconditional jump to target address |
| 46 | `0x4057ee` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x4057ee` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000cb, 4), (unique, 0x100000cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x4057ee` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000d3, 4), (unique, 0x100000d7, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4057ee` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4057ee` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4057ee` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4057ee` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4057ee` | **COPY** | `(unique, 0x100000cf, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 54 | `0x4057ee` | **COPY** | `(unique, 0x100000d7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x4057f1` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000e7, 4), (const, 0x2d, 4)` | Integer addition |
| 56 | `0x4057f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x4057f1` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4057f1` | **CAST** | `(unique, 0x100000e7, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 59 | `0x4057f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4057fc` | **CALL** | `` | `(ram, 0x552cd0, 8), (register, 0x14, 4), (register, 0x14, 4)` | Direct function call |
| 61 | `0x4057fc` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x405805` | **BRANCH** | `` | `(ram, 0x405825, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x405807` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0x62a7, 4)` | Integer addition |
| | | | | | |
| 64 | `0x405810` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x6800, 4), (const, 0x18, 4)` | Direct function call |
| 65 | `0x405810` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x405817` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x1, 4)` | Direct function call |
| 67 | `0x405817` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x40581d` | **CALL** | `` | `(ram, 0x4089a0, 8), (unique, 0x6800, 4)` | Direct function call |
| 69 | `0x40581d` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x405825` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x34, 4)` | Integer addition |
| 71 | `0x405825` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x405828` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 73 | `0x405833` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x3400, 4)` | Signed integer less-than (<) |
| 74 | `0x405833` | **CBRANCH** | `` | `(ram, 0x4057a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x405840` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 76 | `0x405840` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
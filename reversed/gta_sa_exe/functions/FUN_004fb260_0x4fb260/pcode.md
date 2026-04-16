# P-code Listing: `FUN_004fb260`

> **Function:** `FUN_004fb260` | **Entry:** `0x4fb260` | **Total ops:** 739

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `thunk_FUN_00401f7e` | `0x4fad40` | — | [method.md](../thunk_FUN_00401f7e_0x4fad40/method.md) | No |
| `FUN_004ef2b0` | `0x4ef2b0` | — | [method.md](../FUN_004ef2b0_0x4ef2b0/method.md) | No |
| `FUN_004ef1c0` | `0x4ef1c0` | — | [method.md](../FUN_004ef1c0_0x4ef1c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined2 | undefined2 | — |
| float | float | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fb268` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x4fb268` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4fb268` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4fb26b` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 4 | `0x4fb26b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4fb26b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4fb26f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1bb, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x4fb273` | **CBRANCH** | `` | `(ram, 0x4fb297, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4fb275` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1e6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x4fb279` | **CBRANCH** | `` | `(ram, 0x4fb297, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4fb27b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x196, 2)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4fb27f` | **CBRANCH** | `` | `(ram, 0x4fb297, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4fb281` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x4fb285` | **CBRANCH** | `` | `(ram, 0x4fb297, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4fb287` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x250, 2)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4fb28b` | **CBRANCH** | `` | `(ram, 0x4fb297, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4fb28d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x212, 2)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x4fb291` | **CBRANCH** | `` | `(ram, 0x4fb5e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4fb297` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x17200, 4), (const, 0x86e, 4)` | Integer addition |
| 19 | `0x4fb297` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x4fb297` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x4fb297` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4fb29e` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x17200, 4), (const, 0x86c, 4)` | Integer addition |
| 23 | `0x4fb29e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x4fb29e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 25 | `0x4fb29e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4fb2a5` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 27 | `0x4fb2ab` | **INT2FLOAT** | `(unique, 0x100001c9, 4)` | `(unique, 0x10000210, 4)` | P-code operation |
| 28 | `0x4fb2ab` | **CAST** | `(unique, 0x10000210, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4fb2af` | **FLOAT_DIV** | `(unique, 0x10000181, 4)` | `(unique, 0x100001c9, 4), (ram, 0x8cc050, 4)` | Floating-point division |
| | | | | | |
| 30 | `0x4fb2b7` | **FLOAT_ABS** | `(unique, 0x10000185, 4)` | `(unique, 0x10000181, 4)` | Floating-point absolute value |
| | | | | | |
| 31 | `0x4fb2bf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000185, 4)` | Floating-point less-than |
| | | | | | |
| 32 | `0x4fb2c6` | **CBRANCH** | `` | `(ram, 0x4fb2e1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4fb2d2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000185, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 34 | `0x4fb2d5` | **CBRANCH** | `` | `(ram, 0x4fb2e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4fb2d9` | **COPY** | `(unique, 0x100001c1, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x4fb2df` | **BRANCH** | `` | `(ram, 0x4fb2e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x4fb2e3` | **COPY** | `(unique, 0x100001bd, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x4fb2e9` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer addition |
| 39 | `0x4fb2e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x4fb2e9` | **MULTIEQUAL** | `(unique, 0x1000019d, 4)` | `(unique, 0x10000185, 4), (unique, 0x100001c1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x4fb2e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4fb2f1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000019d, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 43 | `0x4fb2f4` | **CBRANCH** | `` | `(ram, 0x4fb319, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4fb2fc` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer addition |
| 45 | `0x4fb2fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x4fb2fc` | **FLOAT_ADD** | `(unique, 0x100001d2, 4)` | `(ram, 0x8cc048, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 47 | `0x4fb2fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4fb306` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100001d2, 4), (unique, 0x1000019d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 49 | `0x4fb30f` | **CBRANCH** | `` | `(ram, 0x4fb33a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4fb30f` | **COPY** | `(unique, 0x100001f0, 4)` | `(unique, 0x1000019d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x4fb317` | **BRANCH** | `` | `(ram, 0x4fb33a, 1)` | Unconditional jump to target address |
| 52 | `0x4fb317` | **COPY** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001d2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x4fb319` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer addition |
| 54 | `0x4fb319` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x4fb319` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4fb31f` | **FLOAT_SUB** | `(unique, 0x100001df, 4)` | `(unique, 0xa900, 4), (ram, 0x8cc04c, 4)` | Floating-point subtraction |
| | | | | | |
| 57 | `0x4fb32f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000019d, 4), (unique, 0x100001df, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 58 | `0x4fb332` | **CBRANCH** | `` | `(ram, 0x4fb33a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4fb332` | **COPY** | `(unique, 0x100001f8, 4)` | `(unique, 0x1000019d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x4fb336` | **COPY** | `(unique, 0x100001fc, 4)` | `(unique, 0x100001df, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x4fb33a` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer addition |
| 62 | `0x4fb33a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 63 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4fb33a` | **INDIRECT** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4fb33a` | **MULTIEQUAL** | `(unique, 0x100001a5, 4)` | `(unique, 0x100001f0, 4), (unique, 0x100001f4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4fb33a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4fb340` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 89 | `0x4fb340` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x4fb340` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4fb343` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 92 | `0x4fb343` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x4fb343` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4fb361` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 95 | `0x4fb36e` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x13, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x4fb373` | **COPY** | `(register, 0xc, 4)` | `(const, 0x8a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x4fb378` | **COPY** | `(register, 0x14, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x4fb37f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000181, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 99 | `0x4fb382` | **CBRANCH** | `` | `(ram, 0x4fb3ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x4fb384` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer addition |
| 101 | `0x4fb384` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x4fb384` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4fb391` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0x8cc06c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x4fb395` | **CALL** | `(unique, 0x10000296, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x17200, 4)` | Direct function call |
| 105 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4fb395` | **INDIRECT** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4fb395` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000296, 10)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x4fb39a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 130 | `0x4fb39a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x4fb3a0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cc064, 4)` | P-code operation |
| 132 | `0x4fb3a0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 133 | `0x4fb3a6` | **BRANCH** | `` | `(ram, 0x4fb56e, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x4fb3ab` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer addition |
| 135 | `0x4fb3ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x4fb3ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x4fb3b7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0x8cc070, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x4fb3bb` | **CALL** | `(unique, 0x10000288, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x17200, 4)` | Direct function call |
| 139 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4fb3bb` | **INDIRECT** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4fb3bb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000288, 10)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x4fb3c0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 164 | `0x4fb3c0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x4fb3c6` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cc068, 4)` | P-code operation |
| 166 | `0x4fb3c6` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 167 | `0x4fb3cc` | **BRANCH** | `` | `(ram, 0x4fb56e, 1)` | Unconditional jump to target address |
| | | | | | |
| 168 | `0x4fb3d7` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x13, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x4fb3dc` | **COPY** | `(register, 0xc, 4)` | `(const, 0x8a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x4fb3e1` | **COPY** | `(register, 0x14, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x4fb3e8` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000181, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 172 | `0x4fb3eb` | **CBRANCH** | `` | `(ram, 0x4fb414, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x4fb3ed` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer addition |
| 174 | `0x4fb3ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 175 | `0x4fb3ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x4fb3fa` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0x8cc07c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x4fb3fe` | **CALL** | `(unique, 0x1000027a, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x17200, 4)` | Direct function call |
| 178 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4fb3fe` | **INDIRECT** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4fb3fe` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000027a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x4fb403` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 203 | `0x4fb403` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 204 | `0x4fb409` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cc074, 4)` | P-code operation |
| 205 | `0x4fb409` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 206 | `0x4fb40f` | **BRANCH** | `` | `(ram, 0x4fb56e, 1)` | Unconditional jump to target address |
| | | | | | |
| 207 | `0x4fb414` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer addition |
| 208 | `0x4fb414` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 209 | `0x4fb414` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x4fb421` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0x8cc080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x4fb425` | **CALL** | `(unique, 0x1000026c, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x17200, 4)` | Direct function call |
| 212 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4fb425` | **INDIRECT** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4fb425` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000026c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x4fb42a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 237 | `0x4fb42a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 238 | `0x4fb430` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cc078, 4)` | P-code operation |
| 239 | `0x4fb430` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 240 | `0x4fb436` | **BRANCH** | `` | `(ram, 0x4fb56e, 1)` | Unconditional jump to target address |
| | | | | | |
| 241 | `0x4fb441` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x13, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x4fb446` | **COPY** | `(register, 0xc, 4)` | `(const, 0x8a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x4fb44b` | **COPY** | `(register, 0x14, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x4fb452` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000181, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 245 | `0x4fb455` | **CBRANCH** | `` | `(ram, 0x4fb47d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x4fb457` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer addition |
| 247 | `0x4fb457` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 248 | `0x4fb457` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x4fb463` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0x8cc08c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x4fb467` | **CALL** | `(unique, 0x100002b2, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x17200, 4)` | Direct function call |
| 251 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4fb467` | **INDIRECT** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4fb467` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002b2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x4fb46c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 276 | `0x4fb46c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 277 | `0x4fb472` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cc084, 4)` | P-code operation |
| 278 | `0x4fb472` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 279 | `0x4fb478` | **BRANCH** | `` | `(ram, 0x4fb56e, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0x4fb47d` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer addition |
| 281 | `0x4fb47d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 282 | `0x4fb47d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x4fb48a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0x8cc090, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x4fb48e` | **CALL** | `(unique, 0x100002a4, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x17200, 4)` | Direct function call |
| 285 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4fb48e` | **INDIRECT** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4fb48e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002a4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x4fb493` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 310 | `0x4fb493` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 311 | `0x4fb499` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cc088, 4)` | P-code operation |
| 312 | `0x4fb499` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 313 | `0x4fb49f` | **BRANCH** | `` | `(ram, 0x4fb56e, 1)` | Unconditional jump to target address |
| | | | | | |
| 314 | `0x4fb4aa` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x13, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x4fb4af` | **COPY** | `(register, 0xc, 4)` | `(const, 0x8a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x4fb4b4` | **COPY** | `(register, 0x14, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x4fb4bb` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000181, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 318 | `0x4fb4be` | **CBRANCH** | `` | `(ram, 0x4fb4e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x4fb4c0` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer addition |
| 320 | `0x4fb4c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 321 | `0x4fb4c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x4fb4cd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0x8cc09c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x4fb4d1` | **CALL** | `(unique, 0x1000023e, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x17200, 4)` | Direct function call |
| 324 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4fb4d1` | **INDIRECT** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4fb4d1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000023e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x4fb4d6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 349 | `0x4fb4d6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 350 | `0x4fb4dc` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cc094, 4)` | P-code operation |
| 351 | `0x4fb4dc` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 352 | `0x4fb4e2` | **BRANCH** | `` | `(ram, 0x4fb56e, 1)` | Unconditional jump to target address |
| | | | | | |
| 353 | `0x4fb4e7` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer addition |
| 354 | `0x4fb4e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 355 | `0x4fb4e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x4fb4f3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0x8cc0a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x4fb4f7` | **CALL** | `(unique, 0x10000230, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x17200, 4)` | Direct function call |
| 358 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4fb4f7` | **INDIRECT** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4fb4f7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000230, 10)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x4fb4fc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 383 | `0x4fb4fc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 384 | `0x4fb502` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cc098, 4)` | P-code operation |
| 385 | `0x4fb502` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 386 | `0x4fb508` | **BRANCH** | `` | `(ram, 0x4fb56e, 1)` | Unconditional jump to target address |
| | | | | | |
| 387 | `0x4fb510` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 388 | `0x4fb510` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 389 | `0x4fb510` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x4fb517` | **COPY** | `(register, 0xc, 4)` | `(const, 0x39, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x4fb51c` | **COPY** | `(register, 0x14, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x4fb523` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000181, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 393 | `0x4fb526` | **CBRANCH** | `` | `(ram, 0x4fb54c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x4fb528` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer addition |
| 395 | `0x4fb528` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 396 | `0x4fb528` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x4fb535` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0x8cc05c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 398 | `0x4fb539` | **CALL** | `(unique, 0x1000025e, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x17200, 4)` | Direct function call |
| 399 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4fb539` | **INDIRECT** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4fb539` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000025e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x4fb53e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 424 | `0x4fb53e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 425 | `0x4fb544` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cc054, 4)` | P-code operation |
| 426 | `0x4fb544` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 427 | `0x4fb54a` | **BRANCH** | `` | `(ram, 0x4fb56e, 1)` | Unconditional jump to target address |
| | | | | | |
| 428 | `0x4fb54c` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer addition |
| 429 | `0x4fb54c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 430 | `0x4fb54c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x4fb559` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0x8cc060, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x4fb55d` | **CALL** | `(unique, 0x10000250, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x17200, 4)` | Direct function call |
| 433 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4fb55d` | **INDIRECT** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4fb55d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000250, 10)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x4fb562` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 458 | `0x4fb562` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 459 | `0x4fb568` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cc058, 4)` | P-code operation |
| 460 | `0x4fb568` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 461 | `0x4fb56e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 462 | `0x4fb56e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x4fb56e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x4fb56e` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4), (ram, 0x8cc048, 4), (ram, 0x8cc048, 4...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4), (ram, 0x8cc04c, 4), (ram, 0x8cc04c, 4...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4), (ram, 0x8cc050, 4), (ram, 0x8cc050, 4...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4), (ram, 0x8cc054, 4), (ram, 0x8cc054, 4...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4), (ram, 0x8cc058, 4), (ram, 0x8cc058, 4...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4), (ram, 0x8cc05c, 4), (ram, 0x8cc05c, 4...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4), (ram, 0x8cc060, 4), (ram, 0x8cc060, 4...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4), (ram, 0x8cc064, 4), (ram, 0x8cc064, 4...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4), (ram, 0x8cc068, 4), (ram, 0x8cc068, 4...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4), (ram, 0x8cc06c, 4), (ram, 0x8cc06c, 4...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4), (ram, 0x8cc070, 4), (ram, 0x8cc070, 4...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4), (ram, 0x8cc074, 4), (ram, 0x8cc074, 4...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4), (ram, 0x8cc078, 4), (ram, 0x8cc078, 4...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4), (ram, 0x8cc07c, 4), (ram, 0x8cc07c, 4...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4), (ram, 0x8cc080, 4), (ram, 0x8cc080, 4...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4), (ram, 0x8cc084, 4), (ram, 0x8cc084, 4...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4), (ram, 0x8cc088, 4), (ram, 0x8cc088, 4...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4), (ram, 0x8cc08c, 4), (ram, 0x8cc08c, 4...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4), (ram, 0x8cc090, 4), (ram, 0x8cc090, 4...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4), (ram, 0x8cc094, 4), (ram, 0x8cc094, 4...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4), (ram, 0x8cc098, 4), (ram, 0x8cc098, 4...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4), (ram, 0x8cc09c, 4), (ram, 0x8cc09c, 4...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x4fb56e` | **MULTIEQUAL** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4), (ram, 0x8cc0a0, 4), (ram, 0x8cc0a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x4fb56e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x4fb56e` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2), (unique, 0x1710...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 490 | `0x4fb575` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0xc2c80000, 4)` | P-code operation |
| | | | | | |
| 491 | `0x4fb57d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 492 | `0x4fb580` | **CBRANCH** | `` | `(ram, 0x4fb5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x4fb598` | **CALL** | `` | `(ram, 0x4fad40, 8), (const, 0xb, 4), (register, 0x1c, 2),...` | Direct function call |
| 494 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4fb598` | **INDIRECT** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 517 | `0x4fb5a2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 518 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4)` | Direct copy/assignment of a value |
| 519 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4)` | Direct copy/assignment of a value |
| 520 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4)` | Direct copy/assignment of a value |
| 521 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4)` | Direct copy/assignment of a value |
| 522 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4)` | Direct copy/assignment of a value |
| 523 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4)` | Direct copy/assignment of a value |
| 524 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4)` | Direct copy/assignment of a value |
| 525 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4)` | Direct copy/assignment of a value |
| 526 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4)` | Direct copy/assignment of a value |
| 527 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4)` | Direct copy/assignment of a value |
| 528 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4)` | Direct copy/assignment of a value |
| 529 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4)` | Direct copy/assignment of a value |
| 530 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4)` | Direct copy/assignment of a value |
| 531 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4)` | Direct copy/assignment of a value |
| 532 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4)` | Direct copy/assignment of a value |
| 533 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4)` | Direct copy/assignment of a value |
| 534 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4)` | Direct copy/assignment of a value |
| 535 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4)` | Direct copy/assignment of a value |
| 536 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4)` | Direct copy/assignment of a value |
| 537 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4)` | Direct copy/assignment of a value |
| 538 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4)` | Direct copy/assignment of a value |
| 539 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4)` | Direct copy/assignment of a value |
| 540 | `0x4fb5a2` | **COPY** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 541 | `0x4fb5a5` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 542 | `0x4fb5a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 543 | `0x4fb5a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x4fb5ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 545 | `0x4fb5ad` | **CBRANCH** | `` | `(ram, 0x4fb5de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 546 | `0x4fb5b3` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 547 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4fb5b3` | **INDIRECT** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 570 | `0x4fb5be` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 571 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4fb5be` | **INDIRECT** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 594 | `0x4fb5c6` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 595 | `0x4fb5c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 596 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4fb5c6` | **INDIRECT** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4fb5c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x4fb5d2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 621 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4)` | Direct copy/assignment of a value |
| 622 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4)` | Direct copy/assignment of a value |
| 623 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4)` | Direct copy/assignment of a value |
| 624 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4)` | Direct copy/assignment of a value |
| 625 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4)` | Direct copy/assignment of a value |
| 626 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4)` | Direct copy/assignment of a value |
| 627 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4)` | Direct copy/assignment of a value |
| 628 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4)` | Direct copy/assignment of a value |
| 629 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4)` | Direct copy/assignment of a value |
| 630 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4)` | Direct copy/assignment of a value |
| 631 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4)` | Direct copy/assignment of a value |
| 632 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4)` | Direct copy/assignment of a value |
| 633 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4)` | Direct copy/assignment of a value |
| 634 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4)` | Direct copy/assignment of a value |
| 635 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4)` | Direct copy/assignment of a value |
| 636 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4)` | Direct copy/assignment of a value |
| 637 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4)` | Direct copy/assignment of a value |
| 638 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4)` | Direct copy/assignment of a value |
| 639 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4)` | Direct copy/assignment of a value |
| 640 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4)` | Direct copy/assignment of a value |
| 641 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4)` | Direct copy/assignment of a value |
| 642 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4)` | Direct copy/assignment of a value |
| 643 | `0x4fb5d2` | **COPY** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 644 | `0x4fb5d9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 645 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4)` | Direct copy/assignment of a value |
| 646 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4)` | Direct copy/assignment of a value |
| 647 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4)` | Direct copy/assignment of a value |
| 648 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4)` | Direct copy/assignment of a value |
| 649 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4)` | Direct copy/assignment of a value |
| 650 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4)` | Direct copy/assignment of a value |
| 651 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4)` | Direct copy/assignment of a value |
| 652 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4)` | Direct copy/assignment of a value |
| 653 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4)` | Direct copy/assignment of a value |
| 654 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4)` | Direct copy/assignment of a value |
| 655 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4)` | Direct copy/assignment of a value |
| 656 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4)` | Direct copy/assignment of a value |
| 657 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4)` | Direct copy/assignment of a value |
| 658 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4)` | Direct copy/assignment of a value |
| 659 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4)` | Direct copy/assignment of a value |
| 660 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4)` | Direct copy/assignment of a value |
| 661 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4)` | Direct copy/assignment of a value |
| 662 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4)` | Direct copy/assignment of a value |
| 663 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4)` | Direct copy/assignment of a value |
| 664 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4)` | Direct copy/assignment of a value |
| 665 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4)` | Direct copy/assignment of a value |
| 666 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4)` | Direct copy/assignment of a value |
| 667 | `0x4fb5d9` | **COPY** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 668 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4), (ram, 0x8cc048, 4)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4), (ram, 0x8cc04c, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4), (ram, 0x8cc050, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4), (ram, 0x8cc054, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4), (ram, 0x8cc058, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4), (ram, 0x8cc05c, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4), (ram, 0x8cc060, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4), (ram, 0x8cc064, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4), (ram, 0x8cc068, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4), (ram, 0x8cc06c, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4), (ram, 0x8cc070, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4), (ram, 0x8cc074, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4), (ram, 0x8cc078, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4), (ram, 0x8cc07c, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4), (ram, 0x8cc080, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4), (ram, 0x8cc084, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4), (ram, 0x8cc088, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4), (ram, 0x8cc08c, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4), (ram, 0x8cc090, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4), (ram, 0x8cc094, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4), (ram, 0x8cc098, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4), (ram, 0x8cc09c, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x4fb5e1` | **MULTIEQUAL** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4), (ram, 0x8cc0a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 691 | `0x4fb5e3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 692 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4)` | Direct copy/assignment of a value |
| 693 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4)` | Direct copy/assignment of a value |
| 694 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4)` | Direct copy/assignment of a value |
| 695 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4)` | Direct copy/assignment of a value |
| 696 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4)` | Direct copy/assignment of a value |
| 697 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4)` | Direct copy/assignment of a value |
| 698 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4)` | Direct copy/assignment of a value |
| 699 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4)` | Direct copy/assignment of a value |
| 700 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4)` | Direct copy/assignment of a value |
| 701 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4)` | Direct copy/assignment of a value |
| 702 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4)` | Direct copy/assignment of a value |
| 703 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4)` | Direct copy/assignment of a value |
| 704 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4)` | Direct copy/assignment of a value |
| 705 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4)` | Direct copy/assignment of a value |
| 706 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4)` | Direct copy/assignment of a value |
| 707 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4)` | Direct copy/assignment of a value |
| 708 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4)` | Direct copy/assignment of a value |
| 709 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4)` | Direct copy/assignment of a value |
| 710 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4)` | Direct copy/assignment of a value |
| 711 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4)` | Direct copy/assignment of a value |
| 712 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4)` | Direct copy/assignment of a value |
| 713 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4)` | Direct copy/assignment of a value |
| 714 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4)` | Direct copy/assignment of a value |
| 715 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc048, 4)` | `(ram, 0x8cc048, 4)` | Direct copy/assignment of a value |
| 716 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc04c, 4)` | `(ram, 0x8cc04c, 4)` | Direct copy/assignment of a value |
| 717 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc050, 4)` | `(ram, 0x8cc050, 4)` | Direct copy/assignment of a value |
| 718 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc054, 4)` | `(ram, 0x8cc054, 4)` | Direct copy/assignment of a value |
| 719 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc058, 4)` | `(ram, 0x8cc058, 4)` | Direct copy/assignment of a value |
| 720 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc05c, 4)` | `(ram, 0x8cc05c, 4)` | Direct copy/assignment of a value |
| 721 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc060, 4)` | `(ram, 0x8cc060, 4)` | Direct copy/assignment of a value |
| 722 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc064, 4)` | `(ram, 0x8cc064, 4)` | Direct copy/assignment of a value |
| 723 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc068, 4)` | `(ram, 0x8cc068, 4)` | Direct copy/assignment of a value |
| 724 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc06c, 4)` | `(ram, 0x8cc06c, 4)` | Direct copy/assignment of a value |
| 725 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc070, 4)` | `(ram, 0x8cc070, 4)` | Direct copy/assignment of a value |
| 726 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc074, 4)` | `(ram, 0x8cc074, 4)` | Direct copy/assignment of a value |
| 727 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc078, 4)` | `(ram, 0x8cc078, 4)` | Direct copy/assignment of a value |
| 728 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc07c, 4)` | `(ram, 0x8cc07c, 4)` | Direct copy/assignment of a value |
| 729 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc080, 4)` | `(ram, 0x8cc080, 4)` | Direct copy/assignment of a value |
| 730 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc084, 4)` | `(ram, 0x8cc084, 4)` | Direct copy/assignment of a value |
| 731 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc088, 4)` | `(ram, 0x8cc088, 4)` | Direct copy/assignment of a value |
| 732 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc08c, 4)` | `(ram, 0x8cc08c, 4)` | Direct copy/assignment of a value |
| 733 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc090, 4)` | `(ram, 0x8cc090, 4)` | Direct copy/assignment of a value |
| 734 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc094, 4)` | `(ram, 0x8cc094, 4)` | Direct copy/assignment of a value |
| 735 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc098, 4)` | `(ram, 0x8cc098, 4)` | Direct copy/assignment of a value |
| 736 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc09c, 4)` | `(ram, 0x8cc09c, 4)` | Direct copy/assignment of a value |
| 737 | `0x4fb5e3` | **COPY** | `(ram, 0x8cc0a0, 4)` | `(ram, 0x8cc0a0, 4)` | Direct copy/assignment of a value |
| 738 | `0x4fb5e3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
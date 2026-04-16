# P-code Listing: `FUN_00489150`

> **Function:** `FUN_00489150` | **Entry:** `0x489150` | **Total ops:** 207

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
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| byte | byte | — |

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
| 0 | `0x489157` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4ea, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x489162` | **CBRANCH** | `` | `(ram, 0x489198, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x489164` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x48916c` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x6, 4)` | Direct function call |
| 4 | `0x48916c` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x48916c` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x48916c` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x48916c` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x48916c` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x48916c` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x48916c` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x48916c` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x48916c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x48916c` | **COPY** | `(unique, 0x100001b6, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x489171` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x100001b6, 1), (unique, 0x100001b7, 1)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x489171` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x489171` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x489171` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x489171` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x489171` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x489171` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x489171` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x489171` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x489171` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x48917d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x48917d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x489182` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(ram, 0xa43c78, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 27 | `0x489185` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 28 | `0x489185` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 29 | `0x489185` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer equality comparison (==) |
| 30 | `0x489185` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0xa43c78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 31 | `0x489185` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x489188` | **CBRANCH** | `` | `(ram, 0x4891ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x48918a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb7449c, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x48918c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 35 | `0x489192` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 36 | `0x489196` | **BRANCH** | `` | `(ram, 0x4891ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x4891a1` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x8, 4)` | Direct function call |
| 38 | `0x4891a1` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4891a1` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4891a1` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4891a1` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4891a1` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4891a1` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4891a1` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4891a1` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4891a1` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x4891aa` | **BRANCH** | `` | `(ram, 0x489171, 1)` | Unconditional jump to target address |
| 48 | `0x4891aa` | **COPY** | `(unique, 0x100001b7, 1)` | `(stack, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x4891ac` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4891ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 51 | `0x4891ae` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x4891bb` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x4891bf` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4891c3` | **CBRANCH** | `` | `(ram, 0x489210, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4891d0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x4891dd` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x4891e7` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4891f5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xa43c90, 4), (ram, 0xa43c84, 4)` | Floating-point less-than |
| | | | | | |
| 59 | `0x4891f8` | **CBRANCH** | `` | `(ram, 0x489208, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4891f8` | **COPY** | `(unique, 0x100001aa, 4)` | `(ram, 0xa43c94, 4)` | Direct copy/assignment of a value |
| 61 | `0x4891f8` | **COPY** | `(unique, 0x100001c0, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x489200` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x489204` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x489221` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x489225` | **COPY** | `(unique, 0x100001b2, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 66 | `0x489225` | **COPY** | `(unique, 0x100001c8, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x489229` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001b2, 4), (unique, 0x100001aa, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x489229` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100001c8, 4), (unique, 0x100001c0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x489229` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x489229` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x489229` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x489229` | **COPY** | `(unique, 0x100001a6, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x489233` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (ram, 0xa43c7c, 4)` | Floating-point less-than |
| | | | | | |
| 74 | `0x489236` | **CBRANCH** | `` | `(ram, 0x489248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x489240` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x489244` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001a6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x489248` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x489248` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x489252` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (ram, 0xa43c80, 4)` | Floating-point less-than |
| | | | | | |
| 80 | `0x489255` | **CBRANCH** | `` | `(ram, 0x489267, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 81 | `0x489255` | **COPY** | `(unique, 0x100001b8, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| 82 | `0x489255` | **COPY** | `(unique, 0x100001cc, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x489263` | **COPY** | `(unique, 0x100001bc, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 84 | `0x489263` | **COPY** | `(unique, 0x100001d0, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x489267` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 86 | `0x489267` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x489267` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100001b8, 4), (unique, 0x100001bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x489267` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001cc, 4), (unique, 0x100001d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x489267` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x48926a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x48926c` | **CBRANCH** | `` | `(ram, 0x489273, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x48926e` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 93 | `0x48926e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x489271` | **BRANCH** | `` | `(ram, 0x489276, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x489273` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 96 | `0x489273` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x489276` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 98 | `0x489276` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x489278` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x48927a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x48927a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x48927d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x48927d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x489288` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point less-than |
| | | | | | |
| 105 | `0x489294` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x48929b` | **CBRANCH** | `` | `(ram, 0x4892e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x4892a0` | **CBRANCH** | `` | `(ram, 0x48931f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x4892a6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point less-than |
| 109 | `0x4892a6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point equality comparison |
| | | | | | |
| 110 | `0x4892ac` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x4892af` | **CBRANCH** | `` | `(ram, 0x48931f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x4892b5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point less-than |
| | | | | | |
| 113 | `0x4892be` | **CBRANCH** | `` | `(ram, 0x48931f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x4892c4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point less-than |
| 115 | `0x4892c4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point equality comparison |
| | | | | | |
| 116 | `0x4892ca` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x4892cd` | **CBRANCH** | `` | `(ram, 0x48931f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x4892d3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point less-than |
| | | | | | |
| 119 | `0x4892dc` | **CBRANCH** | `` | `(ram, 0x48931f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x4892e2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point less-than |
| 121 | `0x4892e2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point equality comparison |
| 122 | `0x4892e2` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x4892e2` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 124 | `0x4892e2` | **INT_OR** | `(register, 0x10a3, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000180, 1)` | Bitwise OR |
| 125 | `0x4892e2` | **SUBPIECE** | `(unique, 0x10000180, 1)` | `(unique, 0x100001a2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 126 | `0x4892e2` | **INT_RIGHT** | `(unique, 0x100001a2, 2)` | `(unique, 0x100001e6, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x4892e2` | **CAST** | `(unique, 0x100001e6, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x4892e6` | **BRANCH** | `` | `(ram, 0x489313, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x4892eb` | **CBRANCH** | `` | `(ram, 0x48931f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x4892f1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point less-than |
| 131 | `0x4892f1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point equality comparison |
| | | | | | |
| 132 | `0x4892f7` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x4892fa` | **CBRANCH** | `` | `(ram, 0x48931f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x489300` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point less-than |
| | | | | | |
| 135 | `0x489309` | **CBRANCH** | `` | `(ram, 0x48931f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x48930f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point less-than |
| 137 | `0x48930f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point equality comparison |
| 138 | `0x48930f` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x48930f` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 140 | `0x48930f` | **INT_OR** | `(register, 0x10a3, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000183, 1)` | Bitwise OR |
| 141 | `0x48930f` | **SUBPIECE** | `(unique, 0x10000183, 1)` | `(unique, 0x100001a4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 142 | `0x48930f` | **INT_RIGHT** | `(unique, 0x100001a4, 2)` | `(unique, 0x100001e4, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 143 | `0x48930f` | **CAST** | `(unique, 0x100001e4, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x489313` | **MULTIEQUAL** | `(register, 0x10a3, 1)` | `(register, 0x10a3, 1), (register, 0x10a3, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x489315` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(register, 0x10a3, 1)` | Count the number of set (1) bits (population co... |
| 146 | `0x489315` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 147 | `0x489315` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 148 | `0x489318` | **CBRANCH** | `` | `(ram, 0x48931f, 1), (register, 0x202, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x48931a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x48931f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x489326` | **CALL** | `` | `(ram, 0x4859d0, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 152 | `0x489326` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x489326` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x489326` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x489326` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x489326` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x489326` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x489326` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x489326` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x489326` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x489333` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 162 | `0x489339` | **CBRANCH** | `` | `(ram, 0x489380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x48933f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x489341` | **CBRANCH** | `` | `(ram, 0x489365, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x48934b` | **FLOAT_ADD** | `(unique, 0x100000f2, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 166 | `0x48934f` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 167 | `0x48934f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x48934f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x489353` | **INT_ADD** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 170 | `0x489355` | **FLOAT_MULT** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000f2, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x489363` | **BRANCH** | `` | `(ram, 0x489378, 1)` | Unconditional jump to target address |
| | | | | | |
| 172 | `0x489369` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 173 | `0x489369` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x489369` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x48936c` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x489378` | **CALL** | `` | `(ram, 0x485e00, 8), (stack, 0xffffffffffffffac, 4), (stac...` | Direct function call |
| 177 | `0x489378` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x489378` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x489378` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x489378` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x489378` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x489378` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x489378` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x489378` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x489378` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x489378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100000f6, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x489378` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x489380` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x489380` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x489380` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x489380` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x489380` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x489380` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x489380` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x489380` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x489380` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x4893a8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 198 | `0x4893a8` | **COPY** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 199 | `0x4893a8` | **COPY** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 200 | `0x4893a8` | **COPY** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 201 | `0x4893a8` | **COPY** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| 202 | `0x4893a8` | **COPY** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 203 | `0x4893a8` | **COPY** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 204 | `0x4893a8` | **COPY** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| 205 | `0x4893a8` | **COPY** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4)` | Direct copy/assignment of a value |
| 206 | `0x4893a8` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |
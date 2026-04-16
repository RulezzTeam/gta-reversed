# P-code Listing: `FUN_00488ec0`

> **Function:** `FUN_00488ec0` | **Entry:** `0x488ec0` | **Total ops:** 224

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
| `FUN_004861f0` | `0x4861f0` | — | [method.md](../FUN_004861f0_0x4861f0/method.md) | No |
| `FUN_004859d0` | `0x4859d0` | — | [method.md](../FUN_004859d0_0x4859d0/method.md) | No |
| `FUN_00485e00` | `0x485e00` | — | [method.md](../FUN_00485e00_0x485e00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| int | int | — |
| byte | byte | — |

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
| 0 | `0x488ecb` | **COPY** | `(unique, 0x100001a1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x488ecd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xb1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x488ed5` | **CBRANCH** | `` | `(ram, 0x488f13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x488ed7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1ac, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x488edd` | **CBRANCH** | `` | `(ram, 0x488f13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x488ee3` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x488ee5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x488ee7` | **CALL** | `` | `(ram, 0x464080, 8), (stack, 0xffffffffffffffc4, 4)` | Direct function call |
| 8 | `0x488ee7` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x488ee7` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x488ee7` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x488ee7` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x488ee7` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x488ee7` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x488ee7` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x488ee7` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x488ee7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x488ef8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x488ef8` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x488efd` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(ram, 0xa43c78, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 20 | `0x488f00` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 21 | `0x488f00` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 22 | `0x488f00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer equality comparison (==) |
| 23 | `0x488f00` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0xa43c78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x488f00` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x488f03` | **CBRANCH** | `` | `(ram, 0x488f1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x488f05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x488f07` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 28 | `0x488f0d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 29 | `0x488f11` | **BRANCH** | `` | `(ram, 0x488f1e, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x488f18` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x488f1a` | **BRANCH** | `` | `(ram, 0x488ee5, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x488f1c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x488f1e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x488f24` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1aa, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 35 | `0x488f24` | **CBRANCH** | `` | `(ram, 0x488f41, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x488f2c` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x1ad, 4)` | Signed integer less-than (<) |
| 37 | `0x488f2c` | **CBRANCH** | `` | `(ram, 0x488f41, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x488f2f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4861f0, 8), (register, 0x4, 4)` | Direct function call |
| 39 | `0x488f2f` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x488f2f` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x488f2f` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x488f2f` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x488f2f` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x488f2f` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x488f2f` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x488f2f` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x488f2f` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x488f2f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x488f37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x488f39` | **CBRANCH** | `` | `(ram, 0x488f41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 51 | `0x488f39` | **COPY** | `(unique, 0x100001c1, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x488f3b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x488f3f` | **COPY** | `(unique, 0x100001a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x488f41` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x488f41` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4), (ram, 0xa43c78, 4...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x488f41` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x488f41` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4), (ram, 0xa43c80, 4...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x488f41` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4), (ram, 0xa43c84, 4...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x488f41` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4), (ram, 0xa43c88, 4...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x488f41` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x488f41` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4), (ram, 0xa43c90, 4...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x488f41` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4), (ram, 0xa43c94, 4...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x488f41` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x488f41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x488f41` | **MULTIEQUAL** | `(unique, 0x1000019f, 1)` | `(unique, 0x100001a1, 1), (unique, 0x100001a1, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x488f4c` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x488f54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x488f56` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x488f5f` | **CBRANCH** | `` | `(ram, 0x488fa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x488f61` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x488f6e` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x488f80` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x488f8a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xa43c90, 4), (ram, 0xa43c84, 4)` | Floating-point less-than |
| | | | | | |
| 74 | `0x488f8d` | **CBRANCH** | `` | `(ram, 0x488f9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 75 | `0x488f8d` | **COPY** | `(unique, 0x100001c9, 4)` | `(ram, 0xa43c94, 4)` | Direct copy/assignment of a value |
| 76 | `0x488f8d` | **COPY** | `(unique, 0x100001dd, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x488f97` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x488f9b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x488fad` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x488fb6` | **COPY** | `(unique, 0x100001d1, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 81 | `0x488fb6` | **COPY** | `(unique, 0x100001e5, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x488fba` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001d1, 4), (unique, 0x100001c9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x488fba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100001e5, 4), (unique, 0x100001dd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x488fba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x488fba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x488fba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x488fba` | **COPY** | `(unique, 0x100001bd, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x488fc4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (ram, 0xa43c7c, 4)` | Floating-point less-than |
| | | | | | |
| 89 | `0x488fc7` | **CBRANCH** | `` | `(ram, 0x488fd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x488fd1` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x488fd5` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100001bd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x488fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x488fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x488fe3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (ram, 0xa43c80, 4)` | Floating-point less-than |
| | | | | | |
| 95 | `0x488fe6` | **CBRANCH** | `` | `(ram, 0x488ff8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 96 | `0x488fe6` | **COPY** | `(unique, 0x100001d5, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| 97 | `0x488fe6` | **COPY** | `(unique, 0x100001e9, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x488ff4` | **COPY** | `(unique, 0x100001d9, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 99 | `0x488ff4` | **COPY** | `(unique, 0x100001ed, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x488ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x488ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001e9, 4), (unique, 0x100001ed, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x488ffa` | **CBRANCH** | `` | `(ram, 0x4890b8, 1), (unique, 0x100001a2, 1)` | Conditional branch based on boolean condition |
| 103 | `0x488ffa` | **BOOL_NEGATE** | `(unique, 0x100001a2, 1)` | `(unique, 0x1000019f, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 104 | `0x489000` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 105 | `0x489000` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x489000` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x489003` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x489005` | **CBRANCH** | `` | `(ram, 0x48900c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x489007` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 110 | `0x489007` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x48900a` | **BRANCH** | `` | `(ram, 0x48900f, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x48900c` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 113 | `0x48900c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x48900f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 115 | `0x48900f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x489011` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 117 | `0x48901b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x48901b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x48901e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point less-than |
| | | | | | |
| 120 | `0x489022` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x489022` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x48902d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x489034` | **CBRANCH** | `` | `(ram, 0x489081, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x489039` | **CBRANCH** | `` | `(ram, 0x4890b8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x48903f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point less-than |
| 126 | `0x48903f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point equality comparison |
| | | | | | |
| 127 | `0x489045` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x489048` | **CBRANCH** | `` | `(ram, 0x4890b8, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x48904e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point less-than |
| | | | | | |
| 130 | `0x489057` | **CBRANCH** | `` | `(ram, 0x4890b8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x48905d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point less-than |
| 132 | `0x48905d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point equality comparison |
| | | | | | |
| 133 | `0x489063` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x489066` | **CBRANCH** | `` | `(ram, 0x4890b8, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x48906c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point less-than |
| | | | | | |
| 136 | `0x489075` | **CBRANCH** | `` | `(ram, 0x4890b8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x48907b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point less-than |
| 138 | `0x48907b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point equality comparison |
| 139 | `0x48907b` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 140 | `0x48907b` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 141 | `0x48907b` | **INT_OR** | `(register, 0x10a3, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000190, 1)` | Bitwise OR |
| 142 | `0x48907b` | **SUBPIECE** | `(unique, 0x10000190, 1)` | `(unique, 0x100001b9, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 143 | `0x48907b` | **INT_RIGHT** | `(unique, 0x100001b9, 2)` | `(unique, 0x10000203, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 144 | `0x48907b` | **CAST** | `(unique, 0x10000203, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x48907f` | **BRANCH** | `` | `(ram, 0x4890ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x489084` | **CBRANCH** | `` | `(ram, 0x4890b8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x48908a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point less-than |
| 148 | `0x48908a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point equality comparison |
| | | | | | |
| 149 | `0x489090` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x489093` | **CBRANCH** | `` | `(ram, 0x4890b8, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x489099` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point less-than |
| | | | | | |
| 152 | `0x4890a2` | **CBRANCH** | `` | `(ram, 0x4890b8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x4890a8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point less-than |
| 154 | `0x4890a8` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point equality comparison |
| 155 | `0x4890a8` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 156 | `0x4890a8` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 157 | `0x4890a8` | **INT_OR** | `(register, 0x10a3, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000193, 1)` | Bitwise OR |
| 158 | `0x4890a8` | **SUBPIECE** | `(unique, 0x10000193, 1)` | `(unique, 0x100001bb, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 159 | `0x4890a8` | **INT_RIGHT** | `(unique, 0x100001bb, 2)` | `(unique, 0x10000201, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 160 | `0x4890a8` | **CAST** | `(unique, 0x10000201, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x4890ac` | **MULTIEQUAL** | `(register, 0x10a3, 1)` | `(register, 0x10a3, 1), (register, 0x10a3, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x4890ae` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(register, 0x10a3, 1)` | Count the number of set (1) bits (population co... |
| 163 | `0x4890ae` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 164 | `0x4890ae` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 165 | `0x4890b1` | **CBRANCH** | `` | `(ram, 0x4890b8, 1), (register, 0x202, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x4890b3` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x4890b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x4890bf` | **CALL** | `` | `(ram, 0x4859d0, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 169 | `0x4890bf` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4890bf` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4890bf` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4890bf` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4890bf` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4890bf` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4890bf` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4890bf` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4890bf` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x4890cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x4890d2` | **CBRANCH** | `` | `(ram, 0x489119, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x4890d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x4890da` | **CBRANCH** | `` | `(ram, 0x4890fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x4890e4` | **FLOAT_ADD** | `(unique, 0x10000102, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 183 | `0x4890e8` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 184 | `0x4890e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x4890e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x4890ec` | **INT_ADD** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 187 | `0x4890ee` | **FLOAT_MULT** | `(unique, 0x10000106, 4)` | `(unique, 0x10000102, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x4890fc` | **BRANCH** | `` | `(ram, 0x489111, 1)` | Unconditional jump to target address |
| | | | | | |
| 189 | `0x489102` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 190 | `0x489102` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x489102` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x489105` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x489111` | **CALL** | `` | `(ram, 0x485e00, 8), (stack, 0xffffffffffffffac, 4), (stac...` | Direct function call |
| 194 | `0x489111` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x489111` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x489111` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x489111` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x489111` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x489111` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x489111` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x489111` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x489111` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x489111` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000106, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x489111` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x489119` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x489119` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x489119` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x489119` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x489119` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x489119` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x489119` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x489119` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x489119` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x489141` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 215 | `0x489141` | **COPY** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 216 | `0x489141` | **COPY** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 217 | `0x489141` | **COPY** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 218 | `0x489141` | **COPY** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| 219 | `0x489141` | **COPY** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 220 | `0x489141` | **COPY** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 221 | `0x489141` | **COPY** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| 222 | `0x489141` | **COPY** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4)` | Direct copy/assignment of a value |
| 223 | `0x489141` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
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
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_LESS** | Floating-point less-than |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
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
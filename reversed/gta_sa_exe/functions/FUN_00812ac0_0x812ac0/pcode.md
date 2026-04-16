# P-code Listing: `FUN_00812ac0`

> **Function:** `FUN_00812ac0` | **Entry:** `0x812ac0` | **Total ops:** 405

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fde70` | `0x7fde70` | — | [method.md](../FUN_007fde70_0x7fde70/method.md) | No |
| `FUN_007fc340` | `0x7fc340` | — | [method.md](../FUN_007fc340_0x7fc340/method.md) | No |
| `FUN_007fa390` | `0x7fa390` | — | [method.md](../FUN_007fa390_0x7fa390/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007fc200` | `0x7fc200` | — | [method.md](../FUN_007fc200_0x7fc200/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x812ac6` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x812acd` | **INT_AND** | `(unique, 0xad400, 1)` | `(stack, 0xc, 1), (const, 0x84, 1)` | Bitwise AND |
| 2 | `0x812acd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x812ad0` | **CBRANCH** | `` | `(ram, 0x812b9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x812adb` | **CALL** | `` | `(ram, 0x7fde70, 8), (stack, 0x10, 4), (const, 0x0, 4)` | Direct function call |
| 5 | `0x812adb` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x812adb` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x812adb` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x812adb` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x812adb` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x812adb` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x812adb` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x812adb` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x812adb` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x812adb` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x812ae0` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 16 | `0x812ae0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x812ae0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x812aec` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(ram, 0xc9ab74, 4), (unique, 0x17200, 4)` | Integer addition |
| 19 | `0x812aec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 20 | `0x812aec` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x812aef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x812af1` | **CBRANCH** | `` | `(ram, 0x812b57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x812af1` | **COPY** | `(unique, 0x100001d8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x812af3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x812af3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 26 | `0x812af3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x812af7` | **CBRANCH** | `` | `(ram, 0x812b57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 28 | `0x812af7` | **COPY** | `(unique, 0x100001dc, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x812afb` | **LOAD** | `(unique, 0x100001f8, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 30 | `0x812afb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x812afd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x812aff` | **CBRANCH** | `` | `(ram, 0x812b57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 33 | `0x812aff` | **COPY** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x812b01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x812b01` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 36 | `0x812b01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x812b01` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x812b08` | **CBRANCH** | `` | `(ram, 0x812b57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x812b10` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x18, 4), (c...` | Direct function call |
| 40 | `0x812b10` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x812b10` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x812b10` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x812b10` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x812b10` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x812b10` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x812b10` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x812b10` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x812b10` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x812b10` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x812b15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x812b21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x812b21` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x812b2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x812b2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x812b33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x812b33` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x812b3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x812b3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x812b44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x812b44` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x812b4f` | **CALL** | `` | `(ram, 0x7fa390, 8), (const, 0x10, 4), (unique, 0x100001b8...` | Direct function call |
| 62 | `0x812b4f` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x812b4f` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x812b4f` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(unique, 0x17200, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x812b4f` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(unique, 0x17200, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x812b4f` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(unique, 0x17200, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x812b4f` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(unique, 0x17200, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x812b4f` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(unique, 0x17200, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x812b4f` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(unique, 0x17200, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x812b4f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x812b4f` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x812b4f` | **PTRSUB** | `(unique, 0x100001b8, 4)` | `(const, 0x0, 4), (const, 0x8e29c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x812b57` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001d8, 4), (unique, 0x100001dc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x812b57` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4), (ram, 0x8e2448, 4...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x812b57` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4), (ram, 0x8e244c, 4...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x812b57` | **MULTIEQUAL** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (ram, 0x8e29c8, 4), (ram, 0x8e29c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x812b57` | **MULTIEQUAL** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (ram, 0x8e29cc, 4), (ram, 0x8e29cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x812b57` | **MULTIEQUAL** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (ram, 0x8e29d8, 4), (ram, 0x8e29d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x812b57` | **MULTIEQUAL** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (ram, 0x8e29dc, 4), (ram, 0x8e29dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x812b57` | **MULTIEQUAL** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (ram, 0x8e29e8, 4), (ram, 0x8e29e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x812b57` | **MULTIEQUAL** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (ram, 0x8e29ec, 4), (ram, 0x8e29ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x812b57` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x812b57` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x812b5d` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 85 | `0x812b5d` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x812b5d` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x812b5d` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x812b5d` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x812b5d` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x812b5d` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x812b5d` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x812b5d` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x812b5d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x812b5d` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x812b68` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x2, 4), (co...` | Direct function call |
| 96 | `0x812b68` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x812b68` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x812b68` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x812b68` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x812b68` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x812b68` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x812b68` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x812b68` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x812b68` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x812b68` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x812b73` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x3, 4), (co...` | Direct function call |
| 107 | `0x812b73` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x812b73` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x812b73` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x812b73` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x812b73` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x812b73` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x812b73` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x812b73` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x812b73` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x812b73` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x812b7e` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x4, 4), (co...` | Direct function call |
| 118 | `0x812b7e` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x812b7e` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x812b7e` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x812b7e` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x812b7e` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x812b7e` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x812b7e` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x812b7e` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x812b7e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x812b7e` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x812b89` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x5, 4), (co...` | Direct function call |
| 129 | `0x812b89` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x812b89` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x812b89` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x812b89` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x812b89` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x812b89` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x812b89` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x812b89` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x812b89` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x812b89` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x812b94` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x6, 4), (co...` | Direct function call |
| 140 | `0x812b94` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x812b94` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x812b94` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x812b94` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x812b94` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x812b94` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x812b94` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x812b94` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x812b94` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x812b94` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x812b9c` | **BRANCH** | `` | `(ram, 0x812bd4, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x812ba0` | **CALL** | `` | `(ram, 0x7fde70, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 152 | `0x812ba0` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x812ba0` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x812ba0` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x812ba0` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x812ba0` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x812ba0` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x812ba0` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x812ba0` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x812ba0` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x812ba0` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x812bab` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 163 | `0x812bab` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x812bab` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x812bab` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x812bab` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x812bab` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x812bab` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x812bab` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x812bab` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x812bab` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x812bab` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x812bb6` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x3, 4), (co...` | Direct function call |
| 174 | `0x812bb6` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x812bb6` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x812bb6` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x812bb6` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x812bb6` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x812bb6` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x812bb6` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x812bb6` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x812bb6` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x812bb6` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x812bc1` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x4, 4), (co...` | Direct function call |
| 185 | `0x812bc1` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x812bc1` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x812bc1` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x812bc1` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x812bc1` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x812bc1` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x812bc1` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x812bc1` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x812bc1` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x812bc1` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x812bcc` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x6, 4), (co...` | Direct function call |
| 196 | `0x812bcc` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x812bcc` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x812bcc` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x812bcc` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x812bcc` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x812bcc` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x812bcc` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x812bcc` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x812bcc` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x812bcc` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x812bd4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x812bd4` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x812bd4` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x812bd4` | **MULTIEQUAL** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (ram, 0x8e29c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x812bd4` | **MULTIEQUAL** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (ram, 0x8e29cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x812bd4` | **MULTIEQUAL** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (ram, 0x8e29d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x812bd4` | **MULTIEQUAL** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (ram, 0x8e29dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x812bd4` | **MULTIEQUAL** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (ram, 0x8e29e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x812bd4` | **MULTIEQUAL** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (ram, 0x8e29ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x812bd4` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x812bd4` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 217 | `0x812bd9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e244c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x812bdb` | **CBRANCH** | `` | `(ram, 0x812bf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x812be2` | **COPY** | `(ram, 0x8e244c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x812bef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 221 | `0x812bf1` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x17200, 4), (const, 0x1ac, 4)` | Integer addition |
| 222 | `0x812bf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 223 | `0x812bf1` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 224 | `0x812bf1` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x812bf1` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x812bf1` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x812bf1` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x812bf1` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x812bf1` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x812bf1` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x812bf1` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x812bf1` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x812bf1` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x812bf1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x812bf7` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 236 | `0x812bf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x812bf7` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x812bf7` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x812bf7` | **MULTIEQUAL** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (ram, 0x8e29c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x812bf7` | **MULTIEQUAL** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (ram, 0x8e29cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x812bf7` | **MULTIEQUAL** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (ram, 0x8e29d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x812bf7` | **MULTIEQUAL** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (ram, 0x8e29dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x812bf7` | **MULTIEQUAL** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (ram, 0x8e29e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x812bf7` | **MULTIEQUAL** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (ram, 0x8e29ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x812bf7` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x812bf7` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x812bf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x812c00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e2448, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 249 | `0x812c02` | **CBRANCH** | `` | `(ram, 0x812c1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x812c0e` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 251 | `0x812c0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x812c0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x812c11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 254 | `0x812c15` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x17200, 4), (const, 0x170, 4)` | Integer addition |
| 255 | `0x812c15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 256 | `0x812c15` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 257 | `0x812c15` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(unique, 0x100001ec, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x812c15` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x812c15` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x812c15` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x812c15` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x812c15` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x812c15` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x812c15` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x812c15` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x812c15` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x812c15` | **COPY** | `(unique, 0x100001ec, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 268 | `0x812c15` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x812c1b` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x812c1b` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x812c1b` | **MULTIEQUAL** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (ram, 0x8e29c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x812c1b` | **MULTIEQUAL** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (ram, 0x8e29cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x812c1b` | **MULTIEQUAL** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (ram, 0x8e29d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x812c1b` | **MULTIEQUAL** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (ram, 0x8e29dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x812c1b` | **MULTIEQUAL** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (ram, 0x8e29e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x812c1b` | **MULTIEQUAL** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (ram, 0x8e29ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x812c1b` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x812c1b` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 279 | `0x812c1f` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 280 | `0x812c1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x812c1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x812c22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 283 | `0x812c24` | **CBRANCH** | `` | `(ram, 0x812c51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x812c26` | **CALL** | `` | `(ram, 0x7fc200, 8)` | Direct function call |
| 285 | `0x812c26` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x812c26` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x812c26` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x812c26` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x812c26` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x812c26` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x812c26` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x812c26` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x812c26` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x812c26` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x812c2b` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 296 | `0x812c2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x812c2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x812c34` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 299 | `0x812c34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x812c34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x812c38` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 302 | `0x812c38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x812c38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x812c3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 305 | `0x812c3e` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 306 | `0x812c3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x812c3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x812c44` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 309 | `0x812c44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x812c44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x812c49` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x17200, 4), (const, 0x148, 4)` | Integer addition |
| 312 | `0x812c49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 313 | `0x812c49` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 314 | `0x812c49` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x812c49` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x812c49` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x812c49` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x812c49` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x812c49` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x812c49` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x812c49` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x812c49` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x812c49` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x812c49` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x812c4f` | **BRANCH** | `` | `(ram, 0x812c70, 1)` | Unconditional jump to target address |
| | | | | | |
| 326 | `0x812c51` | **CALL** | `` | `(ram, 0x7fc200, 8)` | Direct function call |
| 327 | `0x812c51` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x812c51` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x812c51` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x812c51` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x812c51` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x812c51` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x812c51` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x812c51` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x812c51` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x812c51` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x812c56` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 338 | `0x812c56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x812c56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x812c5f` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 341 | `0x812c5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x812c5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x812c62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 344 | `0x812c65` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 345 | `0x812c65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x812c65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x812c6a` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(unique, 0x17200, 4), (const, 0x144, 4)` | Integer addition |
| 348 | `0x812c6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 349 | `0x812c6a` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 350 | `0x812c6a` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x812c6a` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x812c6a` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x812c6a` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x812c6a` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x812c6a` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x812c6a` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x812c6a` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x812c6a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x812c6a` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x812c6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x812c70` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x812c70` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x812c70` | **MULTIEQUAL** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (ram, 0x8e29c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x812c70` | **MULTIEQUAL** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (ram, 0x8e29cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x812c70` | **MULTIEQUAL** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (ram, 0x8e29d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x812c70` | **MULTIEQUAL** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (ram, 0x8e29dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x812c70` | **MULTIEQUAL** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (ram, 0x8e29e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x812c70` | **MULTIEQUAL** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (ram, 0x8e29ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x812c70` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x812c70` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x812c72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 372 | `0x812c75` | **CBRANCH** | `` | `(ram, 0x812c85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x812c7d` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x18, 4), (c...` | Direct function call |
| 374 | `0x812c7d` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x812c7d` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x812c7d` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x812c7d` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x812c7d` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x812c7d` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x812c7d` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x812c7d` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x812c7d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x812c7d` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x812c85` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 385 | `0x812c85` | **COPY** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4)` | Direct copy/assignment of a value |
| 386 | `0x812c85` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x812c85` | **COPY** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4)` | Direct copy/assignment of a value |
| 388 | `0x812c85` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x812c85` | **COPY** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4)` | Direct copy/assignment of a value |
| 390 | `0x812c85` | **MULTIEQUAL** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (ram, 0x8e29c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x812c85` | **COPY** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4)` | Direct copy/assignment of a value |
| 392 | `0x812c85` | **MULTIEQUAL** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (ram, 0x8e29cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x812c85` | **COPY** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4)` | Direct copy/assignment of a value |
| 394 | `0x812c85` | **MULTIEQUAL** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (ram, 0x8e29d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x812c85` | **COPY** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4)` | Direct copy/assignment of a value |
| 396 | `0x812c85` | **MULTIEQUAL** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (ram, 0x8e29dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x812c85` | **COPY** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4)` | Direct copy/assignment of a value |
| 398 | `0x812c85` | **MULTIEQUAL** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (ram, 0x8e29e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x812c85` | **COPY** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4)` | Direct copy/assignment of a value |
| 400 | `0x812c85` | **MULTIEQUAL** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (ram, 0x8e29ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x812c85` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 402 | `0x812c85` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x812c85` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 404 | `0x812c85` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
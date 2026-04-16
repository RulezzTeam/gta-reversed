_Part 1 of 7_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00812d40`

> **Function:** `FUN_00812d40` | **Entry:** `0x812d40` | **Total ops:** 5654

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
| `FUN_004cd250` | `0x4cd250` | — | [method.md](../FUN_004cd250_0x4cd250/method.md) | No |
| `FUN_007fc2d0` | `0x7fc2d0` | — | [method.md](../FUN_007fc2d0_0x7fc2d0/method.md) | No |
| `FUN_007fc200` | `0x7fc200` | — | [method.md](../FUN_007fc200_0x7fc200/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007fe190` | `0x7fe190` | — | [method.md](../FUN_007fe190_0x7fe190/method.md) | No |
| `FUN_007fe0a0` | `0x7fe0a0` | — | [method.md](../FUN_007fe0a0_0x7fe0a0/method.md) | No |
| `FUN_007fdc30` | `0x7fdc30` | — | [method.md](../FUN_007fdc30_0x7fdc30/method.md) | No |
| `FUN_007fdc80` | `0x7fdc80` | — | [method.md](../FUN_007fdc80_0x7fdc80/method.md) | No |
| `FUN_007fc320` | `0x7fc320` | — | [method.md](../FUN_007fc320_0x7fc320/method.md) | No |
| `FUN_00812ac0` | `0x812ac0` | — | [method.md](../FUN_00812ac0_0x812ac0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| byte | byte | — |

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
| 0 | `0x812d40` | **COPY** | `(unique, 0x100010b5, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 1 | `0x812d40` | **COPY** | `(unique, 0x100010b9, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x812d48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x812d4a` | **CBRANCH** | `` | `(ram, 0x8139ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x812d50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 5 | `0x812d50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x812d54` | **CBRANCH** | `` | `(ram, 0x8139ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x812d66` | **INT_ADD** | `(unique, 0x100010d1, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 8 | `0x812d66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x812d66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x812d6c` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x812d70` | **INT_ADD** | `(unique, 0x100010d5, 4)` | `(ram, 0xc9ab74, 4), (unique, 0x17200, 4)` | Integer addition |
| 12 | `0x812d70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x812d70` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100010d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x812d73` | **COPY** | `(unique, 0x10000ab1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x812d78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x812d78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 17 | `0x812d78` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x812d7c` | **CBRANCH** | `` | `(ram, 0x812d84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x812d84` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x812d8d` | **COPY** | `(unique, 0x100010c5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 21 | `0x812d8d` | **COPY** | `(unique, 0x100010cd, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x812d91` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x100010c5, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x812d91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100010cd, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x812d91` | **COPY** | `(unique, 0x100010bd, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x812d99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000fdb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x812d99` | **INT_AND** | `(unique, 0x10000fdb, 1)` | `(stack, 0xc, 1), (const, 0x84, 1)` | Bitwise AND |
| | | | | | |
| 27 | `0x812d9b` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x812d9d` | **CBRANCH** | `` | `(ram, 0x812def, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x812d9f` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x812da0` | **CALL** | `` | `(ram, 0x7fde70, 8)` | Direct function call |
| 31 | `0x812da0` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x812da0` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x812da0` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x812da0` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x812da0` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x812da0` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x812da0` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x812da0` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x812da0` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x812da0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x812da0` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x812da0` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x812da0` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x812da0` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x812da0` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x812da0` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x812da0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x812da0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x812da0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x812da0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x812da0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x812da0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x812dab` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 54 | `0x812dab` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x812dab` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x812dab` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x812dab` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x812dab` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x812dab` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x812dab` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x812dab` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x812dab` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x812dab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x812dab` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x812dab` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x812dab` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x812dab` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x812dab` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x812dab` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x812dab` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x812dab` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x812dab` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x812dab` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x812dab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x812dab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x812db2` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x812db6` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x2, 4), (co...` | Direct function call |
| 78 | `0x812db6` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x812db6` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x812db6` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x812db6` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x812db6` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x812db6` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x812db6` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x812db6` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x812db6` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x812db6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x812db6` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x812db6` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x812db6` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x812db6` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x812db6` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x812db6` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x812db6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x812db6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x812db6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x812db6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x812db6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x812db6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x812db6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x812dc1` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x3, 4), (co...` | Direct function call |
| 102 | `0x812dc1` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x812dc1` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x812dc1` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x812dc1` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x812dc1` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x812dc1` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x812dc1` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x812dc1` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x812dc1` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x812dc1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x812dc1` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x812dc1` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x812dc1` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x812dc1` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x812dc1` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x812dc1` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x812dc1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x812dc1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x812dc1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x812dc1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x812dc1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x812dc1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x812dc1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x812dcc` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x4, 4), (co...` | Direct function call |
| 126 | `0x812dcc` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x812dcc` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x812dcc` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x812dcc` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x812dcc` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x812dcc` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x812dcc` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x812dcc` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x812dcc` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x812dcc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x812dcc` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x812dcc` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x812dcc` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x812dcc` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x812dcc` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x812dcc` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x812dcc` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x812dcc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x812dcc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x812dcc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x812dcc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x812dcc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x812dcc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x812dd7` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x5, 4), (co...` | Direct function call |
| 150 | `0x812dd7` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x812dd7` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x812dd7` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x812dd7` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x812dd7` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x812dd7` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x812dd7` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x812dd7` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x812dd7` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x812dd7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x812dd7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x812dd7` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x812dd7` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x812dd7` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x812dd7` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x812dd7` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x812dd7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x812dd7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x812dd7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x812dd7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x812dd7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x812dd7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x812dd7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x812ddf` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x812de1` | **PTRSUB** | `(unique, 0x100010d9, 4)` | `(const, 0x0, 4), (const, 0x6, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x812de1` | **CAST** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100010d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x812de5` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4)` | Direct function call |
| 177 | `0x812de5` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x812de5` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x812de5` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x812de5` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x812de5` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x812de5` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x812de5` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x812de5` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x812de5` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x812de5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x812de5` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x812de5` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x812de5` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x812de5` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x812de5` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x812de5` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x812de5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x812de5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x812de5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x812de5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x812de5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x812de5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x812de5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x812ded` | **BRANCH** | `` | `(ram, 0x812e25, 1)` | Unconditional jump to target address |
| | | | | | |
| 201 | `0x812def` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x812df1` | **CALL** | `` | `(ram, 0x7fde70, 8)` | Direct function call |
| 203 | `0x812df1` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x812df1` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x812df1` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x812df1` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x812df1` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x812df1` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x812df1` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x812df1` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x812df1` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x812df1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x812df1` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x812df1` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x812df1` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x812df1` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x812df1` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x812df1` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x812df1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x812df1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x812df1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x812df1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x812df1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x812df1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x812dfc` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 226 | `0x812dfc` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x812dfc` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x812dfc` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x812dfc` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x812dfc` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x812dfc` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x812dfc` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x812dfc` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x812dfc` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x812dfc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x812dfc` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x812dfc` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x812dfc` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x812dfc` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x812dfc` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x812dfc` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x812dfc` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x812dfc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x812dfc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x812dfc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x812dfc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x812dfc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x812e03` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x812e07` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x3, 4), (co...` | Direct function call |
| 250 | `0x812e07` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x812e07` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x812e07` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x812e07` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x812e07` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x812e07` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x812e07` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x812e07` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x812e07` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x812e07` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x812e07` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x812e07` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x812e07` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x812e07` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x812e07` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x812e07` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x812e07` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x812e07` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x812e07` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x812e07` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x812e07` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x812e07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x812e07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x812e12` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x4, 4), (co...` | Direct function call |
| 274 | `0x812e12` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x812e12` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x812e12` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x812e12` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x812e12` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x812e12` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x812e12` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x812e12` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x812e12` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x812e12` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x812e12` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x812e12` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x812e12` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x812e12` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x812e12` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x812e12` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x812e12` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x812e12` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x812e12` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x812e12` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x812e12` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x812e12` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x812e12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x812e1d` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x6, 4), (co...` | Direct function call |
| 298 | `0x812e1d` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x812e1d` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x812e1d` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x812e1d` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x812e1d` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x812e1d` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x812e1d` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x812e1d` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x812e1d` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x812e1d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x812e1d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x812e1d` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x812e1d` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x812e1d` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x812e1d` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x812e1d` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x812e1d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x812e1d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x812e1d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x812e1d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x812e1d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x812e1d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x812e1d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x812e25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100010bd, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 322 | `0x812e25` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x812e25` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x812e25` | **MULTIEQUAL** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (ram, 0x8e29c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x812e25` | **MULTIEQUAL** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (ram, 0x8e29c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x812e25` | **MULTIEQUAL** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (ram, 0x8e29cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x812e25` | **MULTIEQUAL** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (ram, 0x8e29d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x812e25` | **MULTIEQUAL** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (ram, 0x8e29dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x812e25` | **MULTIEQUAL** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (ram, 0x8e29e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x812e25` | **MULTIEQUAL** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (ram, 0x8e29ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x812e25` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x812e25` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x812e25` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x812e25` | **MULTIEQUAL** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (ram, 0xc9abac, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x812e25` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x812e25` | **MULTIEQUAL** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (ram, 0xc9abb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x812e25` | **MULTIEQUAL** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (ram, 0xc9abbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x812e25` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x812e25` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x812e25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x812e25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x812e25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x812e25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 344 | `0x812e27` | **CBRANCH** | `` | `(ram, 0x812e89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x812e2d` | **LOAD** | `(unique, 0x100010dd, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 346 | `0x812e2d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100010dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x812e2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 348 | `0x812e31` | **CBRANCH** | `` | `(ram, 0x812e89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x812e33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x812e33` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 351 | `0x812e33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 352 | `0x812e33` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x812e3a` | **CBRANCH** | `` | `(ram, 0x812e89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x812e3c` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x812e3e` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x812e42` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4)` | Direct function call |
| 357 | `0x812e42` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x812e42` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x812e42` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x812e42` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x812e42` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x812e42` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x812e42` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x812e42` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x812e42` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x812e42` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x812e42` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x812e42` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x812e42` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x812e42` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x812e42` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x812e42` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x812e42` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x812e42` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x812e42` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x812e42` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x812e42` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x812e42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x812e42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 380 | `0x812e47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 381 | `0x812e53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x812e53` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x812e5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x812e5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x812e65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x812e65` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x812e6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x812e6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x812e76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x812e76` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x812e81` | **CALL** | `` | `(ram, 0x7fa390, 8), (const, 0x10, 4), (unique, 0x10001008...` | Direct function call |
| 392 | `0x812e81` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x812e81` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x812e81` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x812e81` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(unique, 0x17200, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x812e81` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(unique, 0x17200, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x812e81` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(unique, 0x17200, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x812e81` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(unique, 0x17200, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x812e81` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(unique, 0x17200, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x812e81` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(unique, 0x17200, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x812e81` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x812e81` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x812e81` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x812e81` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x812e81` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x812e81` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x812e81` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x812e81` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x812e81` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x812e81` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x812e81` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x812e81` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x812e81` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x812e81` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x812e81` | **PTRSUB** | `(unique, 0x10001008, 4)` | `(const, 0x0, 4), (const, 0x8e29c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 416 | `0x812e89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100010b5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 417 | `0x812e89` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4), (ram, 0x8e2448, 4...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x812e89` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4), (ram, 0x8e244c, 4...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x812e89` | **MULTIEQUAL** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (ram, 0x8e29c0, 4), (ram, 0x8e29c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x812e89` | **MULTIEQUAL** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (ram, 0x8e29c8, 4), (ram, 0x8e29c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x812e89` | **MULTIEQUAL** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (ram, 0x8e29cc, 4), (ram, 0x8e29cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x812e89` | **MULTIEQUAL** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (ram, 0x8e29d8, 4), (ram, 0x8e29d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x812e89` | **MULTIEQUAL** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (ram, 0x8e29dc, 4), (ram, 0x8e29dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x812e89` | **MULTIEQUAL** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (ram, 0x8e29e8, 4), (ram, 0x8e29e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x812e89` | **MULTIEQUAL** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (ram, 0x8e29ec, 4), (ram, 0x8e29ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x812e89` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x812e89` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x812e89` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x812e89` | **MULTIEQUAL** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (ram, 0xc9abac, 4), (ram, 0xc9abac, 4...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x812e89` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x812e89` | **MULTIEQUAL** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (ram, 0xc9abb4, 4), (ram, 0xc9abb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x812e89` | **MULTIEQUAL** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (ram, 0xc9abbc, 4), (ram, 0xc9abbc, 4...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x812e89` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x812e89` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x812e89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x812e89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x812e89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x812e89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x812e8b` | **CBRANCH** | `` | `(ram, 0x812eab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x812e8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100010b5, 4)` | Load value from memory address |
| | | | | | |
| 441 | `0x812e91` | **INT_ADD** | `(unique, 0x100010e1, 4)` | `(unique, 0x17200, 4), (const, 0x23, 4)` | Integer addition |
| 442 | `0x812e91` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 443 | `0x812e91` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 444 | `0x812e91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 445 | `0x812e91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x812e94` | **CBRANCH** | `` | `(ram, 0x812eab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x812e96` | **LOAD** | `(unique, 0x100010e5, 4)` | `(const, 0x1a1, 4), (unique, 0x100010b9, 4)` | Load value from memory address |
| 448 | `0x812e96` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100010e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x812e99` | **INT_ADD** | `(unique, 0x100010ed, 4)` | `(unique, 0x100010e9, 4), (const, 0x23, 4)` | Integer addition |
| 450 | `0x812e99` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x812e99` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 452 | `0x812e99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 453 | `0x812e99` | **CAST** | `(unique, 0x100010e9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 454 | `0x812e99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x812e9c` | **CBRANCH** | `` | `(ram, 0x812eab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x812e9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100010b5, 4), (unique, 0x100010b9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 457 | `0x812ea0` | **CBRANCH** | `` | `(ram, 0x812eab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x812ea3` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x812ea8, 4)` | Direct copy/assignment of a value |
| 459 | `0x812ea3` | **CALL** | `` | `(ram, 0x4cd250, 8)` | Direct function call |
| 460 | `0x812ea3` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x812ea3` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x812ea3` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x812ea3` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x812ea3` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x812ea3` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x812ea3` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x812ea3` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x812ea3` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x812ea3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x812ea3` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x812ea3` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x812ea3` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x812ea3` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x812ea3` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x812ea3` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x812ea3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x812ea3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x812ea3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x812ea3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x812ea3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x812ea3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x812ea3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 483 | `0x812eab` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4), (ram, 0x8e2448, 4...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x812eab` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4), (ram, 0x8e244c, 4...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x812eab` | **MULTIEQUAL** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (ram, 0x8e29c0, 4), (ram, 0x8e29c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x812eab` | **MULTIEQUAL** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (ram, 0x8e29c8, 4), (ram, 0x8e29c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x812eab` | **MULTIEQUAL** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (ram, 0x8e29cc, 4), (ram, 0x8e29cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x812eab` | **MULTIEQUAL** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (ram, 0x8e29d8, 4), (ram, 0x8e29d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x812eab` | **MULTIEQUAL** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (ram, 0x8e29dc, 4), (ram, 0x8e29dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x812eab` | **MULTIEQUAL** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (ram, 0x8e29e8, 4), (ram, 0x8e29e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x812eab` | **MULTIEQUAL** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (ram, 0x8e29ec, 4), (ram, 0x8e29ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x812eab` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x812eab` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x812eab` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x812eab` | **MULTIEQUAL** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (ram, 0xc9abac, 4), (ram, 0xc9abac, 4...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x812eab` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x812eab` | **MULTIEQUAL** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (ram, 0xc9abb4, 4), (ram, 0xc9abb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x812eab` | **MULTIEQUAL** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (ram, 0xc9abbc, 4), (ram, 0xc9abbc, 4...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x812eab` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x812eab` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x812eab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x812eab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x812eab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x812eab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 505 | `0x812eb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9abac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 506 | `0x812eb2` | **CBRANCH** | `` | `(ram, 0x813443, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x812ebc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 508 | `0x812ebc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 509 | `0x812ebf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 510 | `0x812ec2` | **CBRANCH** | `` | `(ram, 0x812eca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 511 | `0x812ec4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x812ec4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 513 | `0x812ec4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 514 | `0x812ec8` | **CBRANCH** | `` | `(ram, 0x812ee1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x812eca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 516 | `0x812ed2` | **CBRANCH** | `` | `(ram, 0x81304f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 517 | `0x812ed8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x812ed8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 519 | `0x812ed8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 520 | `0x812edb` | **CBRANCH** | `` | `(ram, 0x81304f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x812ee1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100010b5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 522 | `0x812ee3` | **CBRANCH** | `` | `(ram, 0x812ff8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x812ee9` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x812eeb` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100010b9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x812eec` | **CALL** | `` | `(ram, 0x7fde70, 8)` | Direct function call |
| 526 | `0x812eec` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x812eec` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x812eec` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x812eec` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x812eec` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x812eec` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x812eec` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x812eec` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x812eec` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x812eec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x812eec` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x812eec` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x812eec` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x812eec` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x812eec` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x812eec` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x812eec` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x812eec` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x812eec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x812eec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x812eec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x812eec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 548 | `0x812ef9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9abbc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 549 | `0x812efc` | **CBRANCH** | `` | `(ram, 0x812fb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 550 | `0x812f02` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 551 | `0x812f04` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 552 | `0x812f08` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4)` | Direct function call |
| 553 | `0x812f08` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x812f08` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x812f08` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x812f08` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x812f08` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x812f08` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x812f08` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x812f08` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x812f08` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x812f08` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x812f08` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x812f08` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x812f08` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x812f08` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x812f08` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x812f08` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x812f08` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x812f08` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x812f08` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x812f08` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x812f08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x812f08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 575 | `0x812f13` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x2, 4), (co...` | Direct function call |
| 576 | `0x812f13` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x812f13` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x812f13` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x812f13` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x812f13` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x812f13` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x812f13` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x812f13` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x812f13` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x812f13` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x812f13` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x812f13` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x812f13` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x812f13` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x812f13` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x812f13` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x812f13` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x812f13` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x812f13` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x812f13` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x812f13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x812f13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0x812f1e` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x4, 4), (co...` | Direct function call |
| 599 | `0x812f1e` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x812f1e` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x812f1e` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x812f1e` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x812f1e` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x812f1e` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x812f1e` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x812f1e` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x812f1e` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x812f1e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x812f1e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x812f1e` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x812f1e` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x812f1e` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x812f1e` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x812f1e` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x812f1e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x812f1e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x812f1e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x812f1e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x812f1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x812f1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 621 | `0x812f29` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x5, 4), (co...` | Direct function call |
| 622 | `0x812f29` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x812f29` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x812f29` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x812f29` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x812f29` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x812f29` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x812f29` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x812f29` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x812f29` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x812f29` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x812f29` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x812f29` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x812f29` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x812f29` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x812f29` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x812f29` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x812f29` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x812f29` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x812f29` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x812f29` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x812f29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x812f29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 644 | `0x812f34` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0x1, 4), (co...` | Direct function call |
| 645 | `0x812f34` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x812f34` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x812f34` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x812f34` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x812f34` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x812f34` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x812f34` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x812f34` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x812f34` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x812f34` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x812f34` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x812f34` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x812f34` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x812f34` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x812f34` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x812f34` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x812f34` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x812f34` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x812f34` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x812f34` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x812f34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x812f34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 667 | `0x812f3f` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0x2, 4), (co...` | Direct function call |
| 668 | `0x812f3f` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x812f3f` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x812f3f` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x812f3f` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x812f3f` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x812f3f` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x812f3f` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x812f3f` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x812f3f` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x812f3f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x812f3f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x812f3f` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x812f3f` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x812f3f` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x812f3f` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x812f3f` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x812f3f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x812f3f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x812f3f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x812f3f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x812f3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x812f3f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 690 | `0x812f47` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 691 | `0x812f49` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 692 | `0x812f4d` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4)` | Direct function call |
| 693 | `0x812f4d` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x812f4d` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x812f4d` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x812f4d` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x812f4d` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x812f4d` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x812f4d` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x812f4d` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x812f4d` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x812f4d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x812f4d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x812f4d` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x812f4d` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x812f4d` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x812f4d` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x812f4d` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x812f4d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x812f4d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x812f4d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x812f4d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x812f4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x812f4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 715 | `0x812f58` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0x4, 4), (co...` | Direct function call |
| 716 | `0x812f58` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x812f58` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x812f58` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x812f58` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x812f58` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x812f58` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x812f58` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x812f58` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x812f58` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x812f58` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x812f58` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x812f58` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x812f58` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x812f58` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x812f58` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x812f58` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x812f58` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x812f58` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x812f58` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x812f58` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x812f58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x812f58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 738 | `0x812f63` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0x6, 4), (co...` | Direct function call |
| 739 | `0x812f63` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x812f63` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x812f63` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x812f63` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x812f63` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x812f63` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x812f63` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x812f63` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x812f63` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x812f63` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x812f63` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x812f63` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x812f63` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x812f63` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x812f63` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x812f63` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x812f63` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x812f63` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x812f63` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x812f63` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x812f63` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x812f63` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 761 | `0x812f6e` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x2, 4), (const, 0x1, 4), (co...` | Direct function call |
| 762 | `0x812f6e` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x812f6e` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x812f6e` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x812f6e` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x812f6e` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x812f6e` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x812f6e` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x812f6e` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x812f6e` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x812f6e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x812f6e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x812f6e` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x812f6e` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x812f6e` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x812f6e` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x812f6e` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x812f6e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x812f6e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x812f6e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x812f6e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x812f6e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x812f6e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 784 | `0x812f79` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x2, 4), (const, 0x2, 4), (co...` | Direct function call |
| 785 | `0x812f79` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x812f79` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x812f79` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x812f79` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x812f79` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x812f79` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x812f79` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x812f79` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x812f79` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x812f79` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x812f79` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x812f79` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x812f79` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x812f79` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x812f79` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x812f79` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x812f79` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x812f79` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x812f79` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x812f79` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x812f79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x812f79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 807 | `0x812f84` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x2, 4), (const, 0x3, 4), (co...` | Direct function call |
| 808 | `0x812f84` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x812f84` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x812f84` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x812f84` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x812f84` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x812f84` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x812f84` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x812f84` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x812f84` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x812f84` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x812f84` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x812f84` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x812f84` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x812f84` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x812f84` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x812f84` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x812f84` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x812f84` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x812f84` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x812f84` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x812f84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x812f84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 830 | `0x812f8c` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 831 | `0x812f8e` | **PTRSUB** | `(unique, 0x100010f5, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 832 | `0x812f8e` | **CAST** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100010f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x812f92` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x2, 4)` | Direct function call |
| 834 | `0x812f92` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x812f92` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x812f92` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x812f92` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x812f92` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x812f92` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x812f92` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x812f92` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x812f92` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x812f92` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x812f92` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)
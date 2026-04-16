_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006eae80`

> **Function:** `FUN_006eae80` | **Entry:** `0x6eae80` | **Total ops:** 2994

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006e7d40` | `0x6e7d40` | — | [method.md](../FUN_006e7d40_0x6e7d40/method.md) | No |
| `FUN_006e7ef0` | `0x6e7ef0` | — | [method.md](../FUN_006e7ef0_0x6e7ef0/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_006e7b30` | `0x6e7b30` | — | [method.md](../FUN_006e7b30_0x6e7b30/method.md) | No |
| `FUN_007316a0` | `0x7316a0` | — | [method.md](../FUN_007316a0_0x7316a0/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `FUN_007f3ac0` | `0x7f3ac0` | — | [method.md](../FUN_007f3ac0_0x7f3ac0/method.md) | No |
| `FUN_007316b0` | `0x7316b0` | — | [method.md](../FUN_007316b0_0x7316b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| FILE * | FILE | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc228ac` | `DAT_00c228ac` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c228ac/code.c) | [references.md](../../data/globals/DAT_00c228ac/references.md) |
| `0xc228b4` | `DAT_00c228b4` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c228b4/code.c) | [references.md](../../data/globals/DAT_00c228b4/references.md) |
| `0xc228bc` | `DAT_00c228bc` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c228bc/code.c) | [references.md](../../data/globals/DAT_00c228bc/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eae8e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6eae93` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc21b70, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6eae93` | **COPY** | `(unique, 0x100006b9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6eae98` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x6eae98` | **CBRANCH** | `` | `(ram, 0x6eae9a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6eae98` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x6eae98` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x6eae98` | **BRANCH** | `` | `(ram, 0x6eae98, 1)` | Unconditional jump to target address |
| 8 | `0x6eae98` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x6eae98` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100006b9, 4), (unique, 0x100006bd, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x6eae98` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6eae98` | **MULTIEQUAL** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (ram, 0xc228a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x6eae98` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6eae98` | **MULTIEQUAL** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (ram, 0xc228a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x6eae98` | **INDIRECT** | `(ram, 0xc228ac, 4)` | `(ram, 0xc228ac, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6eae98` | **MULTIEQUAL** | `(ram, 0xc228ac, 4)` | `(ram, 0xc228ac, 4), (ram, 0xc228ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x6eae98` | **INDIRECT** | `(ram, 0xc228b0, 4)` | `(ram, 0xc228b0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6eae98` | **MULTIEQUAL** | `(ram, 0xc228b0, 4)` | `(ram, 0xc228b0, 4), (ram, 0xc228b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x6eae98` | **INDIRECT** | `(ram, 0xc228b4, 4)` | `(ram, 0xc228b4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6eae98` | **MULTIEQUAL** | `(ram, 0xc228b4, 4)` | `(ram, 0xc228b4, 4), (ram, 0xc228b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x6eae98` | **INDIRECT** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6eae98` | **MULTIEQUAL** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (ram, 0xc228b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x6eae98` | **INDIRECT** | `(ram, 0xc228bc, 4)` | `(ram, 0xc228bc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6eae98` | **MULTIEQUAL** | `(ram, 0xc228bc, 4)` | `(ram, 0xc228bc, 4), (ram, 0xc228bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x6eae98` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6eae98` | **COPY** | `(unique, 0x100006bd, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6eae9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc228a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x6eaea1` | **COPY** | `(ram, 0xc22884, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x6eaea7` | **COPY** | `(ram, 0xc22888, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x6eaead` | **COPY** | `(ram, 0xc2288c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6eaeb3` | **COPY** | `(ram, 0xc215f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6eaeb9` | **CBRANCH** | `` | `(ram, 0x6eaef6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x6eaebb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc228a0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x6eaebc` | **CBRANCH** | `` | `(ram, 0x6eaf40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x6eaed3` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x41544144, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x6eaedf` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x7461775c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x6eaee6` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2e317265, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x6eaeed` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x746164, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x6eaef4` | **BRANCH** | `` | `(ram, 0x6eaf40, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x6eaf07` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x41544144, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x6eaf15` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x7461775c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x6eaf22` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x642e7265, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x6eaf31` | **SUBPIECE** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x6eaf31` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffef, 1), (const, 0x7461, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 44 | `0x6eaf38` | **BRANCH** | `` | `(ram, 0x6eaf40, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x6eaf40` | **MULTIEQUAL** | `(ram, 0xc215f0, 4)` | `(ram, 0xc215f0, 4), (ram, 0xc215f0, 4), (ram, 0xc215f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x6eaf40` | **MULTIEQUAL** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (ram, 0xc22884, 4), (ram, 0xc22884, 4...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x6eaf40` | **MULTIEQUAL** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (ram, 0xc22888, 4), (ram, 0xc22888, 4...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x6eaf40` | **MULTIEQUAL** | `(ram, 0xc2288c, 4)` | `(ram, 0xc2288c, 4), (ram, 0xc2288c, 4), (ram, 0xc2288c, 4...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x6eaf40` | **MULTIEQUAL** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (ram, 0xc228a0, 4), (ram, 0xc228a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x6eaf40` | **MULTIEQUAL** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (ram, 0xc228a8, 4), (ram, 0xc228a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x6eaf40` | **MULTIEQUAL** | `(ram, 0xc228ac, 4)` | `(ram, 0xc228ac, 4), (ram, 0xc228ac, 4), (ram, 0xc228ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x6eaf40` | **MULTIEQUAL** | `(ram, 0xc228b0, 4)` | `(ram, 0xc228b0, 4), (ram, 0xc228b0, 4), (ram, 0xc228b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x6eaf40` | **MULTIEQUAL** | `(ram, 0xc228b4, 4)` | `(ram, 0xc228b4, 4), (ram, 0xc228b4, 4), (ram, 0xc228b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x6eaf40` | **MULTIEQUAL** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (ram, 0xc228b8, 4), (ram, 0xc228b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x6eaf40` | **MULTIEQUAL** | `(ram, 0xc228bc, 4)` | `(ram, 0xc228bc, 4), (ram, 0xc228bc, 4), (ram, 0xc228bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x6eaf40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x6eaf40` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x6eaf4d` | **CALL** | `(unique, 0x100006c1, 4)` | `(ram, 0x538900, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 103 | `0x6eaf4d` | **INDIRECT** | `(ram, 0xc215f0, 4)` | `(ram, 0xc215f0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6eaf4d` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6eaf4d` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6eaf4d` | **INDIRECT** | `(ram, 0xc2288c, 4)` | `(ram, 0xc2288c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6eaf4d` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6eaf4d` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6eaf4d` | **INDIRECT** | `(ram, 0xc228ac, 4)` | `(ram, 0xc228ac, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6eaf4d` | **INDIRECT** | `(ram, 0xc228b0, 4)` | `(ram, 0xc228b0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6eaf4d` | **INDIRECT** | `(ram, 0xc228b4, 4)` | `(ram, 0xc228b4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6eaf4d` | **INDIRECT** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6eaf4d` | **INDIRECT** | `(ram, 0xc228bc, 4)` | `(ram, 0xc228bc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6eaf4d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6eaf4d` | **PTRSUB** | `(unique, 0x10000555, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x6eaf4d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x6eaf57` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100006c5, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 162 | `0x6eaf57` | **CAST** | `(unique, 0x100006c5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x6eaf59` | **CBRANCH** | `` | `(ram, 0x6eaf40, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x6eaf5c` | **COPY** | `(ram, 0xc22884, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x6eaf62` | **COPY** | `(ram, 0xc22888, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x6eaf68` | **COPY** | `(ram, 0xc2288c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x6eaf6e` | **CALL** | `(unique, 0x100006c9, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 168 | `0x6eaf6e` | **INDIRECT** | `(ram, 0xc215f0, 4)` | `(ram, 0xc215f0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6eaf6e` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6eaf6e` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6eaf6e` | **INDIRECT** | `(ram, 0xc2288c, 4)` | `(ram, 0xc2288c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6eaf6e` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6eaf6e` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6eaf6e` | **INDIRECT** | `(ram, 0xc228ac, 4)` | `(ram, 0xc228ac, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6eaf6e` | **INDIRECT** | `(ram, 0xc228b0, 4)` | `(ram, 0xc228b0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6eaf6e` | **INDIRECT** | `(ram, 0xc228b4, 4)` | `(ram, 0xc228b4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6eaf6e` | **INDIRECT** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6eaf6e` | **INDIRECT** | `(ram, 0xc228bc, 4)` | `(ram, 0xc228bc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6eaf6e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6eaf6e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x6eaf78` | **INT_NOTEQUAL** | `(unique, 0x100003f6, 1)` | `(unique, 0x100003f7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 226 | `0x6eaf7a` | **CBRANCH** | `` | `(ram, 0x6eb5e9, 1), (unique, 0x100003f6, 1)` | Conditional branch based on boolean condition |
| 227 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100003f7, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100003fb, 4)` | `(ram, 0xc215f0, 4), (ram, 0xc215f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100003ff, 4)` | `(ram, 0xc22884, 4), (ram, 0xc22884, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x10000403, 4)` | `(ram, 0xc22888, 4), (ram, 0xc22888, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x10000407, 4)` | `(ram, 0xc2288c, 4), (ram, 0xc2288c, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x1000040b, 4)` | `(ram, 0xc228a0, 4), (ram, 0xc228a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x1000040f, 4)` | `(ram, 0xc228a8, 4), (ram, 0xc228a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x10000413, 4)` | `(ram, 0xc228ac, 4), (ram, 0xc228ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x10000417, 4)` | `(ram, 0xc228b0, 4), (ram, 0xc228b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x1000041b, 4)` | `(ram, 0xc228b4, 4), (ram, 0xc228b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x1000041f, 4)` | `(ram, 0xc228b8, 4), (ram, 0xc228b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x10000423, 4)` | `(ram, 0xc228bc, 4), (ram, 0xc228bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x1000049b, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x1000049f, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004a3, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004a7, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004ab, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004af, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004b3, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004b7, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004bb, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004bf, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004c3, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004c7, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004cb, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004cf, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004d3, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004d7, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004db, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004df, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004e3, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004e7, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004eb, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004ef, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004f3, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004f7, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004fb, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x100004ff, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x10000503, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x10000507, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x1000050b, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x1000050f, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x10000513, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x10000517, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x1000051b, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x1000051f, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x10000523, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x10000527, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x1000052b, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x1000052f, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x10000533, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x10000537, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x1000053b, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x1000053f, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x10000543, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x10000547, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x6eaf7a` | **MULTIEQUAL** | `(unique, 0x1000054b, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x6eaf80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003f7, 4)` | Load value from memory address |
| | | | | | |
| 285 | `0x6eaf82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3b, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 286 | `0x6eaf84` | **CBRANCH** | `` | `(ram, 0x6eb5d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x6eaf8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 288 | `0x6eaf8c` | **CBRANCH** | `` | `(ram, 0x6eb5d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x6eaf92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2a, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 290 | `0x6eaf94` | **CBRANCH** | `` | `(ram, 0x6eb5d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x6eaf9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x70, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 292 | `0x6eaf9c` | **CBRANCH** | `` | `(ram, 0x6eb5d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x6eafa2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 294 | `0x6eafa7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 295 | `0x6eafac` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 296 | `0x6eafb4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x6eafb9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 298 | `0x6eafbe` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 299 | `0x6eafc6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 300 | `0x6eafce` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x6eafd6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 302 | `0x6eafdb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 303 | `0x6eafe0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 304 | `0x6eafe5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 305 | `0x6eafed` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 306 | `0x6eaff2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 307 | `0x6eaff7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 308 | `0x6eaffc` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 309 | `0x6eb004` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 310 | `0x6eb009` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 311 | `0x6eb011` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 312 | `0x6eb016` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 313 | `0x6eb01e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 314 | `0x6eb026` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 315 | `0x6eb02b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 316 | `0x6eb033` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 317 | `0x6eb03b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 318 | `0x6eb043` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 319 | `0x6eb04b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 320 | `0x6eb053` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 321 | `0x6eb05b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 322 | `0x6eb069` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x6eb074` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8220ad, 8), (unique, 0x100003f7, 4), (unique, 0x1...` | Direct function call |
| 324 | `0x6eb074` | **INDIRECT** | `(ram, 0xc215f0, 4)` | `(unique, 0x100003fb, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6eb074` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(unique, 0x100003ff, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6eb074` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(unique, 0x10000403, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6eb074` | **INDIRECT** | `(ram, 0xc2288c, 4)` | `(unique, 0x10000407, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6eb074` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(unique, 0x1000040b, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6eb074` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(unique, 0x1000040f, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6eb074` | **INDIRECT** | `(ram, 0xc228ac, 4)` | `(unique, 0x10000413, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6eb074` | **INDIRECT** | `(ram, 0xc228b0, 4)` | `(unique, 0x10000417, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6eb074` | **INDIRECT** | `(ram, 0xc228b4, 4)` | `(unique, 0x1000041b, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6eb074` | **INDIRECT** | `(ram, 0xc228b8, 4)` | `(unique, 0x1000041f, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6eb074` | **INDIRECT** | `(ram, 0xc228bc, 4)` | `(unique, 0x10000423, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x1000049b, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x1000049f, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100004a3, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100004ab, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100004af, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x100004b3, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100004b7, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100004bb, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x100004bf, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100004c3, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100004c7, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100004cb, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100004cf, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100004d3, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100004d7, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100004db, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100004df, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100004e3, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100004e7, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100004eb, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100004ef, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100004f3, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100004f7, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100004fb, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100004ff, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000503, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000507, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000050b, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000050f, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000513, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000517, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000051b, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000051f, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000523, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000527, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000052b, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000052f, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000533, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000537, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000053b, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000053f, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000543, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000547, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6eb074` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000054b, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6eb074` | **COPY** | `(unique, 0x10000571, 4)` | `(const, 0x8720f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x6eb07c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 382 | `0x6eb07f` | **CBRANCH** | `` | `(ram, 0x6eb39f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x6eb085` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 384 | `0x6eb08a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 385 | `0x6eb092` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 386 | `0x6eb097` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 387 | `0x6eb09c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 388 | `0x6eb0a1` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 389 | `0x6eb0a9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 390 | `0x6eb0b1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 391 | `0x6eb0b6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 392 | `0x6eb0bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 393 | `0x6eb0c0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 394 | `0x6eb0c8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 395 | `0x6eb0cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 396 | `0x6eb0d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 397 | `0x6eb0d7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 398 | `0x6eb0df` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 399 | `0x6eb0e4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 400 | `0x6eb0ec` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 401 | `0x6eb0f1` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 402 | `0x6eb0f9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 403 | `0x6eb101` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 404 | `0x6eb106` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 405 | `0x6eb10e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 406 | `0x6eb116` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 407 | `0x6eb11e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 408 | `0x6eb126` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 409 | `0x6eb12e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 410 | `0x6eb136` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 411 | `0x6eb144` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8220ad, 8), (unique, 0x100003f7, 4), (unique, 0x1...` | Direct function call |
| 412 | `0x6eb144` | **INDIRECT** | `(ram, 0xc215f0, 4)` | `(ram, 0xc215f0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6eb144` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6eb144` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6eb144` | **INDIRECT** | `(ram, 0xc2288c, 4)` | `(ram, 0xc2288c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6eb144` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6eb144` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6eb144` | **INDIRECT** | `(ram, 0xc228ac, 4)` | `(ram, 0xc228ac, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6eb144` | **INDIRECT** | `(ram, 0xc228b0, 4)` | `(ram, 0xc228b0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6eb144` | **INDIRECT** | `(ram, 0xc228b4, 4)` | `(ram, 0xc228b4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6eb144` | **INDIRECT** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6eb144` | **INDIRECT** | `(ram, 0xc228bc, 4)` | `(ram, 0xc228bc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6eb144` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6eb144` | **COPY** | `(unique, 0x1000056d, 4)` | `(const, 0x872098, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x6eb14c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 470 | `0x6eb14f` | **CBRANCH** | `` | `(ram, 0x6eb39f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x6eb155` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 472 | `0x6eb15a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 473 | `0x6eb15f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 474 | `0x6eb164` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 475 | `0x6eb169` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 476 | `0x6eb16e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 477 | `0x6eb173` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 478 | `0x6eb178` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 479 | `0x6eb17d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 480 | `0x6eb182` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 481 | `0x6eb187` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 482 | `0x6eb18c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 483 | `0x6eb191` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 484 | `0x6eb199` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 485 | `0x6eb19e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 486 | `0x6eb1a3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 487 | `0x6eb1ab` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 488 | `0x6eb1b3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 489 | `0x6eb1bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 490 | `0x6eb1c0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 491 | `0x6eb1c8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 492 | `0x6eb1cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 493 | `0x6eb1d8` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x100003f7, 4), (unique, 0x1...` | Direct function call |
| 494 | `0x6eb1d8` | **INDIRECT** | `(ram, 0xc215f0, 4)` | `(ram, 0xc215f0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6eb1d8` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6eb1d8` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6eb1d8` | **INDIRECT** | `(ram, 0xc2288c, 4)` | `(ram, 0xc2288c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6eb1d8` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6eb1d8` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6eb1d8` | **INDIRECT** | `(ram, 0xc228ac, 4)` | `(ram, 0xc228ac, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6eb1d8` | **INDIRECT** | `(ram, 0xc228b0, 4)` | `(ram, 0xc228b0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6eb1d8` | **INDIRECT** | `(ram, 0xc228b4, 4)` | `(ram, 0xc228b4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6eb1d8` | **INDIRECT** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6eb1d8` | **INDIRECT** | `(ram, 0xc228bc, 4)` | `(ram, 0xc228bc, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6eb1d8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6eb1d8` | **COPY** | `(unique, 0x10000569, 4)` | `(const, 0x872050, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 551 | `0x6eb1fc` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 552 | `0x6eb203` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 553 | `0x6eb20a` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 554 | `0x6eb211` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 555 | `0x6eb211` | **INDIRECT** | `(ram, 0xc215f0, 4)` | `(ram, 0xc215f0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6eb211` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6eb211` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6eb211` | **INDIRECT** | `(ram, 0xc2288c, 4)` | `(ram, 0xc2288c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6eb211` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6eb211` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6eb211` | **INDIRECT** | `(ram, 0xc228ac, 4)` | `(ram, 0xc228ac, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6eb211` | **INDIRECT** | `(ram, 0xc228b0, 4)` | `(ram, 0xc228b0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6eb211` | **INDIRECT** | `(ram, 0xc228b4, 4)` | `(ram, 0xc228b4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6eb211` | **INDIRECT** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6eb211` | **INDIRECT** | `(ram, 0xc228bc, 4)` | `(ram, 0xc228bc, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6eb211` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 611 | `0x6eb220` | **SUBPIECE** | `(stack, 0xffffffffffffff7d, 3)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 612 | `0x6eb220` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7d, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 613 | `0x6eb227` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 614 | `0x6eb227` | **INDIRECT** | `(ram, 0xc215f0, 4)` | `(ram, 0xc215f0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6eb227` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6eb227` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6eb227` | **INDIRECT** | `(ram, 0xc2288c, 4)` | `(ram, 0xc2288c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6eb227` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6eb227` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6eb227` | **INDIRECT** | `(ram, 0xc228ac, 4)` | `(ram, 0xc228ac, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6eb227` | **INDIRECT** | `(ram, 0xc228b0, 4)` | `(ram, 0xc228b0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6eb227` | **INDIRECT** | `(ram, 0xc228b4, 4)` | `(ram, 0xc228b4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6eb227` | **INDIRECT** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6eb227` | **INDIRECT** | `(ram, 0xc228bc, 4)` | `(ram, 0xc228bc, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6eb227` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 670 | `0x6eb23e` | **SUBPIECE** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 671 | `0x6eb23e` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 672 | `0x6eb23e` | **PIECE** | `(stack, 0xffffffffffffff7c, 2)` | `(register, 0x0, 1), (stack, 0xffffffffffffff7c, 1)` | Concatenate two values into a larger one |
| 673 | `0x6eb23e` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7...` | Concatenate two values into a larger one |
| | | | | | |
| 674 | `0x6eb249` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 675 | `0x6eb250` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 676 | `0x6eb257` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 677 | `0x6eb25e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 678 | `0x6eb25e` | **INDIRECT** | `(ram, 0xc215f0, 4)` | `(ram, 0xc215f0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6eb25e` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6eb25e` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6eb25e` | **INDIRECT** | `(ram, 0xc2288c, 4)` | `(ram, 0xc2288c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6eb25e` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6eb25e` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6eb25e` | **INDIRECT** | `(ram, 0xc228ac, 4)` | `(ram, 0xc228ac, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6eb25e` | **INDIRECT** | `(ram, 0xc228b0, 4)` | `(ram, 0xc228b0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6eb25e` | **INDIRECT** | `(ram, 0xc228b4, 4)` | `(ram, 0xc228b4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6eb25e` | **INDIRECT** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6eb25e` | **INDIRECT** | `(ram, 0xc228bc, 4)` | `(ram, 0xc228bc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6eb25e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 734 | `0x6eb26d` | **SUBPIECE** | `(stack, 0xffffffffffffff9d, 3)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 735 | `0x6eb26d` | **PIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9d, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 736 | `0x6eb274` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 737 | `0x6eb274` | **INDIRECT** | `(ram, 0xc215f0, 4)` | `(ram, 0xc215f0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6eb274` | **INDIRECT** | `(ram, 0xc22884, 4)` | `(ram, 0xc22884, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6eb274` | **INDIRECT** | `(ram, 0xc22888, 4)` | `(ram, 0xc22888, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6eb274` | **INDIRECT** | `(ram, 0xc2288c, 4)` | `(ram, 0xc2288c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6eb274` | **INDIRECT** | `(ram, 0xc228a0, 4)` | `(ram, 0xc228a0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6eb274` | **INDIRECT** | `(ram, 0xc228a8, 4)` | `(ram, 0xc228a8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6eb274` | **INDIRECT** | `(ram, 0xc228ac, 4)` | `(ram, 0xc228ac, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6eb274` | **INDIRECT** | `(ram, 0xc228b0, 4)` | `(ram, 0xc228b0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6eb274` | **INDIRECT** | `(ram, 0xc228b4, 4)` | `(ram, 0xc228b4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6eb274` | **INDIRECT** | `(ram, 0xc228b8, 4)` | `(ram, 0xc228b8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6eb274` | **INDIRECT** | `(ram, 0xc228bc, 4)` | `(ram, 0xc228bc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x6eb274` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 793 | `0x6eb281` | **SUBPIECE** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 794 | `0x6eb281` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 795 | `0x6eb281` | **PIECE** | `(stack, 0xffffffffffffff9c, 2)` | `(register, 0x0, 1), (stack, 0xffffffffffffff9c, 1)` | Concatenate two values into a larger one |
| 796 | `0x6eb281` | **PIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9...` | Concatenate two values into a larger one |
| | | | | | |
| 797 | `0x6eb28c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 798 | `0x6eb293` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 799 | `0x6eb29e` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)
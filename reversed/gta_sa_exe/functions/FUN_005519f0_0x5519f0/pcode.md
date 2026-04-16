_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005519f0`

> **Function:** `FUN_005519f0` | **Entry:** `0x5519f0` | **Total ops:** 3099

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FID_conflict:_wprintf` | `0x821982` | — | [method.md](../FID_conflict_wprintf_0x821982/method.md) | No |
| `_free` | `0x8213ae` | — | [method.md](../free_0x8213ae/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74484` | `DAT_00b74484` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74484/code.c) | [references.md](../../data/globals/DAT_00b74484/references.md) |
| `0xb74488` | `DAT_00b74488` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74488/code.c) | [references.md](../../data/globals/DAT_00b74488/references.md) |
| `0xb7448c` | `DAT_00b7448c` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b7448c/code.c) | [references.md](../../data/globals/DAT_00b7448c/references.md) |
| `0xb74490` | `DAT_00b74490` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74490/code.c) | [references.md](../../data/globals/DAT_00b74490/references.md) |
| `0xb74494` | `DAT_00b74494` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74494/code.c) | [references.md](../../data/globals/DAT_00b74494/references.md) |
| `0xb74498` | `DAT_00b74498` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74498/code.c) | [references.md](../../data/globals/DAT_00b74498/references.md) |
| `0xb7449c` | `DAT_00b7449c` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b7449c/code.c) | [references.md](../../data/globals/DAT_00b7449c/references.md) |
| `0xb744a0` | `DAT_00b744a0` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b744a0/code.c) | [references.md](../../data/globals/DAT_00b744a0/references.md) |
| `0xb744a4` | `DAT_00b744a4` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b744a4/code.c) | [references.md](../../data/globals/DAT_00b744a4/references.md) |
| `0xb744a8` | `DAT_00b744a8` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b744a8/code.c) | [references.md](../../data/globals/DAT_00b744a8/references.md) |
| `0xb744ac` | `DAT_00b744ac` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b744ac/code.c) | [references.md](../../data/globals/DAT_00b744ac/references.md) |
| `0xb744b0` | `DAT_00b744b0` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b744b0/code.c) | [references.md](../../data/globals/DAT_00b744b0/references.md) |
| `0xb744b4` | `DAT_00b744b4` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b744b4/code.c) | [references.md](../../data/globals/DAT_00b744b4/references.md) |
| `0xb744b8` | `DAT_00b744b8` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b744b8/code.c) | [references.md](../../data/globals/DAT_00b744b8/references.md) |
| `0xb744bc` | `DAT_00b744bc` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b744bc/code.c) | [references.md](../../data/globals/DAT_00b744bc/references.md) |
| `0xb744c0` | `DAT_00b744c0` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b744c0/code.c) | [references.md](../../data/globals/DAT_00b744c0/references.md) |
| `0xb744c4` | `DAT_00b744c4` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b744c4/code.c) | [references.md](../../data/globals/DAT_00b744c4/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5519f8` | **CALL** | `` | `(ram, 0x821982, 8), (unique, 0x10000315, 4)` | Direct function call |
| 1 | `0x5519f8` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5519f8` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5519f8` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5519f8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5519f8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5519f8` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5519f8` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5519f8` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5519f8` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5519f8` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5519f8` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5519f8` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5519f8` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5519f8` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5519f8` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5519f8` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5519f8` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5519f8` | **COPY** | `(unique, 0x10000315, 4)` | `(const, 0x863d78, 4)` | Direct copy/assignment of a value |
| 19 | `0x5519f8` | **COPY** | `(unique, 0x1000046d, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 20 | `0x5519f8` | **COPY** | `(unique, 0x10000471, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 21 | `0x5519f8` | **COPY** | `(unique, 0x10000475, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 22 | `0x5519f8` | **COPY** | `(unique, 0x10000479, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 23 | `0x5519f8` | **COPY** | `(unique, 0x1000047d, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 24 | `0x5519f8` | **COPY** | `(unique, 0x10000481, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 25 | `0x5519f8` | **COPY** | `(unique, 0x10000485, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 26 | `0x5519f8` | **COPY** | `(unique, 0x10000489, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 27 | `0x5519f8` | **COPY** | `(unique, 0x1000048d, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 28 | `0x5519f8` | **COPY** | `(unique, 0x10000491, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 29 | `0x5519f8` | **COPY** | `(unique, 0x10000495, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 30 | `0x5519f8` | **COPY** | `(unique, 0x10000499, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 31 | `0x5519f8` | **COPY** | `(unique, 0x1000049d, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 32 | `0x5519f8` | **COPY** | `(unique, 0x100004a1, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 33 | `0x5519f8` | **COPY** | `(unique, 0x100004a5, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 34 | `0x5519f8` | **COPY** | `(unique, 0x100004a9, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 35 | `0x5519f8` | **COPY** | `(unique, 0x100004ad, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x551a07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb74484, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x551a0b` | **CBRANCH** | `` | `(ram, 0x551a43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x551a0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x551a0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74484, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x551a12` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74484, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x551a15` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000571, 4)` | Signed integer less-than (<) |
| 42 | `0x551a15` | **CBRANCH** | `` | `(ram, 0x551a3a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x551a15` | **CAST** | `(unique, 0x10000571, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x551a17` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000575, 4)` | Load value from memory address |
| 45 | `0x551a17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x551a17` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74484, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x551a17` | **CAST** | `(unique, 0x10000575, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x551a1a` | **CBRANCH** | `` | `(ram, 0x551a30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x551a1c` | **LOAD** | `(unique, 0x10000579, 4)` | `(const, 0x1a1, 4), (ram, 0xb74484, 4)` | Load value from memory address |
| 50 | `0x551a1c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000579, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x551a1f` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x17200, 4)` | Direct function call |
| 52 | `0x551a1f` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 53 | `0x551a1f` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x551a1f` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 55 | `0x551a1f` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x551a1f` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 57 | `0x551a1f` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x551a1f` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 59 | `0x551a1f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x551a1f` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 61 | `0x551a1f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x551a1f` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 63 | `0x551a1f` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x551a1f` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 65 | `0x551a1f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x551a1f` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 67 | `0x551a1f` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x551a1f` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 69 | `0x551a1f` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x551a1f` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 71 | `0x551a1f` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x551a1f` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 73 | `0x551a1f` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x551a1f` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 75 | `0x551a1f` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x551a1f` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 77 | `0x551a1f` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x551a1f` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 79 | `0x551a1f` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x551a1f` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 81 | `0x551a1f` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x551a1f` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 83 | `0x551a1f` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x551a1f` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 85 | `0x551a1f` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x551a1f` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x551a30` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xb74484, 4), (const, 0x0, 4)` | Store value to memory address |
| 88 | `0x551a30` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x551a30` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x551a30` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x551a30` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x551a30` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x551a30` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x551a30` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x551a30` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x551a30` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x551a30` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x551a30` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x551a30` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x551a30` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x551a30` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x551a30` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x551a30` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x551a30` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x551a32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 106 | `0x551a32` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x551a32` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x551a32` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x551a32` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x551a32` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x551a32` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x551a32` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x551a32` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x551a32` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x551a32` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x551a32` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x551a32` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x551a32` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x551a32` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x551a32` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x551a32` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x551a32` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x551a32` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000046d, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x551a35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 125 | `0x551a35` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x551a35` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x551a35` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x551a35` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x551a35` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x551a35` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x551a35` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x551a35` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x551a35` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x551a35` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x551a35` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x551a35` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x551a35` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x551a35` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x551a35` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x551a35` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x551a35` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x551a37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 143 | `0x551a37` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x551a37` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x551a37` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x551a37` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x551a37` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x551a37` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x551a37` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x551a37` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x551a37` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x551a37` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x551a37` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x551a37` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x551a37` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x551a37` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x551a37` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x551a37` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x551a37` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x551a37` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000046d, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x551a3a` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x551a3a` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x551a3a` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x551a3a` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x551a3a` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x551a3a` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x551a3a` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x551a3a` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x551a3a` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x551a3a` | **MULTIEQUAL** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (ram, 0xb744a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x551a3a` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x551a3a` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x551a3a` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x551a3a` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x551a3a` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x551a3a` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x551a3a` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x551a3b` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x1000046d, 4)` | Direct function call |
| 179 | `0x551a3b` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 180 | `0x551a3b` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x551a3b` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 182 | `0x551a3b` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x551a3b` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 184 | `0x551a3b` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x551a3b` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 186 | `0x551a3b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x551a3b` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 188 | `0x551a3b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x551a3b` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 190 | `0x551a3b` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x551a3b` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 192 | `0x551a3b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x551a3b` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 194 | `0x551a3b` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x551a3b` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 196 | `0x551a3b` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x551a3b` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 198 | `0x551a3b` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x551a3b` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 200 | `0x551a3b` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x551a3b` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 202 | `0x551a3b` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x551a3b` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 204 | `0x551a3b` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x551a3b` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 206 | `0x551a3b` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x551a3b` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 208 | `0x551a3b` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x551a3b` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 210 | `0x551a3b` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x551a3b` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 212 | `0x551a3b` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x551a3b` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x551a48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb74488, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x551a4c` | **CBRANCH** | `` | `(ram, 0x551a84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x551a4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x551a4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74488, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x551a53` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74488, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x551a56` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000565, 4)` | Signed integer less-than (<) |
| 220 | `0x551a56` | **CBRANCH** | `` | `(ram, 0x551a7b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 221 | `0x551a56` | **CAST** | `(unique, 0x10000565, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x551a58` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000569, 4)` | Load value from memory address |
| 223 | `0x551a58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 224 | `0x551a58` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74488, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 225 | `0x551a58` | **CAST** | `(unique, 0x10000569, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x551a5b` | **CBRANCH** | `` | `(ram, 0x551a71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x551a5d` | **LOAD** | `(unique, 0x1000056d, 4)` | `(const, 0x1a1, 4), (ram, 0xb74488, 4)` | Load value from memory address |
| 228 | `0x551a5d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000056d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x551a60` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x17200, 4)` | Direct function call |
| 230 | `0x551a60` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 231 | `0x551a60` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x551a60` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 233 | `0x551a60` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x551a60` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 235 | `0x551a60` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x551a60` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 237 | `0x551a60` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x551a60` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 239 | `0x551a60` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x551a60` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 241 | `0x551a60` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x551a60` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 243 | `0x551a60` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x551a60` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 245 | `0x551a60` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x551a60` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 247 | `0x551a60` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x551a60` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 249 | `0x551a60` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x551a60` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 251 | `0x551a60` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x551a60` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 253 | `0x551a60` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x551a60` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 255 | `0x551a60` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x551a60` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 257 | `0x551a60` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x551a60` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 259 | `0x551a60` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x551a60` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 261 | `0x551a60` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x551a60` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 263 | `0x551a60` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x551a60` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x551a71` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xb74488, 4), (const, 0x0, 4)` | Store value to memory address |
| 266 | `0x551a71` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x551a71` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x551a71` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x551a71` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x551a71` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x551a71` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x551a71` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x551a71` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x551a71` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x551a71` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x551a71` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x551a71` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x551a71` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x551a71` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x551a71` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x551a71` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x551a71` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x551a73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 284 | `0x551a73` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x551a73` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x551a73` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x551a73` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x551a73` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x551a73` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x551a73` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x551a73` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x551a73` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x551a73` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x551a73` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x551a73` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x551a73` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x551a73` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x551a73` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x551a73` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x551a73` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x551a73` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000471, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x551a76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 303 | `0x551a76` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x551a76` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x551a76` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x551a76` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x551a76` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x551a76` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x551a76` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x551a76` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x551a76` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x551a76` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x551a76` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x551a76` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x551a76` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x551a76` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x551a76` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x551a76` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x551a76` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x551a78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 321 | `0x551a78` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x551a78` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x551a78` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x551a78` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x551a78` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x551a78` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x551a78` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x551a78` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x551a78` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x551a78` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x551a78` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x551a78` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x551a78` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x551a78` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x551a78` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x551a78` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x551a78` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x551a78` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000471, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x551a7b` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x551a7b` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x551a7b` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x551a7b` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x551a7b` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x551a7b` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x551a7b` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x551a7b` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x551a7b` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x551a7b` | **MULTIEQUAL** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (ram, 0xb744a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x551a7b` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x551a7b` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x551a7b` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x551a7b` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x551a7b` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x551a7b` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x551a7b` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 356 | `0x551a7c` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x10000471, 4)` | Direct function call |
| 357 | `0x551a7c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 358 | `0x551a7c` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x551a7c` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 360 | `0x551a7c` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x551a7c` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 362 | `0x551a7c` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x551a7c` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 364 | `0x551a7c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x551a7c` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 366 | `0x551a7c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x551a7c` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 368 | `0x551a7c` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x551a7c` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 370 | `0x551a7c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x551a7c` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 372 | `0x551a7c` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x551a7c` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 374 | `0x551a7c` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x551a7c` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 376 | `0x551a7c` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x551a7c` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 378 | `0x551a7c` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x551a7c` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 380 | `0x551a7c` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x551a7c` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 382 | `0x551a7c` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x551a7c` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 384 | `0x551a7c` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x551a7c` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 386 | `0x551a7c` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x551a7c` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 388 | `0x551a7c` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x551a7c` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 390 | `0x551a7c` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x551a7c` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x551a89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7448c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 393 | `0x551a8d` | **CBRANCH** | `` | `(ram, 0x551ac5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x551a8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 395 | `0x551a8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7448c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x551a94` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7448c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 397 | `0x551a97` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000559, 4)` | Signed integer less-than (<) |
| 398 | `0x551a97` | **CBRANCH** | `` | `(ram, 0x551abc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 399 | `0x551a97` | **CAST** | `(unique, 0x10000559, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x551a99` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000055d, 4)` | Load value from memory address |
| 401 | `0x551a99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 402 | `0x551a99` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7448c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 403 | `0x551a99` | **CAST** | `(unique, 0x1000055d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x551a9c` | **CBRANCH** | `` | `(ram, 0x551ab2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x551a9e` | **LOAD** | `(unique, 0x10000561, 4)` | `(const, 0x1a1, 4), (ram, 0xb7448c, 4)` | Load value from memory address |
| 406 | `0x551a9e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000561, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x551aa1` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x17200, 4)` | Direct function call |
| 408 | `0x551aa1` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 409 | `0x551aa1` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x551aa1` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 411 | `0x551aa1` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x551aa1` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 413 | `0x551aa1` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x551aa1` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 415 | `0x551aa1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x551aa1` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 417 | `0x551aa1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x551aa1` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 419 | `0x551aa1` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x551aa1` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 421 | `0x551aa1` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x551aa1` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 423 | `0x551aa1` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x551aa1` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 425 | `0x551aa1` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x551aa1` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 427 | `0x551aa1` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x551aa1` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 429 | `0x551aa1` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x551aa1` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 431 | `0x551aa1` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x551aa1` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 433 | `0x551aa1` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x551aa1` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 435 | `0x551aa1` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x551aa1` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 437 | `0x551aa1` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x551aa1` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 439 | `0x551aa1` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x551aa1` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 441 | `0x551aa1` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x551aa1` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x551ab2` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xb7448c, 4), (const, 0x0, 4)` | Store value to memory address |
| 444 | `0x551ab2` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x551ab2` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x551ab2` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x551ab2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x551ab2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x551ab2` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x551ab2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x551ab2` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x551ab2` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x551ab2` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x551ab2` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x551ab2` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x551ab2` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x551ab2` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x551ab2` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x551ab2` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x551ab2` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 461 | `0x551ab4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 462 | `0x551ab4` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x551ab4` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x551ab4` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x551ab4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x551ab4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x551ab4` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x551ab4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x551ab4` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x551ab4` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x551ab4` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x551ab4` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x551ab4` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x551ab4` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x551ab4` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x551ab4` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x551ab4` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x551ab4` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x551ab4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000475, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 480 | `0x551ab7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 481 | `0x551ab7` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x551ab7` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x551ab7` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x551ab7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x551ab7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x551ab7` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x551ab7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x551ab7` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x551ab7` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x551ab7` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x551ab7` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x551ab7` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x551ab7` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x551ab7` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x551ab7` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x551ab7` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x551ab7` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x551ab9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 499 | `0x551ab9` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x551ab9` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x551ab9` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x551ab9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x551ab9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x551ab9` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x551ab9` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x551ab9` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x551ab9` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x551ab9` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x551ab9` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x551ab9` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x551ab9` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x551ab9` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x551ab9` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x551ab9` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x551ab9` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x551ab9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000475, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 517 | `0x551abc` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x551abc` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x551abc` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x551abc` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x551abc` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x551abc` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x551abc` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x551abc` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x551abc` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x551abc` | **MULTIEQUAL** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (ram, 0xb744a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x551abc` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x551abc` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x551abc` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x551abc` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x551abc` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x551abc` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x551abc` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 534 | `0x551abd` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x10000475, 4)` | Direct function call |
| 535 | `0x551abd` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 536 | `0x551abd` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x551abd` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 538 | `0x551abd` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x551abd` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 540 | `0x551abd` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x551abd` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 542 | `0x551abd` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x551abd` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 544 | `0x551abd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x551abd` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 546 | `0x551abd` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x551abd` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 548 | `0x551abd` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x551abd` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 550 | `0x551abd` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x551abd` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 552 | `0x551abd` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x551abd` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 554 | `0x551abd` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x551abd` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 556 | `0x551abd` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x551abd` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 558 | `0x551abd` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x551abd` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 560 | `0x551abd` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x551abd` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 562 | `0x551abd` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x551abd` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 564 | `0x551abd` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x551abd` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 566 | `0x551abd` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x551abd` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 568 | `0x551abd` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x551abd` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 570 | `0x551aca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb74490, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 571 | `0x551ace` | **CBRANCH** | `` | `(ram, 0x551b06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 572 | `0x551ad0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x551ad0` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 574 | `0x551ad5` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 575 | `0x551ad8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000054d, 4)` | Signed integer less-than (<) |
| 576 | `0x551ad8` | **CBRANCH** | `` | `(ram, 0x551afd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 577 | `0x551ad8` | **CAST** | `(unique, 0x1000054d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x551ada` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000551, 4)` | Load value from memory address |
| 579 | `0x551ada` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 580 | `0x551ada` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 581 | `0x551ada` | **CAST** | `(unique, 0x10000551, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x551add` | **CBRANCH** | `` | `(ram, 0x551af3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 583 | `0x551adf` | **LOAD** | `(unique, 0x10000555, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| 584 | `0x551adf` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000555, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x551ae2` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x17200, 4)` | Direct function call |
| 586 | `0x551ae2` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 587 | `0x551ae2` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x551ae2` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 589 | `0x551ae2` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x551ae2` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 591 | `0x551ae2` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x551ae2` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 593 | `0x551ae2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x551ae2` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 595 | `0x551ae2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x551ae2` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 597 | `0x551ae2` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x551ae2` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 599 | `0x551ae2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x551ae2` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 601 | `0x551ae2` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x551ae2` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 603 | `0x551ae2` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x551ae2` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 605 | `0x551ae2` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x551ae2` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 607 | `0x551ae2` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x551ae2` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 609 | `0x551ae2` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x551ae2` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 611 | `0x551ae2` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x551ae2` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 613 | `0x551ae2` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x551ae2` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 615 | `0x551ae2` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x551ae2` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 617 | `0x551ae2` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x551ae2` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 619 | `0x551ae2` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x551ae2` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x551af3` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xb74490, 4), (const, 0x0, 4)` | Store value to memory address |
| 622 | `0x551af3` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x551af3` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x551af3` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x551af3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x551af3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x551af3` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x551af3` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x551af3` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x551af3` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x551af3` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x551af3` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x551af3` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x551af3` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x551af3` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x551af3` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x551af3` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x551af3` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 639 | `0x551af5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 640 | `0x551af5` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x551af5` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x551af5` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x551af5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x551af5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x551af5` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x551af5` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x551af5` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x551af5` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x551af5` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x551af5` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x551af5` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x551af5` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x551af5` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x551af5` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x551af5` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x551af5` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x551af5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000479, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 658 | `0x551af8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 659 | `0x551af8` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x551af8` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x551af8` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x551af8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x551af8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x551af8` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x551af8` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x551af8` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x551af8` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x551af8` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x551af8` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x551af8` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x551af8` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x551af8` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x551af8` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x551af8` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x551af8` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 676 | `0x551afa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 677 | `0x551afa` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x551afa` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x551afa` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x551afa` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x551afa` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x551afa` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x551afa` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x551afa` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x551afa` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x551afa` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x551afa` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x551afa` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x551afa` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x551afa` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x551afa` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x551afa` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x551afa` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x551afa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000479, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 695 | `0x551afd` | **MULTIEQUAL** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (ram, 0xb74484, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x551afd` | **MULTIEQUAL** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (ram, 0xb74488, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x551afd` | **MULTIEQUAL** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (ram, 0xb7448c, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x551afd` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x551afd` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x551afd` | **MULTIEQUAL** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (ram, 0xb74498, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x551afd` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x551afd` | **MULTIEQUAL** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (ram, 0xb744a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x551afd` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x551afd` | **MULTIEQUAL** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (ram, 0xb744a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x551afd` | **MULTIEQUAL** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (ram, 0xb744ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x551afd` | **MULTIEQUAL** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (ram, 0xb744b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x551afd` | **MULTIEQUAL** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (ram, 0xb744b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x551afd` | **MULTIEQUAL** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (ram, 0xb744b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x551afd` | **MULTIEQUAL** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (ram, 0xb744bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x551afd` | **MULTIEQUAL** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (ram, 0xb744c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x551afd` | **MULTIEQUAL** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (ram, 0xb744c4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 712 | `0x551afe` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x10000479, 4)` | Direct function call |
| 713 | `0x551afe` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 714 | `0x551afe` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x551afe` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 716 | `0x551afe` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x551afe` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 718 | `0x551afe` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x551afe` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 720 | `0x551afe` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x551afe` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 722 | `0x551afe` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x551afe` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 724 | `0x551afe` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x551afe` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 726 | `0x551afe` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x551afe` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 728 | `0x551afe` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x551afe` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 730 | `0x551afe` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x551afe` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 732 | `0x551afe` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x551afe` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 734 | `0x551afe` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x551afe` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 736 | `0x551afe` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x551afe` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 738 | `0x551afe` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x551afe` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 740 | `0x551afe` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x551afe` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 742 | `0x551afe` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x551afe` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 744 | `0x551afe` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x551afe` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 746 | `0x551afe` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x551afe` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 748 | `0x551b0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb74494, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 749 | `0x551b0f` | **CBRANCH** | `` | `(ram, 0x551b47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 750 | `0x551b11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 751 | `0x551b11` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 752 | `0x551b16` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 753 | `0x551b19` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000541, 4)` | Signed integer less-than (<) |
| 754 | `0x551b19` | **CBRANCH** | `` | `(ram, 0x551b3e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 755 | `0x551b19` | **CAST** | `(unique, 0x10000541, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x551b1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000545, 4)` | Load value from memory address |
| 757 | `0x551b1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 758 | `0x551b1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 759 | `0x551b1b` | **CAST** | `(unique, 0x10000545, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x551b1e` | **CBRANCH** | `` | `(ram, 0x551b34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 761 | `0x551b20` | **LOAD** | `(unique, 0x10000549, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| 762 | `0x551b20` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000549, 4)` | Type cast without changing bit representation |
| | | | | | |
| 763 | `0x551b23` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x17200, 4)` | Direct function call |
| 764 | `0x551b23` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 765 | `0x551b23` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x551b23` | **COPY** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4)` | Direct copy/assignment of a value |
| 767 | `0x551b23` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x551b23` | **COPY** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4)` | Direct copy/assignment of a value |
| 769 | `0x551b23` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x551b23` | **COPY** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4)` | Direct copy/assignment of a value |
| 771 | `0x551b23` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x551b23` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 773 | `0x551b23` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x551b23` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 775 | `0x551b23` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x551b23` | **COPY** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4)` | Direct copy/assignment of a value |
| 777 | `0x551b23` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x551b23` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 779 | `0x551b23` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x551b23` | **COPY** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4)` | Direct copy/assignment of a value |
| 781 | `0x551b23` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x551b23` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 783 | `0x551b23` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x551b23` | **COPY** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4)` | Direct copy/assignment of a value |
| 785 | `0x551b23` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x551b23` | **COPY** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4)` | Direct copy/assignment of a value |
| 787 | `0x551b23` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x551b23` | **COPY** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4)` | Direct copy/assignment of a value |
| 789 | `0x551b23` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x551b23` | **COPY** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4)` | Direct copy/assignment of a value |
| 791 | `0x551b23` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x551b23` | **COPY** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4)` | Direct copy/assignment of a value |
| 793 | `0x551b23` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x551b23` | **COPY** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4)` | Direct copy/assignment of a value |
| 795 | `0x551b23` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x551b23` | **COPY** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4)` | Direct copy/assignment of a value |
| 797 | `0x551b23` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x551b23` | **COPY** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 799 | `0x551b34` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xb74494, 4), (const, 0x0, 4)` | Store value to memory address |
| 800 | `0x551b34` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x551b34` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x551b34` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x551b34` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x551b34` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x551b34` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x551b34` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x551b34` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x551b34` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x551b34` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x551b34` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x551b34` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x551b34` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x551b34` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x551b34` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x551b34` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x551b34` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 817 | `0x551b36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 818 | `0x551b36` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x551b36` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x551b36` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x551b36` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x551b36` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x551b36` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x551b36` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x551b36` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x551b36` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x551b36` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x551b36` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x551b36` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x551b36` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x551b36` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x551b36` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x551b36` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x551b36` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x551b36` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000047d, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 836 | `0x551b39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 837 | `0x551b39` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x551b39` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x551b39` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x551b39` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x551b39` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x551b39` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x551b39` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x551b39` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x551b39` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x551b39` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x551b39` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x551b39` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x551b39` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x551b39` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x551b39` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x551b39` | **INDIRECT** | `(ram, 0xb744c0, 4)` | `(ram, 0xb744c0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x551b39` | **INDIRECT** | `(ram, 0xb744c4, 4)` | `(ram, 0xb744c4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 854 | `0x551b3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 855 | `0x551b3b` | **INDIRECT** | `(ram, 0xb74484, 4)` | `(ram, 0xb74484, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x551b3b` | **INDIRECT** | `(ram, 0xb74488, 4)` | `(ram, 0xb74488, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x551b3b` | **INDIRECT** | `(ram, 0xb7448c, 4)` | `(ram, 0xb7448c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x551b3b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x551b3b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x551b3b` | **INDIRECT** | `(ram, 0xb74498, 4)` | `(ram, 0xb74498, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x551b3b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x551b3b` | **INDIRECT** | `(ram, 0xb744a0, 4)` | `(ram, 0xb744a0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x551b3b` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x551b3b` | **INDIRECT** | `(ram, 0xb744a8, 4)` | `(ram, 0xb744a8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x551b3b` | **INDIRECT** | `(ram, 0xb744ac, 4)` | `(ram, 0xb744ac, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x551b3b` | **INDIRECT** | `(ram, 0xb744b0, 4)` | `(ram, 0xb744b0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x551b3b` | **INDIRECT** | `(ram, 0xb744b4, 4)` | `(ram, 0xb744b4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x551b3b` | **INDIRECT** | `(ram, 0xb744b8, 4)` | `(ram, 0xb744b8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x551b3b` | **INDIRECT** | `(ram, 0xb744bc, 4)` | `(ram, 0xb744bc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)
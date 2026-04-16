_Part 1 of 6_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_008290d4`

> **Function:** `FUN_008290d4` | **Entry:** `0x8290d4` | **Total ops:** 4538

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_isspace` | `0x822802` | — | [method.md](../isspace_0x822802/method.md) | No |
| `__inc` | `0x829094` | — | [method.md](../inc_0x829094/method.md) | No |
| `FID_conflict:_ungetc` | `0x83375d` | — | [method.md](../FID_conflict_ungetc_0x83375d/method.md) | No |
| `_isdigit` | `0x822789` | — | [method.md](../isdigit_0x822789/method.md) | No |
| `?` | `(unique, 0x10000ea0, 4)` | — | — | Yes |
| `_memset` | `0x82d4c0` | — | [method.md](../memset_0x82d4c0/method.md) | No |
| `_mbtowc` | `0x8338ce` | — | [method.md](../mbtowc_0x8338ce/method.md) | No |
| `__allmul` | `0x82ab80` | — | [method.md](../allmul_0x82ab80/method.md) | No |
| `_isxdigit` | `0x8227c3` | — | [method.md](../isxdigit_0x8227c3/method.md) | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| byte | byte | — |
| FILE * | FILE | — |
| char * | char | — |
| wchar_t * | wchar_t | — |
| longlong | longlong | — |
| bool | bool | — |
| wchar_t[2] | wchar_t[2 | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8290d4` | **PIECE** | `(unique, 0x10000708, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | Concatenate two values into a larger one |
| | | | | | |
| 1 | `0x8290d9` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8884d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x8290de` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x8290e3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x8290e8` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 4 | `0x8290f0` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x8290f3` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x8290f6` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x8290f9` | **COPY** | `(stack, 0xffffffffffffffd3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x8290fc` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x8290ff` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x829102` | **MULTIEQUAL** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x829102` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x829102` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4), (ram, 0x8e3780, 4...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x829102` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x829102` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x829102` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (uniqu...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x829102` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x829102` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x829102` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x829102` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x829102` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x829102` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x829102` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x829102` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x829102` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x829102` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x829102` | **MULTIEQUAL** | `(unique, 0x10000700, 8)` | `(unique, 0x10000708, 8), (unique, 0x100006e8, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x829105` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x829107` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x829109` | **CBRANCH** | `` | `(ram, 0x829b41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 53 | `0x829109` | **COPY** | `(unique, 0x10000c77, 8)` | `(unique, 0x10000700, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x82910f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 55 | `0x829113` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822802, 8), (register, 0x0, 4)` | Direct function call |
| 56 | `0x829113` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x829113` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x829113` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x829113` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x829113` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x829113` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x829113` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x829113` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x829113` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x829113` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x829113` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x829113` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 71 | `0x829113` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 72 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x829113` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x829113` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x829113` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000700, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x829119` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x82911b` | **CBRANCH** | `` | `(ram, 0x82915e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x82911d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 99 | `0x829120` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer addition |
| 100 | `0x829120` | **MULTIEQUAL** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x829120` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x829120` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x829120` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x829120` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x829120` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x829120` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x829120` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x829120` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x829120` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x829120` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x829120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x829120` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x829120` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x829120` | **MULTIEQUAL** | `(unique, 0x100007a0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x829126` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x829094, 8)` | Direct function call |
| 139 | `0x829126` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x829126` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x829126` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x829126` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x829126` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x829126` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x829126` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x829126` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x829126` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x829126` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x829126` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x829126` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 154 | `0x829126` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 155 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x829126` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x829126` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x829126` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100007a0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x82912e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822802, 8), (register, 0x0, 4)` | Direct function call |
| 180 | `0x82912e` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x82912e` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x82912e` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x82912e` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x82912e` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x82912e` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x82912e` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x82912e` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x82912e` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x82912e` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x82912e` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x82912e` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 195 | `0x82912e` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 196 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x82912e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x82912e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x82912e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x829134` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 221 | `0x829136` | **CBRANCH** | `` | `(ram, 0x829120, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x829138` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 223 | `0x82913b` | **CBRANCH** | `` | `(ram, 0x829148, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x829141` | **CALL** | `` | `(ram, 0x83375d, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| 225 | `0x829141` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x829141` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x829141` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x829141` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x829141` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x829141` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x829141` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x829141` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x829141` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x829141` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x829141` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x829141` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 240 | `0x829141` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 241 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x829141` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x829141` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x829141` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x829148` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 266 | `0x829148` | **MULTIEQUAL** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x829148` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x829148` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x829148` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x829148` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x829148` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x829148` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x829148` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x829148` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x829148` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x829148` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x829148` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x829148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x829148` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x829148` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x829148` | **MULTIEQUAL** | `(unique, 0x100007b0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 305 | `0x82914e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0xa300, 4)` | Load value from memory address |
| 306 | `0x82914e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 307 | `0x829152` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822802, 8), (register, 0x0, 4)` | Direct function call |
| 308 | `0x829152` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x829152` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x829152` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x829152` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x829152` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x829152` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x829152` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x829152` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x829152` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x829152` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x829152` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x829152` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 323 | `0x829152` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 324 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x829152` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x829152` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x829152` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100007b0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x829158` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 349 | `0x82915a` | **CBRANCH** | `` | `(ram, 0x829148, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x829161` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 351 | `0x829161` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x25, 1)` | Integer equality comparison (==) |
| | | | | | |
| 352 | `0x829164` | **CBRANCH** | `` | `(ram, 0x829abd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x82916a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x82916c` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x82916f` | **COPY** | `(stack, 0xffffffffffffffc3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x829173` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x829176` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x829179` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x82917c` | **COPY** | `(stack, 0xffffffffffffffb3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x829180` | **COPY** | `(stack, 0xffffffffffffffb2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x829184` | **COPY** | `(stack, 0xffffffffffffffb1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x829188` | **COPY** | `(stack, 0xffffffffffffffb0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x82918c` | **COPY** | `(stack, 0xffffffffffffffaf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x829190` | **COPY** | `(stack, 0xffffffffffffffae, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x829194` | **COPY** | `(stack, 0xffffffffffffffad, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x829198` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 367 | `0x829198` | **COPY** | `(unique, 0x10000b05, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x82919b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 369 | `0x82919b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b05, 4), (unique, 0x10000b09, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x82919b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x82919b` | **MULTIEQUAL** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x82919b` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x82919b` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x82919b` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x82919b` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x82919b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x82919b` | **MULTIEQUAL** | `(unique, 0x10000738, 8)` | `(stack, 0xffffffffffffffa0, 8), (unique, 0x10000748, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 409 | `0x82919c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 410 | `0x82919c` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 411 | `0x8291a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0xc, 4)` | Direct function call |
| 412 | `0x8291a3` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x8291a3` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x8291a3` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x8291a3` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x8291a3` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x8291a3` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x8291a3` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x8291a3` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x8291a3` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x8291a3` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x8291a3` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x8291a3` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 427 | `0x8291a3` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 428 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x8291a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x8291a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x8291a3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000738, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 452 | `0x8291a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 453 | `0x8291ab` | **CBRANCH** | `` | `(ram, 0x8291bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 454 | `0x8291ab` | **COPY** | `(unique, 0x10000e47, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x8291ad` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 456 | `0x8291b3` | **INT_SUB** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x30, 4)` | Integer subtraction |
| 457 | `0x8291b3` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Integer multiplication |
| 458 | `0x8291b3` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 459 | `0x8291b7` | **BRANCH** | `` | `(ram, 0x829256, 1)` | Unconditional jump to target address |
| | | | | | |
| 460 | `0x8291bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x4e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 461 | `0x8291bf` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0xc, 4), (const, 0x4f, 4)` | Unsigned integer less-than (<) |
| 462 | `0x8291bf` | **CBRANCH** | `` | `(ram, 0x829234, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x8291c1` | **CBRANCH** | `` | `(ram, 0x829256, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x8291c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x2a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 465 | `0x8291ca` | **CBRANCH** | `` | `(ram, 0x82922f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x8291cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x46, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 467 | `0x8291cf` | **CBRANCH** | `` | `(ram, 0x829256, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x8291d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x49, 4)` | Integer equality comparison (==) |
| | | | | | |
| 469 | `0x8291d8` | **CBRANCH** | `` | `(ram, 0x8291e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x8291da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x4c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 471 | `0x8291dd` | **CBRANCH** | `` | `(ram, 0x829243, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x8291df` | **INT_ADD** | `(unique, 0xa100, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 473 | `0x8291e2` | **BRANCH** | `` | `(ram, 0x829256, 1)` | Unconditional jump to target address |
| | | | | | |
| 474 | `0x8291e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 475 | `0x8291e4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 476 | `0x8291e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x36, 1)` | Integer equality comparison (==) |
| | | | | | |
| 477 | `0x8291ea` | **CBRANCH** | `` | `(ram, 0x829203, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 478 | `0x8291ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 479 | `0x8291ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 480 | `0x8291ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x34, 1)` | Integer equality comparison (==) |
| | | | | | |
| 481 | `0x8291f2` | **CBRANCH** | `` | `(ram, 0x829203, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x8291f6` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 483 | `0x8291fd` | **COPY** | `(unique, 0x10000750, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 484 | `0x829201` | **BRANCH** | `` | `(ram, 0x829256, 1)` | Unconditional jump to target address |
| 485 | `0x829201` | **COPY** | `(unique, 0x10000ae1, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x829203` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x33, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 487 | `0x829206` | **CBRANCH** | `` | `(ram, 0x829214, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x829208` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 489 | `0x82920b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x82920b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x32, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 491 | `0x82920e` | **CBRANCH** | `` | `(ram, 0x829214, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x829214` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x64, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 493 | `0x829217` | **CBRANCH** | `` | `(ram, 0x829256, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 494 | `0x829217` | **COPY** | `(unique, 0x10000ae5, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 495 | `0x829219` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x69, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 496 | `0x82921c` | **CBRANCH** | `` | `(ram, 0x829256, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 497 | `0x82921c` | **COPY** | `(unique, 0x10000ae9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x82921e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6f, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 499 | `0x829221` | **CBRANCH** | `` | `(ram, 0x829256, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 500 | `0x829221` | **COPY** | `(unique, 0x10000aed, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 501 | `0x829223` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x78, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 502 | `0x829226` | **CBRANCH** | `` | `(ram, 0x829256, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 503 | `0x829226` | **COPY** | `(unique, 0x10000af1, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 504 | `0x829228` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x58, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 505 | `0x82922b` | **CBRANCH** | `` | `(ram, 0x829243, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 506 | `0x82922b` | **COPY** | `(unique, 0x10000b01, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 507 | `0x82922f` | **INT_ADD** | `(unique, 0xa100, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 508 | `0x829232` | **BRANCH** | `` | `(ram, 0x829256, 1)` | Unconditional jump to target address |
| | | | | | |
| 509 | `0x829234` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x68, 4)` | Integer equality comparison (==) |
| | | | | | |
| 510 | `0x829237` | **CBRANCH** | `` | `(ram, 0x829250, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 511 | `0x829239` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x6c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 512 | `0x82923c` | **CBRANCH** | `` | `(ram, 0x829248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x82923e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x77, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 514 | `0x829241` | **CBRANCH** | `` | `(ram, 0x82924b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x829243` | **INT_ADD** | `(unique, 0xa100, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 516 | `0x829246` | **BRANCH** | `` | `(ram, 0x829256, 1)` | Unconditional jump to target address |
| 517 | `0x829246` | **COPY** | `(unique, 0x10000add, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x829248` | **INT_ADD** | `(unique, 0xa100, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 519 | `0x82924b` | **INT_ADD** | `(unique, 0xa100, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x1, 1)` | Integer addition |
| 520 | `0x82924b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (unique, 0xa100, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 521 | `0x82924e` | **BRANCH** | `` | `(ram, 0x829256, 1)` | Unconditional jump to target address |
| | | | | | |
| 522 | `0x829250` | **INT_ADD** | `(unique, 0xa100, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 523 | `0x829253` | **INT_ADD** | `(unique, 0xa100, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 524 | `0x829256` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 525 | `0x829256` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e47, 4), (unique, 0x10000e47, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x829256` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7400, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x829256` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x829256` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x829256` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x829256` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x829256` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x829256` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffb8, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x829256` | **MULTIEQUAL** | `(unique, 0x10000748, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 534 | `0x82925a` | **CBRANCH** | `` | `(ram, 0x82919b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 535 | `0x82925a` | **COPY** | `(unique, 0x10000b09, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 536 | `0x829266` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 537 | `0x82926a` | **CBRANCH** | `` | `(ram, 0x829280, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x82926f` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 539 | `0x829272` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 540 | `0x829278` | **LOAD** | `(unique, 0x10000e7b, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 541 | `0x829278` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000e7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x82927e` | **BRANCH** | `` | `(ram, 0x829283, 1)` | Unconditional jump to target address |
| 543 | `0x82927e` | **COPY** | `(unique, 0x10000b7d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 544 | `0x829283` | **COPY** | `(stack, 0xffffffffffffffb0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 545 | `0x829283` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x10000b7d, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x829283` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x829283` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x829283` | **COPY** | `(unique, 0x10000a8d, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 549 | `0x829287` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 550 | `0x82928b` | **CBRANCH** | `` | `(ram, 0x8292a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 551 | `0x82928d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 552 | `0x82928f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x53, 1)` | Integer equality comparison (==) |
| | | | | | |
| 553 | `0x829291` | **CBRANCH** | `` | `(ram, 0x82929d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 554 | `0x829293` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x43, 1)` | Integer equality comparison (==) |
| | | | | | |
| 555 | `0x829295` | **CBRANCH** | `` | `(ram, 0x82929d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 556 | `0x829297` | **COPY** | `(stack, 0xffffffffffffffae, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 557 | `0x82929b` | **BRANCH** | `` | `(ram, 0x8292a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 558 | `0x82929d` | **COPY** | `(stack, 0xffffffffffffffae, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 559 | `0x8292a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 560 | `0x8292a1` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 561 | `0x8292a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 562 | `0x8292a4` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 563 | `0x8292aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x6e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 564 | `0x8292ad` | **CBRANCH** | `` | `(ram, 0x8292d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 565 | `0x8292ad` | **COPY** | `(unique, 0x10000b93, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 566 | `0x8292ad` | **COPY** | `(unique, 0x10000c07, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 567 | `0x8292ad` | **COPY** | `(unique, 0x10000c47, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| 568 | `0x8292ad` | **COPY** | `(unique, 0x10000d27, 8)` | `(unique, 0x10000748, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 569 | `0x8292af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x63, 4)` | Integer equality comparison (==) |
| | | | | | |
| 570 | `0x8292b2` | **CBRANCH** | `` | `(ram, 0x829338, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 571 | `0x8292b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x7b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 572 | `0x8292bb` | **CBRANCH** | `` | `(ram, 0x829338, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 573 | `0x8292bd` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer addition |
| 574 | `0x8292bd` | **MULTIEQUAL** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x8292bd` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x8292bd` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x8292bd` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x8292bd` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000b93, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000c07, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x8292bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x8292bd` | **MULTIEQUAL** | `(unique, 0x10000758, 8)` | `(unique, 0x10000748, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 612 | `0x8292c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x829094, 8)` | Direct function call |
| 613 | `0x8292c3` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x8292c3` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x8292c3` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x8292c3` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x8292c3` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x8292c3` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x8292c3` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x8292c3` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x8292c3` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x8292c3` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x8292c3` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x8292c3` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 628 | `0x8292c3` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 629 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x8292c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x8292c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x8292c3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000758, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 653 | `0x8292cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822802, 8), (register, 0x0, 4)` | Direct function call |
| 654 | `0x8292cb` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x8292cb` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x8292cb` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x8292cb` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x8292cb` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x8292cb` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x8292cb` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x8292cb` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x8292cb` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x8292cb` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x8292cb` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x8292cb` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 669 | `0x8292cb` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 670 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x8292cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x8292cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x8292cb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 694 | `0x8292d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 695 | `0x8292d3` | **CBRANCH** | `` | `(ram, 0x8292bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 696 | `0x8292d3` | **COPY** | `(unique, 0x10000c4b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 697 | `0x8292d3` | **COPY** | `(unique, 0x10000d2f, 8)` | `(stack, 0xffffffffffffffa0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 698 | `0x8292db` | **MULTIEQUAL** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x8292db` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x8292db` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x8292db` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x8292db` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000b8f, 4), (unique, 0x10000b93, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000c03, 4), (unique, 0x10000c07, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x8292db` | **MULTIEQUAL** | `(unique, 0x10000c4f, 4)` | `(unique, 0x10000c43, 4), (unique, 0x10000c47, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x8292db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x8292db` | **MULTIEQUAL** | `(unique, 0x10000768, 8)` | `(unique, 0x10000d1f, 8), (unique, 0x10000d27, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x8292db` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000c4f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 737 | `0x8292de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 738 | `0x8292e0` | **CBRANCH** | `` | `(ram, 0x8292ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 739 | `0x8292e0` | **COPY** | `(unique, 0x10000e4b, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 740 | `0x8292e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 741 | `0x8292e6` | **CBRANCH** | `` | `(ram, 0x829541, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 742 | `0x8292ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x6f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 743 | `0x8292ef` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x1c, 4), (const, 0x70, 4)` | Unsigned integer less-than (<) |
| 744 | `0x8292ef` | **CBRANCH** | `` | `(ram, 0x829510, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 745 | `0x8292ef` | **COPY** | `(unique, 0x10000e53, 8)` | `(unique, 0x10000768, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 746 | `0x8292f5` | **CBRANCH** | `` | `(ram, 0x829883, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 747 | `0x8292fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x63, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 748 | `0x8292fe` | **CBRANCH** | `` | `(ram, 0x8294ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 749 | `0x829304` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x64, 4)` | Integer equality comparison (==) |
| | | | | | |
| 750 | `0x829307` | **CBRANCH** | `` | `(ram, 0x829883, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 751 | `0x82930d` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (const, 0x65, 4)` | Unsigned integer less-than (<) |
| 752 | `0x82930d` | **CBRANCH** | `` | `(ram, 0x829536, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 753 | `0x829316` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(const, 0x67, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 754 | `0x829316` | **CBRANCH** | `` | `(ram, 0x829362, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 755 | `0x829318` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x69, 4)` | Integer equality comparison (==) |
| | | | | | |
| 756 | `0x82931b` | **CBRANCH** | `` | `(ram, 0x82934a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 757 | `0x82931d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x6e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 758 | `0x829320` | **CBRANCH** | `` | `(ram, 0x829536, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 759 | `0x829329` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 760 | `0x82932d` | **CBRANCH** | `` | `(ram, 0x829a95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 761 | `0x82932d` | **COPY** | `(unique, 0x10000a9d, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 762 | `0x82932d` | **COPY** | `(unique, 0x10000ab1, 4)` | `(unique, 0x10000a8d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 763 | `0x829338` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 764 | `0x829340` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x829094, 8)` | Direct function call |
| 765 | `0x829340` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x829340` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x829340` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x829340` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x829340` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x829340` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x829340` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x829340` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x829340` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x829340` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x829340` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000b93, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x829340` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 780 | `0x829340` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 781 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x829340` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)
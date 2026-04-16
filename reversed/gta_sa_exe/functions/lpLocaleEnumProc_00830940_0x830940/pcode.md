# P-code Listing: `lpLocaleEnumProc_00830940`

> **Function:** `lpLocaleEnumProc_00830940` | **Entry:** `0x830940` | **Total ops:** 370

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_LcidFromHexString` | `0x8307dd` | — | [method.md](../LcidFromHexString_0x8307dd/method.md) | No |
| `?` | `(ram, 0xc9af24, 4)` | — | — | Yes |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |
| `__strnicmp` | `0x835ac7` | — | [method.md](../strnicmp_0x835ac7/method.md) | No |
| `_strlen` | `0x826330` | — | [method.md](../strlen_0x826330/method.md) | No |
| `FUN_008306dc` | `0x8306dc` | — | [method.md](../FUN_008306dc_0x8306dc/method.md) | No |
| `FUN_008308c9` | `0x8308c9` | — | [method.md](../FUN_008308c9_0x8308c9/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| typedef LCID DWORD | typedef LCID DWORD | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x83094b` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x830955` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8307dd, 8)` | Direct function call |
| 2 | `0x830955` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x830955` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x830955` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x830955` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x830955` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x830955` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x830955` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x830955` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x830955` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x830955` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x830955` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x83095e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x830967` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(ram, 0xc9af14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x830969` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x830969` | **INT_2COMP** | `(unique, 0x100000aa, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 17 | `0x83096b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000aa, 4), (const, 0xfffff005, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x830970` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1002, 4)` | Integer addition |
| | | | | | |
| 19 | `0x830977` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9af24, 4), (register, 0x0, 4), (register, 0x0, 4...` | Indirect (virtual/computed) function call |
| 20 | `0x830977` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x830977` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x830977` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x830977` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x830977` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x830977` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x830977` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x830977` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x830977` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x830977` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x830977` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x83097d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x83097f` | **CBRANCH** | `` | `(ram, 0x83098d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x83098f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x830999` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (ram, 0xc9af18, 4), (unique, 0x6600, 4)` | Direct function call |
| 35 | `0x830999` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x830999` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x830999` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x830999` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x830999` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x830999` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x830999` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x830999` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x830999` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x830999` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x830999` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x83099e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x8309ac` | **CBRANCH** | `` | `(ram, 0x830a79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 48 | `0x8309ac` | **COPY** | `(unique, 0x100001d9, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| 49 | `0x8309ac` | **COPY** | `(unique, 0x10000209, 4)` | `(ram, 0xc9af0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x8309b4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x8309bd` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(ram, 0xc9af10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x8309bf` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x8309bf` | **INT_2COMP** | `(unique, 0x100000da, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 54 | `0x8309c1` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000da, 4), (const, 0xfffff002, 4)` | Bitwise AND |
| | | | | | |
| 55 | `0x8309c3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1001, 4)` | Integer addition |
| | | | | | |
| 56 | `0x8309c7` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9af24, 4), (register, 0x0, 4), (register, 0x0, 4...` | Indirect (virtual/computed) function call |
| 57 | `0x8309c7` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x8309c7` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x8309c7` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x8309c7` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x8309c7` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x8309c7` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x8309c7` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x8309c7` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x8309c7` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x8309c7` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x8309c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x8309cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x8309cf` | **CBRANCH** | `` | `(ram, 0x8309e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x8309e0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x8309ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (ram, 0xc9af20, 4), (unique, 0x6600, 4)` | Direct function call |
| 72 | `0x8309ea` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x8309ea` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x8309ea` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x8309ea` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x8309ea` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x8309ea` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x8309ea` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x8309ea` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x8309ea` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x8309ea` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x8309ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x8309ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x8309f3` | **CBRANCH** | `` | `(ram, 0x830a06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x8309f5` | **INT_OR** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x304, 4)` | Bitwise OR |
| | | | | | |
| 86 | `0x830a04` | **BRANCH** | `` | `(ram, 0x830a73, 1)` | Unconditional jump to target address |
| 87 | `0x830a04` | **COPY** | `(unique, 0x100001f1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x830a04` | **COPY** | `(unique, 0x10000221, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x830a06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000018f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x830a06` | **INT_AND** | `(unique, 0x1000018f, 4)` | `(ram, 0xc9af04, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 91 | `0x830a0d` | **CBRANCH** | `` | `(ram, 0x830a79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 92 | `0x830a0d` | **COPY** | `(unique, 0x100001dd, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| 93 | `0x830a0d` | **COPY** | `(unique, 0x1000020d, 4)` | `(ram, 0xc9af0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x830a14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x830a16` | **CBRANCH** | `` | `(ram, 0x830a58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x830a19` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x830a23` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (ram, 0xc9af20, 4), (unique, 0x6600, ...` | Direct function call |
| 98 | `0x830a23` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x830a23` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x830a23` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x830a23` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x830a23` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x830a23` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x830a23` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x830a23` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x830a23` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x830a23` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x830a23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x830a2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x830a2d` | **CBRANCH** | `` | `(ram, 0x830a58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x830a35` | **INT_OR** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 112 | `0x830a42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (ram, 0xc9af20, 4)` | Direct function call |
| 113 | `0x830a42` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x830a42` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x830a42` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x830a42` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(unique, 0x10000205, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x830a42` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x830a42` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x830a42` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x830a42` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x830a42` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x830a42` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x830a42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x830a42` | **COPY** | `(unique, 0x10000205, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x830a47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0xc9af1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x830a4e` | **CBRANCH** | `` | `(ram, 0x830a79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 127 | `0x830a4e` | **COPY** | `(unique, 0x100001e1, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| 128 | `0x830a4e` | **COPY** | `(unique, 0x10000211, 4)` | `(ram, 0xc9af0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x830a56` | **BRANCH** | `` | `(ram, 0x830a79, 1)` | Unconditional jump to target address |
| 130 | `0x830a56` | **COPY** | `(unique, 0x100001e5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 131 | `0x830a56` | **COPY** | `(unique, 0x10000215, 4)` | `(ram, 0xc9af0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x830a58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000197, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 133 | `0x830a58` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x830a58` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x830a58` | **MULTIEQUAL** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (ram, 0xc9af08, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x830a58` | **MULTIEQUAL** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x830a58` | **MULTIEQUAL** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (ram, 0xc9af10, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x830a58` | **MULTIEQUAL** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (ram, 0xc9af14, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x830a58` | **MULTIEQUAL** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (ram, 0xc9af18, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x830a58` | **MULTIEQUAL** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (ram, 0xc9af1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x830a58` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x830a58` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x830a58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x830a58` | **INT_AND** | `(unique, 0x10000197, 4)` | `(ram, 0xc9af04, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 145 | `0x830a5f` | **CBRANCH** | `` | `(ram, 0x830a79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 146 | `0x830a5f` | **COPY** | `(unique, 0x100001e9, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| 147 | `0x830a5f` | **COPY** | `(unique, 0x10000219, 4)` | `(ram, 0xc9af0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x830a62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8306dc, 8), (register, 0x0, 4)` | Direct function call |
| 149 | `0x830a62` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x830a62` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x830a62` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x830a62` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x830a62` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x830a62` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x830a62` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x830a62` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x830a62` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x830a62` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x830a62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x830a67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x830a6a` | **CBRANCH** | `` | `(ram, 0x830a79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 162 | `0x830a6a` | **COPY** | `(unique, 0x100001ed, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| 163 | `0x830a6a` | **COPY** | `(unique, 0x1000021d, 4)` | `(ram, 0xc9af0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x830a6c` | **INT_OR** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x1, 4)` | Bitwise OR |
| 165 | `0x830a6c` | **COPY** | `(unique, 0x10000225, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x830a79` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x830a79` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4), (ram, 0xc9af04, 4...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x830a79` | **MULTIEQUAL** | `(ram, 0xc9af08, 4)` | `(unique, 0x100001d9, 4), (unique, 0x100001dd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x830a79` | **MULTIEQUAL** | `(ram, 0xc9af0c, 4)` | `(unique, 0x10000209, 4), (unique, 0x1000020d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x830a79` | **MULTIEQUAL** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (ram, 0xc9af10, 4), (ram, 0xc9af10, 4...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x830a79` | **MULTIEQUAL** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (ram, 0xc9af14, 4), (ram, 0xc9af14, 4...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x830a79` | **MULTIEQUAL** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (ram, 0xc9af18, 4), (ram, 0xc9af18, 4...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x830a79` | **MULTIEQUAL** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (ram, 0xc9af1c, 4), (ram, 0xc9af1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x830a79` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4), (ram, 0xc9af20, 4...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x830a79` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4), (ram, 0xc9af24, 4...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x830a79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x830a84` | **INT_AND** | `(register, 0x4, 4)` | `(ram, 0xc9af04, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 178 | `0x830a86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x830a88` | **CBRANCH** | `` | `(ram, 0x830b41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 180 | `0x830a88` | **COPY** | `(unique, 0x100001f5, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x830a90` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x830a99` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(ram, 0xc9af10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x830a9b` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 184 | `0x830a9b` | **INT_2COMP** | `(unique, 0x1000012a, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 185 | `0x830a9d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000012a, 4), (const, 0xfffff002, 4)` | Bitwise AND |
| | | | | | |
| 186 | `0x830a9f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1001, 4)` | Integer addition |
| | | | | | |
| 187 | `0x830aa3` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9af24, 4), (register, 0x0, 4), (register, 0x0, 4...` | Indirect (virtual/computed) function call |
| 188 | `0x830aa3` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x830aa3` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x830aa3` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x830aa3` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x830aa3` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x830aa3` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x830aa3` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x830aa3` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x830aa3` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x830aa3` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x830aa3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x830aa9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x830aab` | **CBRANCH** | `` | `(ram, 0x8309d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x830ab1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 202 | `0x830abb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (ram, 0xc9af20, 4), (unique, 0x6600, 4)` | Direct function call |
| 203 | `0x830abb` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x830abb` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x830abb` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x830abb` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x830abb` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x830abb` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x830abb` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x830abb` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x830abb` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x830abb` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x830abb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x830ac3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x830ac6` | **CBRANCH** | `` | `(ram, 0x830af7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x830ac8` | **INT_OR** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 217 | `0x830acf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x830ad5` | **CBRANCH** | `` | `(ram, 0x830b2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x830ad7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 220 | `0x830add` | **CBRANCH** | `` | `(ram, 0x830b2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x830ae5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (ram, 0xc9af20, 4)` | Direct function call |
| 222 | `0x830ae5` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x830ae5` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x830ae5` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x830ae5` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x830ae5` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x830ae5` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x830ae5` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x830ae5` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x830ae5` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x830ae5` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x830ae5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x830aea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0xc9af1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 234 | `0x830af1` | **CBRANCH** | `` | `(ram, 0x830b2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x830af3` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x830af5` | **BRANCH** | `` | `(ram, 0x830b20, 1)` | Unconditional jump to target address |
| | | | | | |
| 237 | `0x830af7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 238 | `0x830afd` | **CBRANCH** | `` | `(ram, 0x830b41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x830b04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 240 | `0x830b06` | **CBRANCH** | `` | `(ram, 0x830b41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x830b09` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 242 | `0x830b13` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (ram, 0xc9af20, 4), (unique, 0x6600, ...` | Direct function call |
| 243 | `0x830b13` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x830b13` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x830b13` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x830b13` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x830b13` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x830b13` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x830b13` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x830b13` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x830b13` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x830b13` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x830b13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x830b1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 255 | `0x830b1d` | **CBRANCH** | `` | `(ram, 0x830b41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x830b1f` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x830b20` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x830b20` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x830b20` | **MULTIEQUAL** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (ram, 0xc9af08, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x830b20` | **MULTIEQUAL** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x830b20` | **MULTIEQUAL** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (ram, 0xc9af10, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x830b20` | **MULTIEQUAL** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (ram, 0xc9af14, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x830b20` | **MULTIEQUAL** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (ram, 0xc9af18, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x830b20` | **MULTIEQUAL** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (ram, 0xc9af1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x830b20` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x830b20` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x830b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x830b20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x830b21` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8308c9, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 270 | `0x830b21` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x830b21` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x830b21` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x830b21` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x830b21` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x830b21` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x830b21` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x830b21` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x830b21` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x830b21` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x830b21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x830b26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 282 | `0x830b2a` | **CBRANCH** | `` | `(ram, 0x830b41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 283 | `0x830b2a` | **COPY** | `(unique, 0x100001f9, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x830b2c` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x830b2c` | **INT_OR** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x100, 4)` | Bitwise OR |
| 286 | `0x830b2c` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4), (ram, 0xc9af04, 4...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x830b2c` | **MULTIEQUAL** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (ram, 0xc9af08, 4), (ram, 0xc9af08, 4...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x830b2c` | **MULTIEQUAL** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x830b2c` | **MULTIEQUAL** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (ram, 0xc9af10, 4), (ram, 0xc9af10, 4...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x830b2c` | **MULTIEQUAL** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (ram, 0xc9af14, 4), (ram, 0xc9af14, 4...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x830b2c` | **MULTIEQUAL** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (ram, 0xc9af18, 4), (ram, 0xc9af18, 4...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x830b2c` | **MULTIEQUAL** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (ram, 0xc9af1c, 4), (ram, 0xc9af1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x830b2c` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4), (ram, 0xc9af20, 4...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x830b2c` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4), (ram, 0xc9af24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 295 | `0x830b33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af08, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 296 | `0x830b39` | **CBRANCH** | `` | `(ram, 0x830b41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 297 | `0x830b39` | **COPY** | `(unique, 0x100001fd, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x830b3b` | **COPY** | `(unique, 0x10000201, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x830b41` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x830b41` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4), (ram, 0xc9af04, 4...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x830b41` | **MULTIEQUAL** | `(ram, 0xc9af08, 4)` | `(unique, 0x100001f5, 4), (unique, 0x100001f9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x830b41` | **MULTIEQUAL** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x830b41` | **MULTIEQUAL** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (ram, 0xc9af10, 4), (ram, 0xc9af10, 4...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x830b41` | **MULTIEQUAL** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (ram, 0xc9af14, 4), (ram, 0xc9af14, 4...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x830b41` | **MULTIEQUAL** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (ram, 0xc9af18, 4), (ram, 0xc9af18, 4...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x830b41` | **MULTIEQUAL** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (ram, 0xc9af1c, 4), (ram, 0xc9af1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x830b41` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4), (ram, 0xc9af20, 4...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x830b41` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4), (ram, 0xc9af24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 309 | `0x830b46` | **INT_RIGHT** | `(register, 0x0, 4)` | `(ram, 0xc9af04, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 310 | `0x830b49` | **INT_NEGATE** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 311 | `0x830b4b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 312 | `0x830b50` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 313 | `0x830b50` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 314 | `0x830b50` | **COPY** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4)` | Direct copy/assignment of a value |
| 315 | `0x830b50` | **COPY** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| 316 | `0x830b50` | **COPY** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4)` | Direct copy/assignment of a value |
| 317 | `0x830b50` | **COPY** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4)` | Direct copy/assignment of a value |
| 318 | `0x830b50` | **COPY** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4)` | Direct copy/assignment of a value |
| 319 | `0x830b50` | **COPY** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4)` | Direct copy/assignment of a value |
| 320 | `0x830b50` | **COPY** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4)` | Direct copy/assignment of a value |
| 321 | `0x830b50` | **COPY** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4)` | Direct copy/assignment of a value |
| 322 | `0x830b50` | **COPY** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4)` | Direct copy/assignment of a value |
| 323 | `0x830b50` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 324 | `0x830b50` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 325 | `0x830b50` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x830b5d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 327 | `0x830b5d` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 328 | `0x830b5d` | **COPY** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4)` | Direct copy/assignment of a value |
| 329 | `0x830b5d` | **COPY** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| 330 | `0x830b5d` | **COPY** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4)` | Direct copy/assignment of a value |
| 331 | `0x830b5d` | **COPY** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4)` | Direct copy/assignment of a value |
| 332 | `0x830b5d` | **COPY** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4)` | Direct copy/assignment of a value |
| 333 | `0x830b5d` | **COPY** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4)` | Direct copy/assignment of a value |
| 334 | `0x830b5d` | **COPY** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4)` | Direct copy/assignment of a value |
| 335 | `0x830b5d` | **COPY** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4)` | Direct copy/assignment of a value |
| 336 | `0x830b5d` | **COPY** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4)` | Direct copy/assignment of a value |
| 337 | `0x830b5d` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 338 | `0x830b5d` | **COPY** | `(ram, 0xc9af04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 339 | `0x830b5d` | **COPY** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| 340 | `0x830b5d` | **COPY** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4)` | Direct copy/assignment of a value |
| 341 | `0x830b5d` | **COPY** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4)` | Direct copy/assignment of a value |
| 342 | `0x830b5d` | **COPY** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4)` | Direct copy/assignment of a value |
| 343 | `0x830b5d` | **COPY** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4)` | Direct copy/assignment of a value |
| 344 | `0x830b5d` | **COPY** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4)` | Direct copy/assignment of a value |
| 345 | `0x830b5d` | **COPY** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4)` | Direct copy/assignment of a value |
| 346 | `0x830b5d` | **COPY** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4)` | Direct copy/assignment of a value |
| 347 | `0x830b5d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 348 | `0x830b5d` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 349 | `0x830b5d` | **COPY** | `(ram, 0xc9af04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 350 | `0x830b5d` | **COPY** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| 351 | `0x830b5d` | **COPY** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4)` | Direct copy/assignment of a value |
| 352 | `0x830b5d` | **COPY** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4)` | Direct copy/assignment of a value |
| 353 | `0x830b5d` | **COPY** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4)` | Direct copy/assignment of a value |
| 354 | `0x830b5d` | **COPY** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4)` | Direct copy/assignment of a value |
| 355 | `0x830b5d` | **COPY** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4)` | Direct copy/assignment of a value |
| 356 | `0x830b5d` | **COPY** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4)` | Direct copy/assignment of a value |
| 357 | `0x830b5d` | **COPY** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4)` | Direct copy/assignment of a value |
| 358 | `0x830b5d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 359 | `0x830b5d` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 360 | `0x830b5d` | **COPY** | `(ram, 0xc9af04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 361 | `0x830b5d` | **COPY** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| 362 | `0x830b5d` | **COPY** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4)` | Direct copy/assignment of a value |
| 363 | `0x830b5d` | **COPY** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4)` | Direct copy/assignment of a value |
| 364 | `0x830b5d` | **COPY** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4)` | Direct copy/assignment of a value |
| 365 | `0x830b5d` | **COPY** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4)` | Direct copy/assignment of a value |
| 366 | `0x830b5d` | **COPY** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4)` | Direct copy/assignment of a value |
| 367 | `0x830b5d` | **COPY** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4)` | Direct copy/assignment of a value |
| 368 | `0x830b5d` | **COPY** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4)` | Direct copy/assignment of a value |
| 369 | `0x830b5d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_XOR** | Bitwise exclusive OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **RETURN** | Return from current function |
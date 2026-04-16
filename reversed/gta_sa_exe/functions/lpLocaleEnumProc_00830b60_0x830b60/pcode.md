# P-code Listing: `lpLocaleEnumProc_00830b60`

> **Function:** `lpLocaleEnumProc_00830b60` | **Entry:** `0x830b60` | **Total ops:** 136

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
| `FUN_008308c9` | `0x8308c9` | — | [method.md](../FUN_008308c9_0x8308c9/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| typedef LCID DWORD | typedef LCID DWORD | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x830b6b` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x830b75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8307dd, 8)` | Direct function call |
| 2 | `0x830b75` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x830b75` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x830b75` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x830b75` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x830b75` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x830b75` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x830b75` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x830b75` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x830b75` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x830b7e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x830b87` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(ram, 0xc9af10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x830b89` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x830b89` | **INT_2COMP** | `(unique, 0x10000053, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 15 | `0x830b8b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000053, 4), (const, 0xfffff002, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x830b90` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1001, 4)` | Integer addition |
| | | | | | |
| 17 | `0x830b97` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9af24, 4), (register, 0x0, 4), (register, 0x0, 4...` | Indirect (virtual/computed) function call |
| 18 | `0x830b97` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x830b97` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x830b97` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x830b97` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x830b97` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x830b97` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x830b97` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x830b97` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x830b97` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x830b9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x830b9f` | **CBRANCH** | `` | `(ram, 0x830baa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x830baa` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x830bb4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (ram, 0xc9af20, 4), (unique, 0x6600, 4)` | Direct function call |
| 31 | `0x830bb4` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x830bb4` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x830bb4` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x830bb4` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x830bb4` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x830bb4` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x830bb4` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x830bb4` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x830bb4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x830bb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x830bbd` | **CBRANCH** | `` | `(ram, 0x830bcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x830bbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x830bc5` | **CBRANCH** | `` | `(ram, 0x830c01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x830bc7` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x830bc9` | **BRANCH** | `` | `(ram, 0x830bf5, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x830bcb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x830bd2` | **CBRANCH** | `` | `(ram, 0x830c14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x830bd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9af1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x830bdb` | **CBRANCH** | `` | `(ram, 0x830c14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x830bde` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x830be8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (ram, 0xc9af20, 4), (unique, 0x6600, ...` | Direct function call |
| 52 | `0x830be8` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x830be8` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x830be8` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x830be8` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x830be8` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x830be8` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x830be8` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x830be8` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x830be8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x830bf0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x830bf2` | **CBRANCH** | `` | `(ram, 0x830c14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x830bf5` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x830bf5` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x830bf5` | **MULTIEQUAL** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (ram, 0xc9af08, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x830bf5` | **MULTIEQUAL** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x830bf5` | **MULTIEQUAL** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (ram, 0xc9af10, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x830bf5` | **MULTIEQUAL** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (ram, 0xc9af1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x830bf5` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x830bf5` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x830bf5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x100000a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x830bf5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x830bf5` | **COPY** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x830bf6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8308c9, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 75 | `0x830bf6` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x830bf6` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x830bf6` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x830bf6` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x830bf6` | **INDIRECT** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x830bf6` | **INDIRECT** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x830bf6` | **INDIRECT** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x830bf6` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x830bf6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x830bfb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x830bff` | **CBRANCH** | `` | `(ram, 0x830c14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 86 | `0x830bff` | **COPY** | `(unique, 0x100000b3, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| 87 | `0x830bff` | **COPY** | `(unique, 0x100000bb, 4)` | `(ram, 0xc9af0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x830c01` | **INT_OR** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x4, 4)` | Bitwise OR |
| 89 | `0x830c01` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x830c01` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x830c01` | **MULTIEQUAL** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (ram, 0xc9af10, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x830c01` | **MULTIEQUAL** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (ram, 0xc9af1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x830c01` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x830c01` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x830c0e` | **COPY** | `(unique, 0x100000b7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 96 | `0x830c0e` | **COPY** | `(unique, 0x100000bf, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x830c14` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x830c14` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4), (ram, 0xc9af04, 4...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x830c14` | **MULTIEQUAL** | `(ram, 0xc9af08, 4)` | `(unique, 0x100000b3, 4), (unique, 0x100000b7, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x830c14` | **MULTIEQUAL** | `(ram, 0xc9af0c, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000bf, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x830c14` | **MULTIEQUAL** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4), (ram, 0xc9af10, 4), (ram, 0xc9af10, 4...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x830c14` | **MULTIEQUAL** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4), (ram, 0xc9af1c, 4), (ram, 0xc9af1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x830c14` | **MULTIEQUAL** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4), (ram, 0xc9af20, 4), (ram, 0xc9af20, 4...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x830c14` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4), (ram, 0xc9af24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x830c19` | **INT_RIGHT** | `(register, 0x0, 4)` | `(ram, 0xc9af04, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 106 | `0x830c1c` | **INT_NEGATE** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 107 | `0x830c1e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 108 | `0x830c21` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x830c21` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 110 | `0x830c21` | **COPY** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4)` | Direct copy/assignment of a value |
| 111 | `0x830c21` | **COPY** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| 112 | `0x830c21` | **COPY** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4)` | Direct copy/assignment of a value |
| 113 | `0x830c21` | **COPY** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4)` | Direct copy/assignment of a value |
| 114 | `0x830c21` | **COPY** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4)` | Direct copy/assignment of a value |
| 115 | `0x830c21` | **COPY** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4)` | Direct copy/assignment of a value |
| 116 | `0x830c21` | **COPY** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4)` | Direct copy/assignment of a value |
| 117 | `0x830c21` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x830c2e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 119 | `0x830c2e` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 120 | `0x830c2e` | **COPY** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4)` | Direct copy/assignment of a value |
| 121 | `0x830c2e` | **COPY** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| 122 | `0x830c2e` | **COPY** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4)` | Direct copy/assignment of a value |
| 123 | `0x830c2e` | **COPY** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4)` | Direct copy/assignment of a value |
| 124 | `0x830c2e` | **COPY** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4)` | Direct copy/assignment of a value |
| 125 | `0x830c2e` | **COPY** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4)` | Direct copy/assignment of a value |
| 126 | `0x830c2e` | **COPY** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4)` | Direct copy/assignment of a value |
| 127 | `0x830c2e` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 128 | `0x830c2e` | **COPY** | `(ram, 0xc9af04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 129 | `0x830c2e` | **COPY** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| 130 | `0x830c2e` | **COPY** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4)` | Direct copy/assignment of a value |
| 131 | `0x830c2e` | **COPY** | `(ram, 0xc9af10, 4)` | `(ram, 0xc9af10, 4)` | Direct copy/assignment of a value |
| 132 | `0x830c2e` | **COPY** | `(ram, 0xc9af1c, 4)` | `(ram, 0xc9af1c, 4)` | Direct copy/assignment of a value |
| 133 | `0x830c2e` | **COPY** | `(ram, 0xc9af20, 4)` | `(ram, 0xc9af20, 4)` | Direct copy/assignment of a value |
| 134 | `0x830c2e` | **COPY** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4)` | Direct copy/assignment of a value |
| 135 | `0x830c2e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **RETURN** | Return from current function |
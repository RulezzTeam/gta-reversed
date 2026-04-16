# P-code Listing: `lpLocaleEnumProc_0083082f`

> **Function:** `lpLocaleEnumProc_0083082f` | **Entry:** `0x83082f` | **Total ops:** 86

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
| `FUN_008306dc` | `0x8306dc` | — | [method.md](../FUN_008306dc_0x8306dc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LCID DWORD | typedef LCID DWORD | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x83083a` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x830844` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8307dd, 8)` | Direct function call |
| 2 | `0x830844` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x830844` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x830844` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x830844` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x830844` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x830844` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x830844` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x830844` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x83084d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x830856` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(ram, 0xc9af14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x830858` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x830858` | **INT_2COMP** | `(unique, 0x1000003b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 14 | `0x83085a` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000003b, 4), (const, 0xfffff005, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x83085f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1002, 4)` | Integer addition |
| | | | | | |
| 16 | `0x830866` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc9af24, 4), (register, 0x0, 4), (register, 0x0, 4...` | Indirect (virtual/computed) function call |
| 17 | `0x830866` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x830866` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x830866` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x830866` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x830866` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x830866` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x830866` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x830866` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x83086c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x83086e` | **CBRANCH** | `` | `(ram, 0x830879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x830870` | **COPY** | `(ram, 0xc9af04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x830876` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x830877` | **BRANCH** | `` | `(ram, 0x8308b9, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x830879` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x830883` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (ram, 0xc9af18, 4), (unique, 0x6600, 4)` | Direct function call |
| 32 | `0x830883` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x830883` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x830883` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x830883` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x830883` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x830883` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x830883` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x830883` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x830888` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x83088c` | **CBRANCH** | `` | `(ram, 0x8308ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 42 | `0x83088c` | **COPY** | `(unique, 0x1000006d, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| 43 | `0x83088c` | **COPY** | `(unique, 0x10000079, 4)` | `(ram, 0xc9af0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x83088f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8306dc, 8), (register, 0x0, 4)` | Direct function call |
| 45 | `0x83088f` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x83088f` | **INDIRECT** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x83088f` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x83088f` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x83088f` | **INDIRECT** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x83088f` | **INDIRECT** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x83088f` | **INDIRECT** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x83088f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x830894` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x830897` | **CBRANCH** | `` | `(ram, 0x8308ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 55 | `0x830897` | **COPY** | `(unique, 0x10000071, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| 56 | `0x830897` | **COPY** | `(unique, 0x1000007d, 4)` | `(ram, 0xc9af0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x830899` | **INT_OR** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 58 | `0x8308a6` | **COPY** | `(unique, 0x10000075, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x8308a6` | **COPY** | `(unique, 0x10000081, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x8308ac` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x8308ac` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4), (ram, 0xc9af04, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x8308ac` | **MULTIEQUAL** | `(ram, 0xc9af08, 4)` | `(unique, 0x1000006d, 4), (unique, 0x10000071, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x8308ac` | **MULTIEQUAL** | `(ram, 0xc9af0c, 4)` | `(unique, 0x10000079, 4), (unique, 0x1000007d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x8308ac` | **MULTIEQUAL** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (ram, 0xc9af14, 4), (ram, 0xc9af14, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x8308ac` | **MULTIEQUAL** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (ram, 0xc9af18, 4), (ram, 0xc9af18, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x8308ac` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4), (ram, 0xc9af24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x8308b1` | **INT_RIGHT** | `(register, 0x0, 4)` | `(ram, 0xc9af04, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 68 | `0x8308b4` | **INT_NEGATE** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 69 | `0x8308b6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 70 | `0x8308b9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x8308b9` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x8308b9` | **MULTIEQUAL** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4), (ram, 0xc9af04, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x8308b9` | **MULTIEQUAL** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (ram, 0xc9af08, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x8308b9` | **MULTIEQUAL** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (ram, 0xc9af0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x8308b9` | **MULTIEQUAL** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4), (ram, 0xc9af14, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x8308b9` | **MULTIEQUAL** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4), (ram, 0xc9af18, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x8308b9` | **MULTIEQUAL** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4), (ram, 0xc9af24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x8308c6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 79 | `0x8308c6` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 80 | `0x8308c6` | **COPY** | `(ram, 0xc9af04, 4)` | `(ram, 0xc9af04, 4)` | Direct copy/assignment of a value |
| 81 | `0x8308c6` | **COPY** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| 82 | `0x8308c6` | **COPY** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4)` | Direct copy/assignment of a value |
| 83 | `0x8308c6` | **COPY** | `(ram, 0xc9af14, 4)` | `(ram, 0xc9af14, 4)` | Direct copy/assignment of a value |
| 84 | `0x8308c6` | **COPY** | `(ram, 0xc9af18, 4)` | `(ram, 0xc9af18, 4)` | Direct copy/assignment of a value |
| 85 | `0x8308c6` | **COPY** | `(ram, 0xc9af24, 4)` | `(ram, 0xc9af24, 4)` | Direct copy/assignment of a value |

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
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **RETURN** | Return from current function |
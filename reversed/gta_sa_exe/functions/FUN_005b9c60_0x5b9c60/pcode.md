# P-code Listing: `FUN_005b9c60`

> **Function:** `FUN_005b9c60` | **Entry:** `0x5b9c60` | **Total ops:** 727

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00590310` | `0x590310` | — | [method.md](../FUN_00590310_0x590310/method.md) | No |
| `FUN_004d9930` | `0x4d9930` | — | [method.md](../FUN_004d9930_0x4d9930/method.md) | No |
| `FUN_005b9390` | `0x5b9390` | — | [method.md](../FUN_005b9390_0x5b9390/method.md) | No |
| `FUN_005b9690` | `0x5b9690` | — | [method.md](../FUN_005b9690_0x5b9690/method.md) | No |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_005b9ab0` | `0x5b9ab0` | — | [method.md](../FUN_005b9ab0_0x5b9ab0/method.md) | No |
| `FUN_00506e50` | `0x506e50` | — | [method.md](../FUN_00506e50_0x506e50/method.md) | No |
| `FUN_005b97f0` | `0x5b97f0` | — | [method.md](../FUN_005b97f0_0x5b97f0/method.md) | No |
| `FUN_005b98a0` | `0x5b98a0` | — | [method.md](../FUN_005b98a0_0x5b98a0/method.md) | No |
| `FUN_005b98c0` | `0x5b98c0` | — | [method.md](../FUN_005b98c0_0x5b98c0/method.md) | No |
| `FUN_005b99f0` | `0x5b99f0` | — | [method.md](../FUN_005b99f0_0x5b99f0/method.md) | No |
| `FUN_005b9a60` | `0x5b9a60` | — | [method.md](../FUN_005b9a60_0x5b9a60/method.md) | No |
| `FUN_005b9a70` | `0x5b9a70` | — | [method.md](../FUN_005b9a70_0x5b9a70/method.md) | No |
| `FUN_005b9a80` | `0x5b9a80` | — | [method.md](../FUN_005b9a80_0x5b9a80/method.md) | No |
| `FUN_005b9a90` | `0x5b9a90` | — | [method.md](../FUN_005b9a90_0x5b9a90/method.md) | No |
| `FUN_005b9c30` | `0x5b9c30` | — | [method.md](../FUN_005b9c30_0x5b9c30/method.md) | No |
| `FUN_005b9b60` | `0x5b9b60` | — | [method.md](../FUN_005b9b60_0x5b9b60/method.md) | No |
| `FUN_004e4e10` | `0x4e4e10` | — | [method.md](../FUN_004e4e10_0x4e4e10/method.md) | No |
| `FUN_005b9bd0` | `0x5b9bd0` | — | [method.md](../FUN_005b9bd0_0x5b9bd0/method.md) | No |
| `FUN_00590320` | `0x590320` | — | [method.md](../FUN_00590320_0x590320/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| short | short | — |
| int | int | — |
| FILE * | FILE | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b9c63` | **CALL** | `` | `(ram, 0x590310, 8)` | Direct function call |
| 1 | `0x5b9c63` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5b9c63` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5b9c63` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5b9c63` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5b9c63` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5b9c63` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5b9c63` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5b9c63` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5b9c63` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5b9c63` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5b9c63` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5b9c63` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5b9c63` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5b9c63` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5b9c63` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5b9c63` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5b9c63` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5b9c63` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x5b9c6d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9930, 8)` | Direct function call |
| 20 | `0x5b9c6d` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5b9c6d` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b9c6d` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b9c6d` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b9c6d` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5b9c6d` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5b9c6d` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5b9c6d` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5b9c6d` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5b9c6d` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5b9c6d` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5b9c6d` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5b9c6d` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5b9c6d` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b9c6d` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b9c6d` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5b9c6d` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5b9c6d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x5b9c72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x5b9c74` | **CBRANCH** | `` | `(ram, 0x5b9c78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5b9c77` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 41 | `0x5b9c77` | **COPY** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4)` | Direct copy/assignment of a value |
| 42 | `0x5b9c77` | **COPY** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4)` | Direct copy/assignment of a value |
| 43 | `0x5b9c77` | **COPY** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4)` | Direct copy/assignment of a value |
| 44 | `0x5b9c77` | **COPY** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4)` | Direct copy/assignment of a value |
| 45 | `0x5b9c77` | **COPY** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4)` | Direct copy/assignment of a value |
| 46 | `0x5b9c77` | **COPY** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4)` | Direct copy/assignment of a value |
| 47 | `0x5b9c77` | **COPY** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1)` | Direct copy/assignment of a value |
| 48 | `0x5b9c77` | **COPY** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1)` | Direct copy/assignment of a value |
| 49 | `0x5b9c77` | **COPY** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1)` | Direct copy/assignment of a value |
| 50 | `0x5b9c77` | **COPY** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4)` | Direct copy/assignment of a value |
| 51 | `0x5b9c77` | **COPY** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4)` | Direct copy/assignment of a value |
| 52 | `0x5b9c77` | **COPY** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4)` | Direct copy/assignment of a value |
| 53 | `0x5b9c77` | **COPY** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4)` | Direct copy/assignment of a value |
| 54 | `0x5b9c77` | **COPY** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4)` | Direct copy/assignment of a value |
| 55 | `0x5b9c77` | **COPY** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4)` | Direct copy/assignment of a value |
| 56 | `0x5b9c77` | **COPY** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1)` | Direct copy/assignment of a value |
| 57 | `0x5b9c77` | **COPY** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2)` | Direct copy/assignment of a value |
| 58 | `0x5b9c77` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 59 | `0x5b9c77` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5b9c80` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb5f944, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x5b9c88` | **CBRANCH** | `` | `(ram, 0x5b9cbb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x5b9c8a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x5b9c90` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 64 | `0x5b9c90` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x1000014b, 2)` | Zero-extend integer to a larger bit-width |
| 65 | `0x5b9c90` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5b9c90` | **PTRSUB** | `(unique, 0x1000013b, 4)` | `(const, 0x0, 4), (const, 0xb5f948, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x5b9c90` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000013b, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5b9c90` | **CAST** | `(unique, 0x1000014b, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5b9c98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x5b9c9a` | **CBRANCH** | `` | `(ram, 0x5b9caa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x5b9c9c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 72 | `0x5b9ca1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 73 | `0x5b9ca1` | **CBRANCH** | `` | `(ram, 0x5b9c90, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x5b9ca6` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x5b9ca8` | **BRANCH** | `` | `(ram, 0x5b9cc1, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x5b9caa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1, 2)` | Store value to memory address |
| 77 | `0x5b9caa` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5b9caa` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5b9caa` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5b9caa` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5b9caa` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5b9caa` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5b9caa` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5b9caa` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5b9caa` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5b9caa` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5b9caa` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5b9caa` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5b9caa` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5b9caa` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5b9caa` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5b9caa` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5b9caa` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5b9caa` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5b9caa` | **PTRSUB** | `(unique, 0x1000013f, 4)` | `(const, 0x0, 4), (const, 0xb5f948, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x5b9caa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000013f, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x5b9cb2` | **INT_ADD** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0xffff, 2)` | Integer addition |
| | | | | | |
| 98 | `0x5b9cb9` | **BRANCH** | `` | `(ram, 0x5b9cbe, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x5b9cbb` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x5b9cbe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5b9cbe` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 102 | `0x5b9cbe` | **MULTIEQUAL** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (ram, 0x8ac160, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5b9cbe` | **MULTIEQUAL** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (ram, 0x8ac164, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5b9cbe` | **MULTIEQUAL** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (ram, 0x8ac174, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5b9cbe` | **MULTIEQUAL** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (ram, 0x8ac178, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5b9cbe` | **MULTIEQUAL** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (ram, 0x8ac17c, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x5b9cbe` | **MULTIEQUAL** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (ram, 0x8ac180, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5b9cbe` | **MULTIEQUAL** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (ram, 0x8ac184, 1)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5b9cbe` | **MULTIEQUAL** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (ram, 0x8ae554, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5b9cbe` | **MULTIEQUAL** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (ram, 0x8ae555, 1)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5b9cbe` | **MULTIEQUAL** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (ram, 0x8ae558, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5b9cbe` | **MULTIEQUAL** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (ram, 0x8ae55c, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5b9cbe` | **MULTIEQUAL** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (ram, 0x8ae560, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5b9cbe` | **MULTIEQUAL** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (ram, 0x8ae564, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5b9cbe` | **MULTIEQUAL** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (ram, 0x8ae568, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5b9cbe` | **MULTIEQUAL** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (ram, 0x8ae56c, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5b9cbe` | **MULTIEQUAL** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (ram, 0x8ae570, 1)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5b9cbe` | **MULTIEQUAL** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (ram, 0xb5f944, 2)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5b9cbe` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x5b9cc1` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 121 | `0x5b9cc1` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5b9cc1` | **MULTIEQUAL** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (ram, 0x8ac160, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5b9cc1` | **MULTIEQUAL** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (ram, 0x8ac164, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5b9cc1` | **MULTIEQUAL** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (ram, 0x8ac174, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x5b9cc1` | **MULTIEQUAL** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (ram, 0x8ac178, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5b9cc1` | **MULTIEQUAL** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (ram, 0x8ac17c, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5b9cc1` | **MULTIEQUAL** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (ram, 0x8ac180, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5b9cc1` | **MULTIEQUAL** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (ram, 0x8ac184, 1)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5b9cc1` | **MULTIEQUAL** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (ram, 0x8ae554, 1)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5b9cc1` | **MULTIEQUAL** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (ram, 0x8ae555, 1)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5b9cc1` | **MULTIEQUAL** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (ram, 0x8ae558, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5b9cc1` | **MULTIEQUAL** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (ram, 0x8ae55c, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5b9cc1` | **MULTIEQUAL** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (ram, 0x8ae560, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5b9cc1` | **MULTIEQUAL** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (ram, 0x8ae564, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5b9cc1` | **MULTIEQUAL** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (ram, 0x8ae568, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5b9cc1` | **MULTIEQUAL** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (ram, 0x8ae56c, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5b9cc1` | **MULTIEQUAL** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (ram, 0x8ae570, 1)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5b9cc1` | **MULTIEQUAL** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (ram, 0xb5f944, 2)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5b9cc1` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x5b9cca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x5b9cca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000014d, 4), (register, 0x...` | Store value to memory address |
| 142 | `0x5b9cca` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5b9cca` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5b9cca` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5b9cca` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5b9cca` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5b9cca` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5b9cca` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5b9cca` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5b9cca` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5b9cca` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5b9cca` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5b9cca` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5b9cca` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5b9cca` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5b9cca` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5b9cca` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5b9cca` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5b9cca` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5b9cca` | **CAST** | `(unique, 0x1000014d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x5b9ccd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5b9390, 8), (register, 0x0, 4)` | Direct function call |
| 162 | `0x5b9ccd` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5b9ccd` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5b9ccd` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5b9ccd` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5b9ccd` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5b9ccd` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5b9ccd` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5b9ccd` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5b9ccd` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5b9ccd` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5b9ccd` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5b9ccd` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5b9ccd` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5b9ccd` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5b9ccd` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5b9ccd` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5b9ccd` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5b9ccd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x5b9cd2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x5b9cd4` | **CBRANCH** | `` | `(ram, 0x5b9da5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x5b9cda` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 183 | `0x5b9cda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000151, 4)` | Load value from memory address |
| 184 | `0x5b9cda` | **CAST** | `(unique, 0x10000151, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x5b9ce7` | **COPY** | `(ram, 0x8ae55c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x5b9cec` | **COPY** | `(ram, 0x8ae554, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x5b9cf2` | **COPY** | `(ram, 0x8ae555, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x5b9cf8` | **COPY** | `(ram, 0x8ae570, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x5b9cfe` | **COPY** | `(ram, 0x8ae560, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x5b9d04` | **COPY** | `(ram, 0x8ae564, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x5b9d0a` | **COPY** | `(ram, 0x8ae568, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x5b9d10` | **COPY** | `(ram, 0x8ae56c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x5b9d16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x5b9d16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000155, 4)` | Load value from memory address |
| 195 | `0x5b9d16` | **CAST** | `(unique, 0x10000155, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x5b9d24` | **COPY** | `(ram, 0x8ac164, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x5b9d29` | **COPY** | `(ram, 0x8ac174, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x5b9d33` | **COPY** | `(ram, 0x8ac178, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x5b9d3d` | **COPY** | `(ram, 0x8ac184, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x5b9d44` | **COPY** | `(ram, 0x8ac17c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x5b9d4a` | **COPY** | `(ram, 0x8ac180, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x5b9d50` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5b9690, 8)` | Direct function call |
| 203 | `0x5b9d50` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(unique, 0x17200, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5b9d50` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5b9d50` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5b9d50` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5b9d50` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5b9d50` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5b9d50` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5b9d50` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5b9d50` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5b9d50` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(unique, 0x17200, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5b9d50` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5b9d50` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5b9d50` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5b9d50` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5b9d50` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5b9d50` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5b9d50` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5b9d50` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x5b9d55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 222 | `0x5b9d57` | **CBRANCH** | `` | `(ram, 0x5b9da5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x5b9d5e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (const, 0xb159, 4)` | Direct function call |
| 224 | `0x5b9d5e` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5b9d5e` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5b9d5e` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5b9d5e` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5b9d5e` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5b9d5e` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5b9d5e` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5b9d5e` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5b9d5e` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5b9d5e` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5b9d5e` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5b9d5e` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5b9d5e` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5b9d5e` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5b9d5e` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5b9d5e` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5b9d5e` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5b9d5e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x5b9d72` | **CALL** | `(unique, 0x10000159, 4)` | `(ram, 0x538900, 8), (unique, 0x10000137, 4), (unique, 0x1...` | Direct function call |
| 243 | `0x5b9d72` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5b9d72` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5b9d72` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5b9d72` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5b9d72` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5b9d72` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5b9d72` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5b9d72` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5b9d72` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5b9d72` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5b9d72` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5b9d72` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5b9d72` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5b9d72` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5b9d72` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5b9d72` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5b9d72` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5b9d72` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(register, 0x0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5b9d72` | **PTRSUB** | `(unique, 0x10000133, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 262 | `0x5b9d72` | **COPY** | `(unique, 0x10000137, 4)` | `(const, 0x86a440, 4)` | Direct copy/assignment of a value |
| 263 | `0x5b9d72` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x5b9d7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 265 | `0x5b9d7e` | **CBRANCH** | `` | `(ram, 0x5b9da5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x5b9d8d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538950, 8), (register, 0x0, 4), (ram, 0xbd00f8, 4...` | Direct function call |
| 267 | `0x5b9d8d` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5b9d8d` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5b9d8d` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5b9d8d` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5b9d8d` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5b9d8d` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5b9d8d` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5b9d8d` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5b9d8d` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5b9d8d` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5b9d8d` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5b9d8d` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5b9d8d` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5b9d8d` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5b9d8d` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5b9d8d` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5b9d8d` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5b9d8d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x5b9d95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xb159, 4)` | Integer equality comparison (==) |
| | | | | | |
| 286 | `0x5b9d9b` | **CBRANCH** | `` | `(ram, 0x5b9dab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x5b9d9d` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 288 | `0x5b9d9d` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5b9d9d` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5b9d9d` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5b9d9d` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5b9d9d` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5b9d9d` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5b9d9d` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5b9d9d` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5b9d9d` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5b9d9d` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5b9d9d` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5b9d9d` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5b9d9d` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5b9d9d` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5b9d9d` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5b9d9d` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5b9d9d` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5b9d9d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 306 | `0x5b9da5` | **MULTIEQUAL** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (ram, 0x8ac160, 4), (ram, 0x8ac160, 4...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x5b9da5` | **MULTIEQUAL** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (ram, 0x8ac164, 4), (ram, 0x8ac164, 4...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x5b9da5` | **MULTIEQUAL** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (ram, 0x8ac174, 4), (ram, 0x8ac174, 4...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x5b9da5` | **MULTIEQUAL** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (ram, 0x8ac178, 4), (ram, 0x8ac178, 4...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x5b9da5` | **MULTIEQUAL** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (ram, 0x8ac17c, 4), (ram, 0x8ac17c, 4...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x5b9da5` | **MULTIEQUAL** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (ram, 0x8ac180, 4), (ram, 0x8ac180, 4...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x5b9da5` | **MULTIEQUAL** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (ram, 0x8ac184, 1), (ram, 0x8ac184, 1...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x5b9da5` | **MULTIEQUAL** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (ram, 0x8ae554, 1), (ram, 0x8ae554, 1...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x5b9da5` | **MULTIEQUAL** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (ram, 0x8ae555, 1), (ram, 0x8ae555, 1...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x5b9da5` | **MULTIEQUAL** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (ram, 0x8ae558, 4), (ram, 0x8ae558, 4...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x5b9da5` | **MULTIEQUAL** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (ram, 0x8ae55c, 4), (ram, 0x8ae55c, 4...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x5b9da5` | **MULTIEQUAL** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (ram, 0x8ae560, 4), (ram, 0x8ae560, 4...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x5b9da5` | **MULTIEQUAL** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (ram, 0x8ae564, 4), (ram, 0x8ae564, 4...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x5b9da5` | **MULTIEQUAL** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (ram, 0x8ae568, 4), (ram, 0x8ae568, 4...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x5b9da5` | **MULTIEQUAL** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (ram, 0x8ae56c, 4), (ram, 0x8ae56c, 4...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x5b9da5` | **MULTIEQUAL** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (ram, 0x8ae570, 1), (ram, 0x8ae570, 1...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x5b9da5` | **MULTIEQUAL** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (ram, 0xb5f944, 2), (ram, 0xb5f944, 2...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x5b9da5` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 324 | `0x5b9da7` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x5b9daa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 326 | `0x5b9daa` | **COPY** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4)` | Direct copy/assignment of a value |
| 327 | `0x5b9daa` | **COPY** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4)` | Direct copy/assignment of a value |
| 328 | `0x5b9daa` | **COPY** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4)` | Direct copy/assignment of a value |
| 329 | `0x5b9daa` | **COPY** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4)` | Direct copy/assignment of a value |
| 330 | `0x5b9daa` | **COPY** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4)` | Direct copy/assignment of a value |
| 331 | `0x5b9daa` | **COPY** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4)` | Direct copy/assignment of a value |
| 332 | `0x5b9daa` | **COPY** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1)` | Direct copy/assignment of a value |
| 333 | `0x5b9daa` | **COPY** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1)` | Direct copy/assignment of a value |
| 334 | `0x5b9daa` | **COPY** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1)` | Direct copy/assignment of a value |
| 335 | `0x5b9daa` | **COPY** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4)` | Direct copy/assignment of a value |
| 336 | `0x5b9daa` | **COPY** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4)` | Direct copy/assignment of a value |
| 337 | `0x5b9daa` | **COPY** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4)` | Direct copy/assignment of a value |
| 338 | `0x5b9daa` | **COPY** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4)` | Direct copy/assignment of a value |
| 339 | `0x5b9daa` | **COPY** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4)` | Direct copy/assignment of a value |
| 340 | `0x5b9daa` | **COPY** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4)` | Direct copy/assignment of a value |
| 341 | `0x5b9daa` | **COPY** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1)` | Direct copy/assignment of a value |
| 342 | `0x5b9daa` | **COPY** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2)` | Direct copy/assignment of a value |
| 343 | `0x5b9daa` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x5b9dab` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 345 | `0x5b9dab` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5b9dab` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5b9dab` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5b9dab` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5b9dab` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5b9dab` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5b9dab` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5b9dab` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5b9dab` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5b9dab` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5b9dab` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5b9dab` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5b9dab` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5b9dab` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5b9dab` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5b9dab` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5b9dab` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5b9dab` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 363 | `0x5b9db9` | **CALL** | `` | `(ram, 0x5b9ab0, 8)` | Direct function call |
| 364 | `0x5b9db9` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5b9db9` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5b9db9` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5b9db9` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5b9db9` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5b9db9` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5b9db9` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5b9db9` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5b9db9` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5b9db9` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5b9db9` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5b9db9` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5b9db9` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5b9db9` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5b9db9` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5b9db9` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5b9db9` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5b9db9` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x5b9dc1` | **CALL** | `` | `(ram, 0x506e50, 8), (const, 0x0, 4)` | Direct function call |
| 383 | `0x5b9dc1` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5b9dc1` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5b9dc1` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5b9dc1` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5b9dc1` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5b9dc1` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5b9dc1` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5b9dc1` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5b9dc1` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5b9dc1` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5b9dc1` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5b9dc1` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5b9dc1` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5b9dc1` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5b9dc1` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5b9dc1` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5b9dc1` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5b9dc1` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 401 | `0x5b9dc6` | **CALL** | `` | `(ram, 0x5b97f0, 8)` | Direct function call |
| 402 | `0x5b9dc6` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5b9dc6` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5b9dc6` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5b9dc6` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5b9dc6` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5b9dc6` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5b9dc6` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5b9dc6` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5b9dc6` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5b9dc6` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5b9dc6` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5b9dc6` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5b9dc6` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5b9dc6` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5b9dc6` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5b9dc6` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5b9dc6` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5b9dc6` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x5b9dcb` | **CALL** | `` | `(ram, 0x5b98a0, 8)` | Direct function call |
| 421 | `0x5b9dcb` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5b9dcb` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5b9dcb` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5b9dcb` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5b9dcb` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5b9dcb` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5b9dcb` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5b9dcb` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5b9dcb` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5b9dcb` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5b9dcb` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5b9dcb` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5b9dcb` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5b9dcb` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5b9dcb` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5b9dcb` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5b9dcb` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5b9dcb` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 439 | `0x5b9dd0` | **CALL** | `` | `(ram, 0x5b98c0, 8)` | Direct function call |
| 440 | `0x5b9dd0` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5b9dd0` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5b9dd0` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5b9dd0` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5b9dd0` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5b9dd0` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5b9dd0` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5b9dd0` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5b9dd0` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5b9dd0` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5b9dd0` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5b9dd0` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5b9dd0` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5b9dd0` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5b9dd0` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5b9dd0` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5b9dd0` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5b9dd0` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 458 | `0x5b9dd5` | **CALL** | `` | `(ram, 0x5b99f0, 8)` | Direct function call |
| 459 | `0x5b9dd5` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5b9dd5` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5b9dd5` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5b9dd5` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5b9dd5` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5b9dd5` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5b9dd5` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5b9dd5` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5b9dd5` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5b9dd5` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5b9dd5` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5b9dd5` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5b9dd5` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5b9dd5` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5b9dd5` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5b9dd5` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5b9dd5` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5b9dd5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x5b9dda` | **CALL** | `` | `(ram, 0x5b9a60, 8)` | Direct function call |
| 478 | `0x5b9dda` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5b9dda` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5b9dda` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5b9dda` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5b9dda` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5b9dda` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5b9dda` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5b9dda` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5b9dda` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5b9dda` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5b9dda` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5b9dda` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5b9dda` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5b9dda` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5b9dda` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5b9dda` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5b9dda` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5b9dda` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 496 | `0x5b9ddf` | **CALL** | `` | `(ram, 0x5b9a70, 8)` | Direct function call |
| 497 | `0x5b9ddf` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5b9ddf` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5b9ddf` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5b9ddf` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5b9ddf` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5b9ddf` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5b9ddf` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5b9ddf` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5b9ddf` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5b9ddf` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5b9ddf` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5b9ddf` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5b9ddf` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5b9ddf` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5b9ddf` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5b9ddf` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5b9ddf` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5b9ddf` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x5b9de4` | **CALL** | `` | `(ram, 0x5b9a80, 8)` | Direct function call |
| 516 | `0x5b9de4` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5b9de4` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5b9de4` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5b9de4` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5b9de4` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5b9de4` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5b9de4` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5b9de4` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5b9de4` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5b9de4` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5b9de4` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5b9de4` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5b9de4` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5b9de4` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5b9de4` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5b9de4` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5b9de4` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5b9de4` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 534 | `0x5b9de9` | **CALL** | `` | `(ram, 0x5b9a90, 8)` | Direct function call |
| 535 | `0x5b9de9` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5b9de9` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5b9de9` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5b9de9` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5b9de9` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5b9de9` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5b9de9` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5b9de9` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5b9de9` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5b9de9` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5b9de9` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5b9de9` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5b9de9` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5b9de9` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5b9de9` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5b9de9` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5b9de9` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5b9de9` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 553 | `0x5b9dee` | **CALL** | `` | `(ram, 0x5b9c30, 8)` | Direct function call |
| 554 | `0x5b9dee` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5b9dee` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5b9dee` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5b9dee` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5b9dee` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5b9dee` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5b9dee` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5b9dee` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5b9dee` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5b9dee` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5b9dee` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5b9dee` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5b9dee` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5b9dee` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5b9dee` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5b9dee` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5b9dee` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5b9dee` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 572 | `0x5b9df9` | **CALL** | `` | `(ram, 0x5b9b60, 8)` | Direct function call |
| 573 | `0x5b9df9` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5b9df9` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5b9df9` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5b9df9` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5b9df9` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5b9df9` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5b9df9` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5b9df9` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5b9df9` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5b9df9` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5b9df9` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5b9df9` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5b9df9` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5b9df9` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5b9df9` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5b9df9` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5b9df9` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5b9df9` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 591 | `0x5b9e04` | **CALL** | `` | `(ram, 0x4e4e10, 8)` | Direct function call |
| 592 | `0x5b9e04` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5b9e04` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5b9e04` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5b9e04` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5b9e04` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5b9e04` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5b9e04` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5b9e04` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5b9e04` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5b9e04` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5b9e04` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5b9e04` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5b9e04` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5b9e04` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5b9e04` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5b9e04` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5b9e04` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5b9e04` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 610 | `0x5b9e0f` | **CALL** | `` | `(ram, 0x5b9bd0, 8)` | Direct function call |
| 611 | `0x5b9e0f` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5b9e0f` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5b9e0f` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5b9e0f` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5b9e0f` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5b9e0f` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5b9e0f` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5b9e0f` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5b9e0f` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5b9e0f` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5b9e0f` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5b9e0f` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5b9e0f` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5b9e0f` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5b9e0f` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5b9e0f` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5b9e0f` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5b9e0f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 629 | `0x5b9e14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 630 | `0x5b9e14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 631 | `0x5b9e14` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5b9e14` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5b9e14` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5b9e14` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5b9e14` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5b9e14` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5b9e14` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5b9e14` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5b9e14` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5b9e14` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5b9e14` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5b9e14` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5b9e14` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5b9e14` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5b9e14` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5b9e14` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5b9e14` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5b9e14` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 649 | `0x5b9e18` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| 650 | `0x5b9e18` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5b9e18` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5b9e18` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5b9e18` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5b9e18` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5b9e18` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5b9e18` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5b9e18` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5b9e18` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5b9e18` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5b9e18` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5b9e18` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5b9e18` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5b9e18` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5b9e18` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5b9e18` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5b9e18` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5b9e18` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 668 | `0x5b9e1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 669 | `0x5b9e1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 670 | `0x5b9e1a` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5b9e1a` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5b9e1a` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5b9e1a` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5b9e1a` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5b9e1a` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5b9e1a` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5b9e1a` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5b9e1a` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5b9e1a` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5b9e1a` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5b9e1a` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5b9e1a` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5b9e1a` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5b9e1a` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5b9e1a` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5b9e1a` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5b9e1a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 688 | `0x5b9e1d` | **CALL** | `` | `(ram, 0x590320, 8)` | Direct function call |
| 689 | `0x5b9e1d` | **INDIRECT** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5b9e1d` | **INDIRECT** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5b9e1d` | **INDIRECT** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5b9e1d` | **INDIRECT** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5b9e1d` | **INDIRECT** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5b9e1d` | **INDIRECT** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5b9e1d` | **INDIRECT** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5b9e1d` | **INDIRECT** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5b9e1d` | **INDIRECT** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5b9e1d` | **INDIRECT** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5b9e1d` | **INDIRECT** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5b9e1d` | **INDIRECT** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5b9e1d` | **INDIRECT** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5b9e1d` | **INDIRECT** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5b9e1d` | **INDIRECT** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5b9e1d` | **INDIRECT** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5b9e1d` | **INDIRECT** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5b9e1d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 707 | `0x5b9e24` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 708 | `0x5b9e27` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 709 | `0x5b9e27` | **COPY** | `(ram, 0x8ac160, 4)` | `(ram, 0x8ac160, 4)` | Direct copy/assignment of a value |
| 710 | `0x5b9e27` | **COPY** | `(ram, 0x8ac164, 4)` | `(ram, 0x8ac164, 4)` | Direct copy/assignment of a value |
| 711 | `0x5b9e27` | **COPY** | `(ram, 0x8ac174, 4)` | `(ram, 0x8ac174, 4)` | Direct copy/assignment of a value |
| 712 | `0x5b9e27` | **COPY** | `(ram, 0x8ac178, 4)` | `(ram, 0x8ac178, 4)` | Direct copy/assignment of a value |
| 713 | `0x5b9e27` | **COPY** | `(ram, 0x8ac17c, 4)` | `(ram, 0x8ac17c, 4)` | Direct copy/assignment of a value |
| 714 | `0x5b9e27` | **COPY** | `(ram, 0x8ac180, 4)` | `(ram, 0x8ac180, 4)` | Direct copy/assignment of a value |
| 715 | `0x5b9e27` | **COPY** | `(ram, 0x8ac184, 1)` | `(ram, 0x8ac184, 1)` | Direct copy/assignment of a value |
| 716 | `0x5b9e27` | **COPY** | `(ram, 0x8ae554, 1)` | `(ram, 0x8ae554, 1)` | Direct copy/assignment of a value |
| 717 | `0x5b9e27` | **COPY** | `(ram, 0x8ae555, 1)` | `(ram, 0x8ae555, 1)` | Direct copy/assignment of a value |
| 718 | `0x5b9e27` | **COPY** | `(ram, 0x8ae558, 4)` | `(ram, 0x8ae558, 4)` | Direct copy/assignment of a value |
| 719 | `0x5b9e27` | **COPY** | `(ram, 0x8ae55c, 4)` | `(ram, 0x8ae55c, 4)` | Direct copy/assignment of a value |
| 720 | `0x5b9e27` | **COPY** | `(ram, 0x8ae560, 4)` | `(ram, 0x8ae560, 4)` | Direct copy/assignment of a value |
| 721 | `0x5b9e27` | **COPY** | `(ram, 0x8ae564, 4)` | `(ram, 0x8ae564, 4)` | Direct copy/assignment of a value |
| 722 | `0x5b9e27` | **COPY** | `(ram, 0x8ae568, 4)` | `(ram, 0x8ae568, 4)` | Direct copy/assignment of a value |
| 723 | `0x5b9e27` | **COPY** | `(ram, 0x8ae56c, 4)` | `(ram, 0x8ae56c, 4)` | Direct copy/assignment of a value |
| 724 | `0x5b9e27` | **COPY** | `(ram, 0x8ae570, 1)` | `(ram, 0x8ae570, 1)` | Direct copy/assignment of a value |
| 725 | `0x5b9e27` | **COPY** | `(ram, 0xb5f944, 2)` | `(ram, 0xb5f944, 2)` | Direct copy/assignment of a value |
| 726 | `0x5b9e27` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
# P-code Listing: `FUN_0056d070`

> **Function:** `FUN_0056d070` | **Entry:** `0x56d070` | **Total ops:** 74

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_005389b0` | `0x5389b0` | — | [method.md](../FUN_005389b0_0x5389b0/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d076` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x100000ed, 4)` | Direct function call |
| 1 | `0x56d076` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x56d076` | **INDIRECT** | `(ram, 0x8cdf14, 4)` | `(ram, 0x8cdf14, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x56d076` | **INDIRECT** | `(ram, 0x8cdf18, 4)` | `(ram, 0x8cdf18, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x56d076` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x56d076` | **PTRSUB** | `(unique, 0x100000ed, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x56d085` | **CALL** | `(unique, 0x10000119, 4)` | `(ram, 0x538900, 8), (unique, 0x100000fd, 4), (unique, 0x1...` | Direct function call |
| 7 | `0x56d085` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x56d085` | **INDIRECT** | `(ram, 0x8cdf14, 4)` | `(ram, 0x8cdf14, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x56d085` | **INDIRECT** | `(ram, 0x8cdf18, 4)` | `(ram, 0x8cdf18, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x56d085` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x56d085` | **PTRSUB** | `(unique, 0x100000f1, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x56d085` | **COPY** | `(unique, 0x100000fd, 4)` | `(const, 0x864ffc, 4)` | Direct copy/assignment of a value |
| 13 | `0x56d085` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x56d08f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x56d091` | **CBRANCH** | `` | `(ram, 0x56d166, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x56d0a2` | **CALL** | `` | `(ram, 0x5389b0, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 17 | `0x56d0a2` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x56d0a2` | **INDIRECT** | `(ram, 0x8cdf14, 4)` | `(ram, 0x8cdf14, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x56d0a2` | **INDIRECT** | `(ram, 0x8cdf18, 4)` | `(ram, 0x8cdf18, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x56d0a2` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x56d0a2` | **PTRSUB** | `(unique, 0x10000109, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x56d0b6` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x1000010d, 4), (unique, 0x1...` | Direct function call |
| 23 | `0x56d0b6` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x56d0b6` | **INDIRECT** | `(ram, 0x8cdf14, 4)` | `(ram, 0x8cdf14, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x56d0b6` | **INDIRECT** | `(ram, 0x8cdf18, 4)` | `(ram, 0x8cdf18, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x56d0b6` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x56d0b6` | **COPY** | `(unique, 0x100000f5, 4)` | `(const, 0x862ef0, 4)` | Direct copy/assignment of a value |
| 28 | `0x56d0b6` | **PTRSUB** | `(unique, 0x10000101, 4)` | `(const, 0x0, 4), (const, 0x8cdf14, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x56d0b6` | **PTRSUB** | `(unique, 0x1000010d, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x56d0cc` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x3f000000, 4), (ram, 0x8cdf14, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 31 | `0x56d0cf` | **CBRANCH** | `` | `(ram, 0x56d0dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x56d0d1` | **COPY** | `(ram, 0x8cdf14, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x56d0db` | **BRANCH** | `` | `(ram, 0x56d0fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x56d0e3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x40400000, 4), (ram, 0x8cdf14, 4)` | Floating-point less-than |
| | | | | | |
| 35 | `0x56d0ee` | **CBRANCH** | `` | `(ram, 0x56d0fa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x56d0f0` | **COPY** | `(ram, 0x8cdf14, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x56d0fa` | **MULTIEQUAL** | `(ram, 0x8cdf14, 4)` | `(ram, 0x8cdf14, 4), (ram, 0x8cdf14, 4), (ram, 0x8cdf14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x56d105` | **CALL** | `` | `(ram, 0x5389b0, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 39 | `0x56d105` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x56d105` | **INDIRECT** | `(ram, 0x8cdf14, 4)` | `(ram, 0x8cdf14, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x56d105` | **INDIRECT** | `(ram, 0x8cdf18, 4)` | `(ram, 0x8cdf18, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x56d105` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x56d105` | **PTRSUB** | `(unique, 0x10000111, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x56d119` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x10000115, 4), (unique, 0x1...` | Direct function call |
| 45 | `0x56d119` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x56d119` | **INDIRECT** | `(ram, 0x8cdf14, 4)` | `(ram, 0x8cdf14, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x56d119` | **INDIRECT** | `(ram, 0x8cdf18, 4)` | `(ram, 0x8cdf18, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x56d119` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x56d119` | **COPY** | `(unique, 0x100000f9, 4)` | `(const, 0x862ef0, 4)` | Direct copy/assignment of a value |
| 50 | `0x56d119` | **PTRSUB** | `(unique, 0x10000105, 4)` | `(const, 0x0, 4), (const, 0x8cdf18, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x56d119` | **PTRSUB** | `(unique, 0x10000115, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x56d12f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x3f000000, 4), (ram, 0x8cdf18, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 53 | `0x56d132` | **CBRANCH** | `` | `(ram, 0x56d140, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x56d134` | **COPY** | `(ram, 0x8cdf18, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x56d13e` | **BRANCH** | `` | `(ram, 0x56d15d, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x56d146` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x40400000, 4), (ram, 0x8cdf18, 4)` | Floating-point less-than |
| | | | | | |
| 57 | `0x56d151` | **CBRANCH** | `` | `(ram, 0x56d15d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x56d153` | **COPY** | `(ram, 0x8cdf18, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x56d15d` | **MULTIEQUAL** | `(ram, 0x8cdf18, 4)` | `(ram, 0x8cdf18, 4), (ram, 0x8cdf18, 4), (ram, 0x8cdf18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x56d15e` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 61 | `0x56d15e` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x56d15e` | **INDIRECT** | `(ram, 0x8cdf14, 4)` | `(ram, 0x8cdf14, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x56d15e` | **INDIRECT** | `(ram, 0x8cdf18, 4)` | `(ram, 0x8cdf18, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x56d15e` | **INDIRECT** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x56d166` | **COPY** | `(ram, 0x8d2538, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 66 | `0x56d166` | **MULTIEQUAL** | `(ram, 0x8cdf14, 4)` | `(ram, 0x8cdf14, 4), (ram, 0x8cdf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x56d166` | **MULTIEQUAL** | `(ram, 0x8cdf18, 4)` | `(ram, 0x8cdf18, 4), (ram, 0x8cdf18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x56d170` | **COPY** | `(ram, 0x8a5b24, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x56d17b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 70 | `0x56d17b` | **COPY** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4)` | Direct copy/assignment of a value |
| 71 | `0x56d17b` | **COPY** | `(ram, 0x8cdf14, 4)` | `(ram, 0x8cdf14, 4)` | Direct copy/assignment of a value |
| 72 | `0x56d17b` | **COPY** | `(ram, 0x8cdf18, 4)` | `(ram, 0x8cdf18, 4)` | Direct copy/assignment of a value |
| 73 | `0x56d17b` | **COPY** | `(ram, 0x8d2538, 4)` | `(ram, 0x8d2538, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
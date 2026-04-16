# P-code Listing: `FUN_01168d50`

> **Function:** `FUN_01168d50` | **Entry:** `0x1168d50` | **Total ops:** 397

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a3cd0` | `0x12a3cd0` | — | [method.md](../FUN_012a3cd0_0x12a3cd0/method.md) | No |
| `FUN_012a3ad0` | `0x12a3ad0` | — | [method.md](../FUN_012a3ad0_0x12a3ad0/method.md) | No |
| `FUN_011689e0` | `0x11689e0` | — | [method.md](../FUN_011689e0_0x11689e0/method.md) | No |
| `?` | `(ram, 0x155782e, 4)` | — | — | Yes |
| `FUN_012a3d80` | `0x12a3d80` | — | [method.md](../FUN_012a3d80_0x12a3d80/method.md) | No |
| `FUN_012a3ec0` | `0x12a3ec0` | — | [method.md](../FUN_012a3ec0_0x12a3ec0/method.md) | No |
| `_atol` | `0x115d302` | — | [method.md](../atol_0x115d302/method.md) | No |
| `FUN_012a3da0` | `0x12a3da0` | — | [method.md](../FUN_012a3da0_0x12a3da0/method.md) | No |
| `FUN_012a3de0` | `0x12a3de0` | — | [method.md](../FUN_012a3de0_0x12a3de0/method.md) | No |
| `FUN_0116a360` | `0x116a360` | — | [method.md](../FUN_0116a360_0x116a360/method.md) | No |
| `FUN_0116a320` | `0x116a320` | — | [method.md](../FUN_0116a320_0x116a320/method.md) | No |
| `_sprintf` | `0x115affb` | — | [method.md](../sprintf_0x115affb/method.md) | No |
| `FUN_01169c90` | `0x1169c90` | — | [method.md](../FUN_01169c90_0x1169c90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| ushort | ushort | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1168d53` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1168d55` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c1d78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1168d60` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1168d60` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1168d77` | **CALL** | `` | `(ram, 0x12a3cd0, 8)` | Direct function call |
| 5 | `0x1168d77` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1168d77` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000180, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1168d77` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1168d77` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1168d77` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1168d77` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1168d77` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1168d77` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1168d77` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1168d77` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1168d77` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1168d77` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1168d77` | **COPY** | `(unique, 0x10000180, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1168d7c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1168d89` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 20 | `0x1168d89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x1168d89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x1168d90` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3ad0, 8), (unique, 0x17200, 4)` | Direct function call |
| 23 | `0x1168d90` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1168d90` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1168d90` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1168d90` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1168d90` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1168d90` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1168d90` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1168d90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1168d90` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1168d90` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1168d90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1168d90` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x1168d95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x1168d97` | **CBRANCH** | `` | `(ram, 0x1168dba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1168da0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x1168daa` | **CALL** | `` | `(ram, 0x11689e0, 8)` | Direct function call |
| 39 | `0x1168daa` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1168daa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1168daa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1168daa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1168daa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x1168daf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x1168db5` | **BRANCH** | `` | `(ram, 0x1168f94, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x1168dba` | **CALLIND** | `(register, 0x0, 2)` | `(ram, 0x155782e, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x1168dba` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1168dba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1168dba` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1168dba` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1168dba` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1168dba` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1168dba` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1168dba` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1168dba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1168dba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1168dba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1168dba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x1168dc4` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x409, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x1168dcb` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x1168dd2` | **BRANCH** | `` | `(ram, 0x1168ddd, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x1168dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000184, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x1168dd7` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 64 | `0x1168ddd` | **MULTIEQUAL** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (ram, 0x155782e, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1168ddd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1168ddd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x1168ddd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x1168ddd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x1168ddd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x1168ddd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x1168ddd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x1168ddd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x1168ddd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x1168ddd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x1168ddd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(register, 0x0, 2), (stack, 0xffffffffffffffec, 2)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x1168ddd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x1168ddd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x1168ddd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x1168de0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3d80, 8)` | Direct function call |
| 80 | `0x1168de0` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1168de0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1168de0` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1168de0` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1168de0` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1168de0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1168de0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1168de0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1168de0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1168de0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1168de0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1168de0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1168de0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1168de0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1168de0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x1168de8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 96 | `0x1168de8` | **CBRANCH** | `` | `(ram, 0x1168e4c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 97 | `0x1168de8` | **COPY** | `(unique, 0x1000018c, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x1168dea` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x1168df1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x1168df5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x1168e05` | **CALL** | `` | `(ram, 0x12a3ec0, 8), (stack, 0xffffffffffffffe8, 4), (con...` | Direct function call |
| 102 | `0x1168e05` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1168e05` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1168e05` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1168e05` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1168e05` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1168e05` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1168e05` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1168e05` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1168e05` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1168e05` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1168e05` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1168e05` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1168e05` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1168e05` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1168e05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x1168e0a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x1168e11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d302, 8), (unique, 0x6800, 4)` | Direct function call |
| 119 | `0x1168e11` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1168e11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1168e11` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1168e11` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1168e11` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1168e11` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1168e11` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1168e11` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1168e11` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1168e11` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1168e11` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1168e11` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1168e11` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1168e11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1168e11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x1168e1c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 135 | `0x1168e20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x1168e23` | **CBRANCH** | `` | `(ram, 0x1168e2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 137 | `0x1168e23` | **COPY** | `(unique, 0x10000188, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x1168e23` | **COPY** | `(unique, 0x10000190, 4)` | `(unique, 0x10000188, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x1168e31` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 140 | `0x1168e36` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 141 | `0x1168e3a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 142 | `0x1168e40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x1168e42` | **CBRANCH** | `` | `(ram, 0x1168e4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x1168e47` | **COPY** | `(unique, 0x10000184, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x1168e4c` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 146 | `0x1168e4c` | **MULTIEQUAL** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (ram, 0x155782e, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x1168e4c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x1168e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x1168e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x1168e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x1168e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x1168e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x1168e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x1168e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x1168e4c` | **MULTIEQUAL** | `(unique, 0x10000194, 4)` | `(unique, 0x1000018c, 4), (unique, 0x10000190, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x1168e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x1168e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1168e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x1168e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x1168e4c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000194, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x1168e53` | **BRANCH** | `` | `(ram, 0x1168e5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x1168e55` | **MULTIEQUAL** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (ram, 0x155782e, 4), (ram, 0x155782e...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x1168e55` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x1168e55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x1168e55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x1168e55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x1168e55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x1168e55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x1168e55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x1168e55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x1168e55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x1168e55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x1168e55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x1168e55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x1168e55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x1168e55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x1168e58` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 178 | `0x1168e5e` | **MULTIEQUAL** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (ram, 0x155782e, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x1168e5e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x1168e5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x1168e5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x1168e5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x1168e5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x1168e5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x1168e5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x1168e5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x1168e5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x1168e5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x1168e5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x1168e5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x1168e5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x1168e5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x1168e61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3d80, 8)` | Direct function call |
| 194 | `0x1168e61` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1168e61` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1168e61` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1168e61` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1168e61` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1168e61` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1168e61` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1168e61` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1168e61` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1168e61` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1168e61` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1168e61` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1168e61` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1168e61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1168e61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x1168e69` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 210 | `0x1168e69` | **CBRANCH** | `` | `(ram, 0x1168f78, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x1168e6f` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x1168e79` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x1168e80` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 214 | `0x1168e90` | **CALL** | `` | `(ram, 0x12a3ec0, 8), (stack, 0xffffffffffffffe8, 4), (con...` | Direct function call |
| 215 | `0x1168e90` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1168e90` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1168e90` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1168e90` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1168e90` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1168e90` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1168e90` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1168e90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1168e90` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1168e90` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1168e90` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1168e90` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1168e90` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1168e90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1168e90` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x1168e95` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x1168e9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d302, 8), (unique, 0x6800, 4)` | Direct function call |
| 232 | `0x1168e9c` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1168e9c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1168e9c` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1168e9c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1168e9c` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1168e9c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1168e9c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1168e9c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1168e9c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1168e9c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1168e9c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1168e9c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1168e9c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1168e9c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1168e9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x1168eb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 248 | `0x1168eb3` | **CBRANCH** | `` | `(ram, 0x1168eb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x1168eb7` | **COPY** | `(stack, 0xfffffffffffffdbc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x1168ec1` | **BRANCH** | `` | `(ram, 0x1168ed2, 1)` | Unconditional jump to target address |
| | | | | | |
| 251 | `0x1168ec9` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 252 | `0x1168ed2` | **MULTIEQUAL** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (ram, 0x155782e, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x1168ed2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x1168ed2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x1168ed2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x1168ed2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x1168ed2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x1168ed2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x1168ed2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x1168ed2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x1168ed2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x1168ed2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x1168ed2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x1168ed2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x1168ed2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x1168ed2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x1168ed5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3da0, 8)` | Direct function call |
| 268 | `0x1168ed5` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1168ed5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1168ed5` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1168ed5` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1168ed5` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1168ed5` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1168ed5` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1168ed5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1168ed5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1168ed5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1168ed5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1168ed5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1168ed5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1168ed5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1168ed5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x1168ee0` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffdbc, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 284 | `0x1168ee0` | **CBRANCH** | `` | `(ram, 0x1168f73, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x1168ee6` | **COPY** | `(stack, 0xfffffffffffffdb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x1168ef0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 287 | `0x1168ef7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 288 | `0x1168f0c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3de0, 8), (stack, 0xffffffffffffffe8, 4), (sta...` | Direct function call |
| 289 | `0x1168f0c` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1168f0c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1168f0c` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1168f0c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1168f0c` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1168f0c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1168f0c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1168f0c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1168f0c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1168f0c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1168f0c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1168f0c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1168f0c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1168f0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1168f0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x1168f11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 305 | `0x1168f13` | **CBRANCH** | `` | `(ram, 0x1168f6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x1168f1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116a360, 8), (stack, 0xfffffffffffffec4, 4)` | Direct function call |
| 307 | `0x1168f1c` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1168f1c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1168f1c` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1168f1c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1168f1c` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1168f1c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1168f1c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1168f1c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1168f1c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1168f1c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1168f1c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1168f1c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1168f1c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1168f1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1168f1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x1168f33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116a320, 8), (stack, 0xfffffffffffffdbc, 4), (sta...` | Direct function call |
| 323 | `0x1168f33` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1168f33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1168f33` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1168f33` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1168f33` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1168f33` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1168f33` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1168f33` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1168f33` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1168f33` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1168f33` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1168f33` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1168f33` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1168f33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1168f33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x1168f41` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff9b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 339 | `0x1168f48` | **CALL** | `` | `(ram, 0x115affb, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 340 | `0x1168f48` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1168f48` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x1168f48` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x1168f48` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1168f48` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1168f48` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1168f48` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1168f48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1168f48` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1168f48` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1168f48` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1168f48` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x1168f48` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x1168f48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x1168f48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x1168f48` | **PTRSUB** | `(unique, 0x1000014d, 4)` | `(const, 0x0, 4), (const, 0x15472dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 356 | `0x1168f52` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff9b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 357 | `0x1168f62` | **CALL** | `` | `(ram, 0x1169c90, 8), (const, 0x0, 4), (stack, 0xfffffffff...` | Direct function call |
| 358 | `0x1168f62` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x1168f62` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x1168f62` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x1168f62` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x1168f62` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x1168f62` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x1168f62` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x1168f62` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1168f62` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1168f62` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1168f62` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x1168f62` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x1168f62` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x1168f62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x1168f62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 373 | `0x1168f7f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x1168f89` | **CALL** | `` | `(ram, 0x11689e0, 8)` | Direct function call |
| 375 | `0x1168f89` | **INDIRECT** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x1168f89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x1168f89` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x1168f89` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1168f89` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x1168f89` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x1168f89` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x1168f89` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x1168f89` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x1168f89` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x1168f89` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x1168f89` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x1168f89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x1168f89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x1168f8e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x1168f94` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x1168f94` | **MULTIEQUAL** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4), (ram, 0x155782e, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x1168f94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 393 | `0x1168f97` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x1168fa1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 395 | `0x1168fa1` | **COPY** | `(ram, 0x155782e, 4)` | `(ram, 0x155782e, 4)` | Direct copy/assignment of a value |
| 396 | `0x1168fa1` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
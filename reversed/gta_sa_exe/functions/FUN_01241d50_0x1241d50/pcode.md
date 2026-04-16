# P-code Listing: `FUN_01241d50`

> **Function:** `FUN_01241d50` | **Entry:** `0x1241d50` | **Total ops:** 267

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012432b0` | `0x12432b0` | — | [method.md](../FUN_012432b0_0x12432b0/method.md) | No |
| `FUN_01242df0` | `0x1242df0` | — | [method.md](../FUN_01242df0_0x1242df0/method.md) | No |
| `FUN_012431c0` | `0x12431c0` | — | [method.md](../FUN_012431c0_0x12431c0/method.md) | No |
| `FUN_01241ef0` | `0x1241ef0` | — | [method.md](../FUN_01241ef0_0x1241ef0/method.md) | No |
| `FUN_01242b50` | `0x1242b50` | — | [method.md](../FUN_01242b50_0x1242b50/method.md) | No |
| `FUN_012433a0` | `0x12433a0` | — | [method.md](../FUN_012433a0_0x12433a0/method.md) | No |
| `FUN_011696c0` | `0x11696c0` | — | [method.md](../FUN_011696c0_0x11696c0/method.md) | No |
| `const_iterator::operator!=` | `0x12432d0` | const_iterator | [method.md](../const_iterator_operator!=_0x12432d0/method.md) | No |
| `FUN_01243380` | `0x1243380` | — | [method.md](../FUN_01243380_0x1243380/method.md) | No |
| `FUN_01243070` | `0x1243070` | — | [method.md](../FUN_01243070_0x1243070/method.md) | No |
| `FUN_012363d0` | `0x12363d0` | — | [method.md](../FUN_012363d0_0x12363d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1241d53` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1241d55` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12e659e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1241d60` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1241d60` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1241d78` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x1241d7d, 4)` | Direct copy/assignment of a value |
| 5 | `0x1241d78` | **CALL** | `` | `(ram, 0x12432b0, 8)` | Direct function call |
| 6 | `0x1241d78` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000125, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1241d78` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1241d78` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1241d78` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1241d78` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1241d78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1241d78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1241d78` | **COPY** | `(unique, 0x10000125, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1241d7d` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1241d85` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x1241d8a, 4)` | Direct copy/assignment of a value |
| 16 | `0x1241d85` | **CALL** | `` | `(ram, 0x1242df0, 8)` | Direct function call |
| 17 | `0x1241d85` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1241d85` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1241d85` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1241d85` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1241d85` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1241d85` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1241d85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1241d85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x1241d9c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1241da9` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x1241dae, 4)` | Direct copy/assignment of a value |
| 27 | `0x1241da9` | **CALL** | `(unique, 0x10000129, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 28 | `0x1241da9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1241da9` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1241da9` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1241da9` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1241da9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1241da9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1241da9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1241da9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1241da9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x1241db2` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x1241db7, 4)` | Direct copy/assignment of a value |
| 38 | `0x1241db2` | **CALL** | `` | `(ram, 0x1242df0, 8)` | Direct function call |
| 39 | `0x1241db2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1241db2` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1241db2` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1241db2` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1241db2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1241db2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1241db2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1241db2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x1241db7` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 48 | `0x1241db7` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 49 | `0x1241dc1` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x1241dc6, 4)` | Direct copy/assignment of a value |
| 50 | `0x1241dc1` | **CALL** | `` | `(ram, 0x1241ef0, 8)` | Direct function call |
| 51 | `0x1241dc1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1241dc1` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1241dc1` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1241dc1` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1241dc1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1241dc1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1241dc1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1241dc1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x1241dc6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x1241dd0` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x1241dd5, 4)` | Direct copy/assignment of a value |
| 61 | `0x1241dd0` | **CALL** | `(unique, 0x1000012d, 4)` | `(ram, 0x1242b50, 8)` | Direct function call |
| 62 | `0x1241dd0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1241dd0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1241dd0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1241dd0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x6800, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1241dd0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1241dd0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1241dd0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1241dd0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1241dd0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x1241dd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x1241dda` | **BRANCH** | `` | `(ram, 0x1241ded, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x1241ddc` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x1241ddc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x1241ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x1241ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x1241ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x1241ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x1241ddc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x1241dde` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x1241de8` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x1241ded, 4)` | Direct copy/assignment of a value |
| 82 | `0x1241de8` | **CALL** | `` | `(ram, 0x12433a0, 8)` | Direct function call |
| 83 | `0x1241de8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1241de8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1241de8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x6800, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1241de8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1241de8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1241de8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1241de8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1241de8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1241de8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x1241ded` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x1241ded` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x1241ded` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x1241ded` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x1241ded` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x1241ded` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x1241ded` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x1241ded` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x1241df7` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x1241dfc, 4)` | Direct copy/assignment of a value |
| 101 | `0x1241df7` | **CALL** | `(unique, 0x10000131, 4)` | `(ram, 0x11696c0, 8)` | Direct function call |
| 102 | `0x1241df7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1241df7` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1241df7` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1241df7` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x6800, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1241df7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1241df7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1241df7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1241df7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1241df7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1241df7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x1241e00` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x1241e05, 4)` | Direct copy/assignment of a value |
| 113 | `0x1241e00` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x12432d0, 8)` | Direct function call |
| 114 | `0x1241e00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1241e00` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1241e00` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1241e00` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1241e00` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1241e00` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1241e00` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1241e00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1241e00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x1241e08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x1241e0a` | **CBRANCH** | `` | `(ram, 0x1241ea8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x1241e13` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x1241e18, 4)` | Direct copy/assignment of a value |
| 126 | `0x1241e13` | **CALL** | `(unique, 0x10000135, 4)` | `(ram, 0x1243380, 8)` | Direct function call |
| 127 | `0x1241e13` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1241e13` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1241e13` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1241e13` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1241e13` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1241e13` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1241e13` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1241e13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1241e13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1241e13` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x1241e1d` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x1241e22, 4)` | Direct copy/assignment of a value |
| 138 | `0x1241e1d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 139 | `0x1241e1d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1241e1d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1241e1d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1241e1d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1241e1d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1241e1d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1241e1d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1241e1d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1241e1d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x1241e22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 149 | `0x1241e24` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 150 | `0x1241e24` | **CBRANCH** | `` | `(ram, 0x1241ea3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x1241e29` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x1241e2e, 4)` | Direct copy/assignment of a value |
| 152 | `0x1241e29` | **CALL** | `(unique, 0x10000139, 4)` | `(ram, 0x1243380, 8)` | Direct function call |
| 153 | `0x1241e29` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1241e29` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1241e29` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1241e29` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1241e29` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1241e29` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1241e29` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1241e29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1241e29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1241e29` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x1241e2e` | **LOAD** | `(unique, 0x1000013d, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 164 | `0x1241e2e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x1241e37` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x1241e3c, 4)` | Direct copy/assignment of a value |
| 166 | `0x1241e37` | **CALL** | `` | `(ram, 0x1242df0, 8)` | Direct function call |
| 167 | `0x1241e37` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1241e37` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1241e37` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1241e37` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x17200, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1241e37` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1241e37` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1241e37` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1241e37` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1241e37` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x1241e4e` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 177 | `0x1241e4e` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x1241e58` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x1241e5d, 4)` | Direct copy/assignment of a value |
| 179 | `0x1241e58` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 180 | `0x1241e58` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1241e58` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1241e58` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1241e58` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1241e58` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1241e58` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1241e58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1241e58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1241e58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1241e58` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x1241e5d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffe88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x1241e69` | **CALL** | `` | `(ram, 0x1242df0, 8), (register, 0x0, 4)` | Direct function call |
| 192 | `0x1241e69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1241e69` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1241e69` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1241e69` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1241e69` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x10, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1241e69` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1241e69` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1241e69` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1241e69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1241e69` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x1241e74` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 203 | `0x1241e7e` | **CALL** | `` | `(ram, 0x1243070, 8), (unique, 0x6800, 4)` | Direct function call |
| 204 | `0x1241e7e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1241e7e` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1241e7e` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1241e7e` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1241e7e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1241e7e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1241e7e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1241e7e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1241e7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1241e7e` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x1241e8f` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x1241e94, 4)` | Direct copy/assignment of a value |
| 215 | `0x1241e8f` | **CALL** | `` | `(ram, 0x1241ef0, 8)` | Direct function call |
| 216 | `0x1241e8f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1241e8f` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1241e8f` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1241e8f` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1241e8f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1241e8f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1241e8f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1241e8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1241e8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1241e8f` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x1241e94` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 227 | `0x1241e9e` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x1241ea3, 4)` | Direct copy/assignment of a value |
| 228 | `0x1241e9e` | **CALL** | `` | `(ram, 0x1241ef0, 8)` | Direct function call |
| 229 | `0x1241e9e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1241e9e` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1241e9e` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1241e9e` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1241e9e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1241e9e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1241e9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1241e9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1241e9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x1241ea8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 239 | `0x1241eac` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 240 | `0x1241eb9` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x1241ebe, 4)` | Direct copy/assignment of a value |
| 241 | `0x1241eb9` | **CALL** | `` | `(ram, 0x12363d0, 8)` | Direct function call |
| 242 | `0x1241eb9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1241eb9` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1241eb9` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x6800, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1241eb9` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x6600, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1241eb9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1241eb9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1241eb9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1241eb9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1241eb9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x1241ec5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x1241ecf` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x1241ed4, 4)` | Direct copy/assignment of a value |
| 253 | `0x1241ecf` | **CALL** | `` | `(ram, 0x1241ef0, 8)` | Direct function call |
| 254 | `0x1241ecf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1241ecf` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1241ecf` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1241ecf` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1241ecf` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1241ecf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1241ecf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1241ecf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1241ecf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x1241ed4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x1241edd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x1241ee8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 266 | `0x1241ee8` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |